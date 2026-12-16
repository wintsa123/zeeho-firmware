// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ca45c、FUN_00020a34、FUN_00043056、FUN_000eb8bc、strcmp，使用字符串 "Own MAC address: %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB_000cd380，根据条件分支处理。
// 名称：FUN_000cd2d0
// 地址：0xcd2d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cd2d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;

  iVar2 = FUN_000ca45c();
  if (iVar2 < 0) {
LAB_000cd380:
    uVar9 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + 0x49);
    uVar4 = (uint)*(byte *)(param_1 + 0x48);
    uVar5 = (uint)*(byte *)(param_1 + 0x47);
    uVar6 = (uint)*(byte *)(param_1 + 0x46);
    uVar7 = (uint)*(byte *)(param_1 + 0x45);
    FUN_00020a34(param_1,2,"Own MAC address: %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_1 + 0x44),uVar7,uVar6,uVar5,uVar4,uVar3);
    puVar1 = (undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x4a) = *puVar1;
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x48);
    FUN_00043056(*(undefined4 *)(param_1 + 0x1b0),puVar1);
    if ((*(char *)(param_1 + 0xb4) != '\0') &&
       (((*(uint *)(param_1 + 0x2e4) & 0x4000000) == 0 || ((~*(uint *)(param_1 + 0x2e8) & 1) != 0)))
       ) {
      iVar10 = param_1 + 0xb4;
      FUN_00020a34(param_1,2,"Receiving packets from bridge interface \'%s\'",iVar10,uVar7,uVar6,
                   uVar5,uVar4,uVar3);
      iVar2 = FUN_000eb8bc(iVar10,param_1 + 0x50,puVar1,0x888e,&LAB_000c9710_1,param_1,1);
      *(int *)(param_1 + 0x20) = iVar2;
      if (iVar2 == 0) {
        FUN_00020a34(param_1,5,"Failed to open l2_packet connection for the bridge interface \'%s\'"
                     ,iVar10);
        goto LAB_000cd380;
      }
    }
    if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 2) &&
       (iVar2 = strcmp((char *)**(undefined4 **)(param_1 + 0x1a8),"nl80211"), iVar2 == 0)) {
      FUN_000204c8(3,
                   "Note: nl80211 driver interface is not designed to be used with ap_scan=2; this can result in connection failures"
                  );
    }
    FUN_000c9adc(param_1,0);
    pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x20);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(*(undefined4 *)(param_1 + 0x128),0);
    }
    FUN_00020a34(param_1,2,"RSN: flushing PMKID list in the driver");
    pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x34);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(*(undefined4 *)(param_1 + 0x128));
    }
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 1;
    iVar2 = FUN_000d5624(param_1);
    if (iVar2 == 0) {
      FUN_000ccbc0(param_1,2);
      uVar9 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x1c0) == 1) {
        FUN_000ccbc0(param_1,0);
        DAT_001727d8 = 0;
      }
      if (*(int *)(param_1 + 0xac4) == 0) {
        FUN_000ec26c(DAT_001727d8,3);
        iVar2 = FUN_000d5884(param_1,extraout_r1,100000);
        if (iVar2 != 0) {
          FUN_000ec26c(DAT_001727d8,3);
          FUN_000d5814(param_1,extraout_r1_00,100000);
        }
      }
      DAT_001727d8 = DAT_001727d8 + 1;
      uVar9 = 0;
    }
  }
  return uVar9;
}
