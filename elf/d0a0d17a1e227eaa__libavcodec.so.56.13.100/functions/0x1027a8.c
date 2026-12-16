// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_cond_broadcast、pthread_mutex_unlock、pthread_join、pthread_mutex_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001027a8
// 地址：0x1027a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001027a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  pthread_t *ppVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x2c);
  __mutex = (pthread_mutex_t *)(iVar3 + 0x20);
  pthread_mutex_lock(__mutex);
  *(undefined4 *)(iVar3 + 0xdb8) = 1;
  pthread_cond_broadcast((pthread_cond_t *)(iVar3 + 0x38));
  pthread_mutex_unlock(__mutex);
  if (0 < *(int *)(param_1 + 0x328)) {
    ppVar2 = (pthread_t *)(iVar3 + 0xcb4);
    iVar1 = 0;
    do {
      ppVar2 = ppVar2 + 1;
      pthread_join(*ppVar2,(void **)0x0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x328));
  }
  pthread_mutex_destroy(__mutex);
  pthread_mutex_destroy((pthread_mutex_t *)(iVar3 + 0xc68));
  pthread_mutex_destroy((pthread_mutex_t *)(iVar3 + 4));
  pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x38));
  pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0xc80));
  av_fifo_freep(iVar3 + 0x1c);
  av_freep(*(int *)(param_1 + 0x40) + 0x2c,extraout_r1,extraout_r2,param_4);
  return;
}
