// 功能：实现 libusb_hotplug_deregister_callback：处理相关业务逻辑；调用 libusb_has_capability、FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、FUN_0001365c，使用字符串 "libusb_hotplug_deregister_callback"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_hotplug_deregister_callback
// 地址：0x15a14
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_hotplug_deregister_callback(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x5c);
  FUN_00013230(0,4,"libusb_hotplug_deregister_callback","deregister hotplug cb %d",param_2);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x54);
  if (param_1 + 0x50 != iVar2) {
    bVar1 = false;
    do {
      if (param_2 == *(int *)(iVar2 + -8)) {
        bVar1 = true;
        *(byte *)(iVar2 + -0x14) = *(byte *)(iVar2 + -0x14) | 0x40;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (param_1 + 0x50 != iVar2);
    pthread_mutex_unlock(__mutex);
    if (!bVar1) {
      return;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0x108);
    pthread_mutex_lock(__mutex);
    if (*(uint *)(param_1 + 0x120) == 0) {
      if (((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) &&
         (*(int *)(param_1 + 0x144) == param_1 + 0x140)) {
        *(undefined4 *)(param_1 + 0x120) = 4;
        FUN_0001365c(param_1);
      }
      else {
        *(undefined4 *)(param_1 + 0x120) = 4;
      }
    }
    else {
      *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 4;
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}
