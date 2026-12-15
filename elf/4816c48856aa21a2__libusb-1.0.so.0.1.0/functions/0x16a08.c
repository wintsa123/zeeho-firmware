// 功能：实现 libusb_interrupt_event_handler：处理相关业务逻辑；调用 FUN_00013230、pthread_mutex_lock、FUN_0001365c、pthread_mutex_unlock，使用字符串 "libusb_interrupt_event_handler"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_interrupt_event_handler
// 地址：0x16a08
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_interrupt_event_handler(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  FUN_00013230(0,4,"libusb_interrupt_event_handler","");
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  if (*(uint *)(param_1 + 0x120) == 0) {
    if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) {
      if (*(int *)(param_1 + 0x144) == param_1 + 0x140) {
        *(undefined4 *)(param_1 + 0x120) = 2;
        FUN_0001365c(param_1);
      }
      else {
        *(undefined4 *)(param_1 + 0x120) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x120) = 2;
    }
  }
  else {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return;
}
