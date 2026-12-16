// 功能：实现 userial_vendor_usb_ioctl：处理相关业务逻辑；调用 ioctl、__errno_location、strerror、bw_debug，使用字符串 "%s: error: %d : %s"，并访问全局量 DAT_00046f70，根据条件分支处理。
// 名称：userial_vendor_usb_ioctl
// 地址：0x1a92c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int userial_vendor_usb_ioctl(ulong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  iVar2 = ioctl(DAT_00046f70,param_1,param_2);
  uVar1 = stdout;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pcVar4 = strerror(iVar2);
    bw_debug(uVar1,"%s: error: %d : %s","userial_vendor_usb_ioctl",iVar2,pcVar4);
    return -1;
  }
  return iVar2;
}
