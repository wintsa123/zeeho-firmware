// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00090790、FUN_00020a34、FUN_000cf394、FUN_00083e8e、FUN_000cbfcc，使用字符串 "Ignore deauth event in AP mode"，并访问全局量 LAB_000d1566，根据条件分支处理。
// 名称：FUN_000d1538
// 地址：0xd1538
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d1538(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_30;
  undefined2 local_2c;

  if (*(int *)(param_1 + 0xa74) != 0) {
    if (param_2 != 0) {
      FUN_00090790(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28));
      return;
    }
    pcVar5 = "Ignore deauth event in AP mode";
LAB_000d1566:
    FUN_00020a34(param_1,2,pcVar5);
    return;
  }
  if (param_4 == 0) {
    *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) & 0xdf;
  }
  FUN_000cf394(param_1,param_3,param_4);
  if (((param_3 == 0x17) ||
      (((*(uint *)(param_1 + 0x11c) & 0x13fc0a9) != 0 &&
       (iVar10 = FUN_00083e8e(*(undefined4 *)(param_1 + 0x1b8)), iVar10 != 0)))) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x366) << 0x1e))) {
    FUN_000cbfcc(param_1,"AUTH_FAILED");
  }
  if (((param_7 != 0) && (param_3 != 0)) &&
     (iVar10 = FUN_0004ea68(param_1,param_2,param_3,param_5,param_6,param_4), 0 < iVar10)) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x1c0);
  puVar4 = (undefined4 *)(param_1 + 0xe2);
  local_30 = *puVar4;
  uVar6 = *(uint *)(param_1 + 0x11c);
  local_2c = *(undefined2 *)(param_1 + 0xe6);
  if (uVar6 == 0x10) {
    pcVar5 = "Disconnect event - ignore in IBSS/WPA-None mode";
    goto LAB_000d1566;
  }
  if (*(int *)(param_1 + 0xf0) == 0) {
    if (3 < uVar7) {
      if (param_3 != 4) goto LAB_000d17c4;
      if (param_4 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(param_1 + 0xfc);
      }
      goto LAB_000d1618;
    }
    iVar10 = 0;
  }
  else {
LAB_000d17c4:
    iVar10 = 0;
LAB_000d1618:
    if ((((uVar7 == 7) && (*(int *)(param_1 + 0x1d4) != 0)) &&
        (((uVar6 & 0xd42) != 0 && ((uVar6 & 0xc00) == 0)))) && ((param_4 == 0 || (param_3 != 0x11)))
       ) {
      FUN_00020a34(param_1,3,"WPA: 4-Way Handshake failed - pre-shared key may be incorrect");
      iVar1 = FUN_0005247c(param_1);
      if (0 < iVar1) {
        return;
      }
      FUN_000cbfcc(param_1,"WRONG_KEY");
      FUN_0003a3cc(param_1,2);
    }
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 0xf0) != 0) ||
     ((((*(int *)(param_1 + 0xd00) != 0 && (*(int *)(param_1 + 0x11c) != 0x200)) &&
       (iVar8 = FUN_00072e00(param_1), iVar8 == 0)) && (iVar8 = FUN_0007232c(param_1), iVar8 == 0)))
     ) {
    iVar8 = 0;
    FUN_00020a34(param_1,2,"Auto connect disabled: do not try to re-connect");
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 1;
    if (*(int *)(param_1 + 0xd58) == 0) {
      FUN_000d58fc(param_1);
      iVar8 = 0;
    }
    goto LAB_000d16d2;
  }
  iVar8 = *(int *)(param_1 + 0x11c);
  uVar2 = FUN_00072e00(param_1);
  uVar9 = *(undefined4 *)(param_1 + 0x1c0);
  FUN_00020a34(param_1,2,"Auto connect enabled: try to reconnect (wps=%d/%d wpa_state=%d)",
               iVar8 == 0x200,uVar2,uVar9);
  uVar6 = *(uint *)(param_1 + 0x1c0);
  if (uVar6 == 9) {
    iVar8 = *(int *)(param_1 + 0xf4);
    if (((iVar8 != 0) && (*(int *)(iVar8 + 0x230) == 0)) &&
       (((int)((uint)*(byte *)(param_1 + 0xd82) << 0x19) < 0 ||
        ((param_4 == 0 && ((param_3 == 4 || (param_3 - 6U < 2)))))))) {
      iVar1 = *(int *)(param_1 + 0xfc);
      goto LAB_000d16d2;
    }
LAB_000d1826:
    FUN_000d5814(param_1,0,100000);
  }
  else {
    if (4 < uVar6) goto LAB_000d1826;
    FUN_00020a34(param_1,2,"Do not request new immediate scan",uVar6,uVar2,uVar9);
  }
  iVar8 = 0;
LAB_000d16d2:
  puVar11 = (undefined4 *)(param_1 + 0xdc);
  iVar3 = FUN_000cf346(puVar11);
  if (iVar3 == 0) {
    puVar4 = puVar11;
  }
  if (3 < *(uint *)(param_1 + 0x1c0)) {
    FUN_000cca0c(param_1,puVar4);
  }
  FUN_00043734(*(undefined4 *)(param_1 + 0x1b0));
  if (param_4 != 0) {
    param_3 = -param_3;
  }
  *(int *)(param_1 + 0xd60) = param_3;
  FUN_0001dffc(param_1);
  iVar3 = FUN_000cf4c0(param_1);
  if (iVar3 != 0) {
    FUN_00020a34(param_1,2,"Disconnect event - remove keys");
    FUN_000c9adc(param_1,puVar11);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  FUN_000d0500(param_1);
  if (iVar10 != 0) {
    FUN_0001e5ee(param_1,iVar10,"Connection to AP lost");
  }
  if ((uVar7 == 4) && ((*(uint *)(param_1 + 0x2e0) & 0x20) != 0)) {
    FUN_000c2a28(param_1,&local_30);
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
  }
  if (iVar1 != 0) {
    iVar10 = FUN_000cbd4c(param_1,iVar8);
    if ((((iVar10 == 0) && (iVar10 = FUN_000cdecc(param_1,iVar1 + 0x20), iVar10 == 0)) &&
        (iVar10 = FUN_000cdf02(param_1,iVar1 + 0x2c,*(undefined4 *)(iVar1 + 0x4c)), iVar10 == 0)) &&
       ((iVar10 = FUN_000cfb40(param_1,iVar8), iVar10 == 0 &&
        (iVar10 = FUN_000cf1bc(param_1,iVar1), iVar10 == 0)))) {
      FUN_00020a34(param_1,2,"Try to reconnect to the same BSS");
      iVar10 = FUN_000d1380(param_1,iVar1,iVar8);
      if (-1 < iVar10) {
        return;
      }
    }
    FUN_000d5814(param_1,0,100000);
  }
  return;
}
