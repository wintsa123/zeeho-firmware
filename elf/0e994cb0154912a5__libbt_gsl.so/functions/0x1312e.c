// 功能：实现 GL_SemaphoreDelete：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、sem_destroy、pthread_mutex_unlock、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段。
// 名称：GL_SemaphoreDelete
// 地址：0x1312e
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_SemaphoreDelete(void *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    sem_destroy((sem_t *)((int)param_1 + 0x28));
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy(__mutex);
    free(param_1);
  }
  return;
}
