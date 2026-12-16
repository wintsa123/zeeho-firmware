// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 av_log、ff_thread_finish_setup、pthread_mutex_lock、pthread_cond_broadcast、pthread_mutex_unlock，使用字符串 "Multiple ff_thread_finish_setup() calls "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002c2438
// 地址：0x2c2438
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c2438(int param_1)

{
  int iVar1;

  if (-1 < *(int *)(param_1 + 0x330) << 0x1f) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  if (*(int *)(iVar1 + 0x134) == 4) {
    av_log(param_1,0x18,"Multiple ff_thread_finish_setup() calls\n");
  }
  pthread_mutex_lock((pthread_mutex_t *)(iVar1 + 0xb8));
  *(undefined4 *)(iVar1 + 0x134) = 4;
  pthread_cond_broadcast((pthread_cond_t *)(iVar1 + 0x40));
  pthread_mutex_unlock((pthread_mutex_t *)(iVar1 + 0xb8));
  return;
}
