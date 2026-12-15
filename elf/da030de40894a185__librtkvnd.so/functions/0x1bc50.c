// 功能：实现 userial_vendor_usb_open：初始化、分配或创建对象并建立所需关联；调用 open、__errno_location、strerror、bw_debug，使用字符串 "%s: unable to open %s: %s"，并访问全局量 DAT_00046fcc，根据条件分支处理。
// 名称：userial_vendor_usb_open
// 地址：0x1bc50
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int userial_vendor_usb_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  iVar2 = open(&DAT_00046fcc,2);
  uVar1 = stdout;
  DAT_00046f70 = iVar2;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s: unable to open %s: %s","userial_vendor_usb_open",&DAT_00046fcc,pcVar4);
  }
  else {
    DAT_000470e8 = 1;
    bw_debug(stdout,"device fd = %d open",iVar2);
    iVar2 = DAT_00046f70;
  }
  return iVar2;
}
