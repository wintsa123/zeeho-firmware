// 功能：实现 av_thread_message_queue_alloc：输出日志或调试信息；调用 FUN_0003e158、av_mallocz、pthread_mutex_init、av_free、pthread_cond_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_thread_message_queue_alloc
// 地址：0x3c794
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_thread_message_queue_alloc(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *__ptr;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  uVar1 = FUN_0003e158(0x7fffffff,param_3);
  if (uVar1 < param_2) {
    iVar2 = -0x16;
  }
  else {
    __ptr = (int *)av_mallocz(0x60);
    if (__ptr == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      __mutex = (pthread_mutex_t *)(__ptr + 1);
      iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar2 != 0) {
        av_free(__ptr);
        return -iVar2;
      }
      iVar2 = pthread_cond_init((pthread_cond_t *)(__ptr + 8),(pthread_condattr_t *)0x0);
      if (iVar2 != 0) {
        pthread_mutex_destroy(__mutex);
        av_free(__ptr);
        return -iVar2;
      }
      iVar3 = av_fifo_alloc(param_2 * param_3);
      *__ptr = iVar3;
      iVar2 = 0;
      if (iVar3 == 0) {
        pthread_cond_destroy((pthread_cond_t *)(__ptr + 8));
        pthread_mutex_destroy(__mutex);
        av_free(__ptr);
      }
      else {
        __ptr[0x16] = param_3;
        *param_1 = __ptr;
      }
    }
  }
  return iVar2;
}
