#ifndef SAVAS_KAYITLARI_FT_SCRUCT_H
#define SAVAS_KAYITLARI_FT_SCRUCT_H

#include <stdlib.h>
#include <pthread.h>

#define True 1
#define False 0

typedef struct s_log {
    char log[50];
    time_t timestamp;
} t_log;

pthread_mutex_t mutex;

#endif
