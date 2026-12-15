// 功能：实现 libusb_try_lock_events：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_00013230、pthread_mutex_trylock，使用字符串 "libusb_try_lock_events"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_try_lock_events
// 地址：0x16888
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_try_lock_events(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = *(int *)(param_1 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  if (iVar1 != 0) {
    FUN_00013230(0,4,"libusb_try_lock_events","someone else is closing a device");
    return 1;
  }
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)(param_1 + 0xa0));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
    return 0;
  }
  return 1;
}
