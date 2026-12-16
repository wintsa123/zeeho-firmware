// 功能：实现 UsbDisc_Upgrade_CheckSum：检查条件或比较数据并返回判断结果；调用 atapiInitRequest、printf、getODDdrv_fd、puts、ioctl，使用字符串 "Sectors= 0x %lx "，根据条件分支处理，返回处理结果。
// 名称：UsbDisc_Upgrade_CheckSum
// 地址：0x10b6c
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

int UsbDisc_Upgrade_CheckSum(ulong param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_ac [160];

  puVar1 = (undefined1 *)atapiInitRequest(auStack_ac,0xfffffffe,param_2,param_1,0x1e);
  puVar1[9] = (char)param_1;
  *puVar1 = 0xf7;
  puVar1[6] = (char)(param_1 >> 0x18);
  puVar1[7] = (char)(param_1 >> 0x10);
  puVar1[8] = (char)(param_1 >> 8);
  printf("Sectors= 0x %lx\n",param_1);
  iVar2 = getODDdrv_fd();
  if (iVar2 < 0) {
    iVar2 = -1;
    puts("open ODD drv fail.");
  }
  else {
    iVar2 = ioctl(ODDdrv_fd,0x2285,auStack_ac);
    if (-1 < iVar2) {
      printf("UsbDisc_Upgrade_CheckSum Result= %d\n",iVar2);
    }
  }
  return iVar2;
}
