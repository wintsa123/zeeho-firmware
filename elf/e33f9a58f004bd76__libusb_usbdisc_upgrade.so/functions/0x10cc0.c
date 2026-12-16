// 功能：检查 CARDPort。
// 名称：checkCARDPort
// 地址：0x10cc0
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

undefined4 checkCARDPort(int *param_1,int param_2)

{
  int iVar1;
  int param2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (0 < param_2) {
    uVar2 = 0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param2 = 1;
    do {
      local_48 = uVar2;
      uStack_44 = uVar3;
      uStack_40 = uVar4;
      uStack_3c = uVar5;
      local_38 = uVar2;
      uStack_34 = uVar3;
      local_30 = uVar2;
      uStack_2c = uVar3;
      sprintf((char *)&local_48,"/dev/mmcblk0p%d",param2);
      iVar1 = access((char *)&local_48,2);
      if (iVar1 == 0) {
        printf("access %s exit!!!\n",(char *)&local_48);
        *param_1 = param2;
        printf("*device_status=%d\n",param2);
        return 1;
      }
      param2 = param2 + 1;
    } while (param2 <= param_2);
  }
  return 0;
}
