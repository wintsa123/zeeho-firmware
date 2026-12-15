// 功能：实现 UsbDisc_Upgrade_Memory_Init：初始化、分配或创建对象并建立所需关联；调用 atapiInitRequest、getODDdrv_fd、puts、ioctl、printf，使用字符串 "open ODD drv fail."，根据条件分支处理，返回处理结果。
// 名称：UsbDisc_Upgrade_Memory_Init
// 地址：0x10bf4
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

int UsbDisc_Upgrade_Memory_Init(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,0,0,0x1e);
  *puVar1 = 0xf8;
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_Memory_Init Result= %d\n",iVar2);
    }
  }
  return iVar2;
}
