// 功能：实现 MemoryPool_Destroy：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、free、pthread_mutex_unlock、pthread_mutex_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MemoryPool_Destroy
// 地址：0x1700b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 MemoryPool_Destroy(void *param_1)

{
  void *__ptr;
  void *pvVar1;
  pthread_mutex_t *__mutex;

  if (param_1 == (void *)0x0) {
    return 1;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x2c);
  if (*(int *)((int)param_1 + 8) != 0) {
    pthread_mutex_lock(__mutex);
    __ptr = *(void **)((int)param_1 + 0x28);
    goto joined_r0x001700f2;
  }
  __ptr = *(void **)((int)param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0x28);
      free(__ptr);
      __ptr = pvVar1;
joined_r0x001700f2:
    } while (__ptr != (void *)0x0);
    if (*(int *)((int)param_1 + 8) != 0) {
      pthread_mutex_unlock(__mutex);
    }
  }
  pthread_mutex_destroy(__mutex);
  free(param_1);
  return 0;
}
