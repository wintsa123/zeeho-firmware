// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：containers_detach_device
// 地址：0x361d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void containers_detach_device(undefined4 param_1)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0bac);
  for (iVar1 = DAT_000c0bc4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    IDirectFBEventBuffer_DetachInputDevice(*(undefined4 *)(iVar1 + 0x10),param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0bac);
  return;
}
