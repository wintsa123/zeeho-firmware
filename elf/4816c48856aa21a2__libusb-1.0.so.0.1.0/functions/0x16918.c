// 功能：实现 libusb_unlock_events：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock、pthread_mutex_lock、pthread_cond_broadcast，操作全局量 DAT_000301f8，根据条件分支处理，读写参数对象字段。
// 名称：libusb_unlock_events
// 地址：0x16918
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unlock_events(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
