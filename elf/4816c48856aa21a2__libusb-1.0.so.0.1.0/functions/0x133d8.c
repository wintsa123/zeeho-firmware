// 功能：实现 libusb_unref_device：处理相关业务逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_00013230、FUN_0001778c、libusb_has_capability，使用字符串 "libusb_unref_device"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_unref_device
// 地址：0x133d8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unref_device(pthread_mutex_t *param_1)

{
  int iVar1;

  if (param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(param_1);
    iVar1 = param_1[1].__data.__lock + -1;
    param_1[1].__data.__lock = iVar1;
    pthread_mutex_unlock(param_1);
    if (iVar1 == 0) {
      FUN_00013230(0,4,"libusb_unref_device","destroy device %d.%d",
                   *(undefined1 *)((int)param_1 + 0x20),*(undefined1 *)((int)param_1 + 0x28));
      libusb_unref_device(*(undefined4 *)((int)param_1 + 0x24));
      FUN_0001778c(param_1);
      iVar1 = libusb_has_capability(1);
      if (iVar1 == 0) {
        FUN_00012fd8(param_1);
      }
      pthread_mutex_destroy(param_1);
      free(param_1);
      return;
    }
  }
  return;
}
