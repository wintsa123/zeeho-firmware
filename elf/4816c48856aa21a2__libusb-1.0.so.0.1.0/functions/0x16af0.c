// 功能：实现 libusb_wait_for_event：执行同步、等待或加解锁操作；调用 pthread_cond_wait、FUN_00017704，操作全局量 DAT_000301f8，根据条件分支处理，读写参数对象字段。
// 名称：libusb_wait_for_event
// 地址：0x16af0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint libusb_wait_for_event(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  if (param_2 == 0) {
    pthread_cond_wait((pthread_cond_t *)(param_1 + 0xd8),(pthread_mutex_t *)(param_1 + 0xc0));
    return 0;
  }
  uVar1 = FUN_00017704(param_1 + 0xd8,param_1 + 0xc0,param_2);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)(uVar1 == 0x6e);
  }
  return uVar1;
}
