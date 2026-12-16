// 功能：实现 libusb_unlock_event_waiters：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock，操作全局量 DAT_000301f8，根据条件分支处理，读写参数对象字段。
// 名称：libusb_unlock_event_waiters
// 地址：0x16ad0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unlock_event_waiters(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
