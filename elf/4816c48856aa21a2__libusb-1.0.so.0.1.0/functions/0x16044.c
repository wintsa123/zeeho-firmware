// 功能：实现 libusb_cancel_transfer：处理相关业务逻辑；调用 FUN_00013230、pthread_mutex_lock、FUN_00017898、pthread_mutex_unlock，使用字符串 "libusb_cancel_transfer"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_cancel_transfer
// 地址：0x16044
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_cancel_transfer(int *param_1)

{
  int iVar1;
  byte bVar2;

  FUN_00013230(0,4,"libusb_cancel_transfer","transfer %p",param_1);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + -6));
  if ((*(byte *)(param_1 + -7) & 3) == 1) {
    iVar1 = FUN_00017898(param_1 + -0x10);
    if (iVar1 < 0) {
      if (iVar1 + 5U < 2) {
        FUN_00013230(0,4,"libusb_cancel_transfer","cancel transfer failed error %d",iVar1);
      }
      else {
        FUN_00013230(*(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c),1,"libusb_cancel_transfer",
                     "cancel transfer failed error %d",iVar1);
      }
      bVar2 = *(byte *)(param_1 + -7);
      if (iVar1 == -4) {
        bVar2 = bVar2 | 4;
      }
    }
    else {
      bVar2 = *(byte *)(param_1 + -7);
    }
    *(byte *)(param_1 + -7) = bVar2 | 2;
  }
  else {
    iVar1 = -5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + -6));
  return iVar1;
}
