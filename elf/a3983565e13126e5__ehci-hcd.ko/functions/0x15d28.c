// 功能：实现 ehci_urb_dequeue：处理相关业务逻辑；调用 disableIRQinterrupts、usb_hcd_check_unlink_urb、FUN_0001462c、FUN_00015030、FUN_00014bb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ehci_urb_dequeue
// 地址：0x15d28
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int ehci_urb_dequeue(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  disableIRQinterrupts();
  iVar2 = usb_hcd_check_unlink_urb();
  if ((iVar2 == 0) && (*(uint *)(param_2 + 0x30) >> 0x1e != 0)) {
    iVar3 = *(int *)(param_2 + 4);
    cVar1 = *(char *)(iVar3 + 0x4c);
    *(byte *)(iVar3 + 0x4e) = *(byte *)(iVar3 + 0x4e) | 0x20;
    if (cVar1 == '\x03') {
      FUN_0001462c(param_1 + 0x188);
    }
    else if (cVar1 == '\x05') {
      *(byte *)(iVar3 + 0x50) = *(byte *)(iVar3 + 0x50) | 4;
    }
    else if (cVar1 == '\x01') {
      if (*(uint *)(param_2 + 0x30) >> 0x1e == 1) {
        FUN_00015030();
      }
      else {
        FUN_00014bb8();
      }
    }
  }
  return iVar2;
}
