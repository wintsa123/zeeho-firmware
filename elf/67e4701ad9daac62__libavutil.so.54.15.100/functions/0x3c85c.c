// 功能：在互斥锁保护下等待条件变量通知。
// 名称：av_thread_message_queue_send
// 地址：0x3c85c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_thread_message_queue_send(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 1);
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[0x14];
  if (iVar3 == 0) {
    if (param_3 << 0x1f < 0) {
      uVar1 = av_fifo_space(*param_1);
      uVar2 = param_1[0x16];
      if (uVar1 < uVar2) {
        pthread_mutex_unlock(__mutex);
        return -0xb;
      }
LAB_0003c896:
      iVar3 = param_1[0x14];
      if (iVar3 == 0) {
        av_fifo_generic_write(*param_1,param_2,uVar2,0);
        pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
      }
    }
    else {
      do {
        uVar1 = av_fifo_space(*param_1);
        uVar2 = param_1[0x16];
        if (uVar2 <= uVar1) goto LAB_0003c896;
        pthread_cond_wait((pthread_cond_t *)(param_1 + 8),__mutex);
        iVar3 = param_1[0x14];
      } while (iVar3 == 0);
    }
  }
  pthread_mutex_unlock(__mutex);
  return iVar3;
}
