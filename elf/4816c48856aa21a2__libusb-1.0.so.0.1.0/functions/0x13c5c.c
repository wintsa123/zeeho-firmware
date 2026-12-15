// 功能：实现 libusb_release_interface：清理、释放相关资源或注销对象；调用 FUN_00013230、pthread_mutex_lock、FUN_00018bd4、pthread_mutex_unlock，使用字符串 "libusb_release_interface"，根据条件分支处理，返回处理结果。
// 名称：libusb_release_interface
// 地址：0x13c5c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_release_interface(pthread_mutex_t *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  FUN_00013230(0,4,"libusb_release_interface","interface %d",param_2);
  if ((int)param_2 < 0x20) {
    pthread_mutex_lock(param_1);
    uVar1 = 1 << (param_2 & 0xff);
    if ((uVar1 & param_1[1].__data.__lock) == 0) {
      iVar2 = -5;
    }
    else {
      iVar2 = FUN_00018bd4(param_1,param_2);
      if (iVar2 == 0) {
        param_1[1].__data.__lock = param_1[1].__data.__lock & ~uVar1;
      }
    }
    pthread_mutex_unlock(param_1);
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}
