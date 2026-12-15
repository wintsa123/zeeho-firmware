// 功能：检查 USBPort。
// 名称：checkUSBPort
// 地址：0x10d44
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

undefined4 checkUSBPort(int *param_1,int param_2)

{
  int iVar1;
  int param1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *local_58 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  local_58[0] = &DAT_0001107c;
  local_58[1] = &DAT_00011084;
  if (0 < param_2) {
    uVar3 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param1 = 1;
    ppuVar2 = local_58;
    do {
      local_50 = uVar3;
      uStack_4c = uVar4;
      uStack_48 = uVar5;
      uStack_44 = uVar6;
      local_40 = uVar3;
      uStack_3c = uVar4;
      local_38 = uVar3;
      uStack_34 = uVar4;
      sprintf((char *)&local_50,"/dev/%s",*ppuVar2);
      iVar1 = access((char *)&local_50,2);
      if (iVar1 == 0) {
        printf("access %s exit!!!\n",(char *)&local_50);
        *param_1 = param1;
        printf("*device_status=%d\n",param1);
        return 1;
      }
      param1 = param1 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (param1 <= param_2);
  }
  return 0;
}
