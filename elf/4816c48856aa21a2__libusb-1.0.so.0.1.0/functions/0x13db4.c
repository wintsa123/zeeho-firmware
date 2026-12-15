// 功能：实现 libusb_reset_device：清理、释放相关资源或注销对象；调用 FUN_00013230、FUN_00017964、pthread_mutex_lock、ioctl、FUN_000180c4，使用字符串 "libusb_reset_device"，并访问全局量 LAB_00018192，根据条件分支处理。
// 名称：libusb_reset_device
// 地址：0x13db4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_reset_device(pthread_mutex_t *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  FUN_00013230(0,4,"libusb_reset_device","");
  if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  iVar5 = *(int *)((int)param_1 + 0x2c);
  uVar4 = 0;
  do {
    while ((1 << (uVar4 & 0xff) & param_1[1].__data.__lock) == 0) {
      uVar4 = uVar4 + 1;
      if (uVar4 == 0x20) goto LAB_00018192;
    }
    uVar3 = uVar4 + 1;
    FUN_00017964(param_1,uVar4);
    uVar4 = uVar3;
  } while (uVar3 != 0x20);
LAB_00018192:
  pthread_mutex_lock(param_1);
  iVar5 = ioctl(iVar5,0x5514,0);
  if (iVar5 == 0) {
    uVar4 = 0;
    uVar6 = 0;
    do {
      uVar3 = 1 << (uVar4 & 0xff);
      if (((uVar3 & param_1[1].__data.__lock) != 0) &&
         (iVar5 = FUN_000180c4(param_1,uVar4), iVar5 != 0)) {
        uVar6 = 0xfffffffb;
        uVar7 = *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c);
        uVar2 = libusb_error_name();
        FUN_00013230(uVar7,2,"op_reset_device","failed to re-claim interface %d after reset: %s",
                     uVar4,uVar2);
        param_1[1].__data.__lock = param_1[1].__data.__lock & ~uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x20);
  }
  else {
    piVar1 = __errno_location();
    if (*piVar1 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c),1,"op_reset_device",
                   "reset failed error %d errno %d",iVar5,*piVar1);
      pthread_mutex_unlock(param_1);
      return 0xffffff9d;
    }
    uVar6 = 0xfffffffb;
  }
  pthread_mutex_unlock(param_1);
  return uVar6;
}
