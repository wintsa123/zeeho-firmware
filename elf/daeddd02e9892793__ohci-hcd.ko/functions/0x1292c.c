// 功能：实现 ohci_urb_dequeue：处理相关业务逻辑；调用 disableIRQinterrupts、usb_hcd_check_unlink_urb、FUN_00010148、FUN_00012344，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ohci_urb_dequeue
// 地址：0x1292c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_urb_dequeue(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar1 = usb_hcd_check_unlink_urb();
  if (iVar1 == 0) {
    if (*(char *)(**(int **)(param_2 + 4) + 0x30) == '\x02') {
      FUN_00010148(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 0x344);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x344);
    }
    if (iVar2 != 2) {
      if ((int)((uint)*(byte *)(param_1 + 0x3d8) << 0x1e) < 0) {
        *(byte *)(param_1 + 0x3d8) = *(byte *)(param_1 + 0x3d8) | 4;
      }
      else {
        FUN_00012344(param_1 + 0x188);
      }
    }
  }
  return iVar1;
}
