#include "ft_scruct.h"

void* log_yaz(void* log) {
    t_log *log1 = (t_log*)log;
    pthread_mutex_lock(&mutex);
    FILE *f = fopen("log.txt", "a");
    fprintf(f, "[LOG - %lld] %s\n",log1->timestamp,log1->log);
    fclose(f);
    pthread_mutex_unlock(&mutex);
    return NULL;
}



int main(void) {
    pthread_t thread1;
    pthread_t thread2;
    pthread_t thread3;
    pthread_mutex_init(&mutex, NULL);
    t_log log1 = {
        "Morgana Q basti!",
        time(NULL)
    };

    t_log log2 = {
        "Yasuo Ruzgar Duvari Kullandi!",
        time(NULL)
    };
    t_log log3 = {
        "Lee Sin Gank atti!",
        time(NULL)
    };
    pthread_create(&thread1,NULL,log_yaz,&log1);
    pthread_create(&thread2,NULL,log_yaz,&log2);
    pthread_create(&thread3,NULL,log_yaz,&log3);

    pthread_join(thread1,NULL);
    pthread_join(thread2,NULL);
    pthread_join(thread3,NULL);

    pthread_mutex_destroy(&mutex);
    return 0;
}