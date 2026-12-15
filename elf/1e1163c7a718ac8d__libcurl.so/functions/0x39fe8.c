// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00018f2c、FUN_0003ef30、FUN_0001cff4、FUN_00039f88、FUN_00023bac，使用字符串 "Connection #%ld to host %s left intact"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00039fe8
// 地址：0x39fe8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00039fe8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_120 [256];

  uVar5 = *(byte *)(param_1 + 0xb99) & 8;
  if ((*(byte *)(param_1 + 0xb99) & 8) != 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  FUN_00018f2c();
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x100));
  pcVar3 = DAT_00075874;
  *(uint *)(param_1 + 0x100) = uVar5;
  (*pcVar3)(*(undefined4 *)(param_1 + 0xfc));
  *(uint *)(param_1 + 0xfc) = uVar5;
  if ((param_2 - 0x17U < 0x14) && ((1 << (param_2 - 0x17U & 0xff) & 0x80009U) != 0)) {
    param_3 = 1;
  }
  pcVar3 = *(code **)(*(int *)(iVar7 + 0x1b4) + 0xc);
  if (pcVar3 != (code *)0x0) {
    param_2 = (*pcVar3)(param_1,param_2,param_3);
  }
  if ((param_2 == 0x2a) || (iVar2 = FUN_0003ef30(param_1), param_2 == 0 && iVar2 != 0)) {
    param_2 = 0x2a;
  }
  FUN_0001cff4(param_1,param_3);
  FUN_00039f88(*(undefined4 *)(param_1 + 0x70));
  uVar5 = 0;
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x7dc));
  iVar2 = param_1 + 0x800;
  *(undefined4 *)(param_1 + 0x7dc) = 0;
  if (*(int *)(param_1 + 0x83c) != 0) {
    do {
      uVar5 = uVar5 + 1;
      FUN_00023bac(iVar2);
      iVar2 = iVar2 + 0x14;
    } while (uVar5 < *(uint *)(param_1 + 0x83c));
  }
  *(undefined4 *)(param_1 + 0x83c) = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,5,2);
  }
  FUN_000393c0(param_1);
  if (*(int *)(iVar7 + 0x1d8) != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      return 0;
    }
    FUN_00042e2c(param_1,5);
    return 0;
  }
  *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 8;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    FUN_0002c168(param_1);
    *(undefined4 *)(iVar7 + 0x3c) = 0;
  }
  FUN_0002bea0(param_1);
  if (((((int)((uint)*(byte *)(param_1 + 0x676) << 0x19) < 0) && (*(int *)(iVar7 + 0x1e4) != 2)) &&
      (*(int *)(iVar7 + 0x1e8) != 2)) || (bVar1 = *(byte *)(iVar7 + 0x1b0), (bVar1 & 0x40) != 0)) {
LAB_0003a11a:
    FUN_0001e740(iVar7,1);
    FUN_0001d32c(param_1,iVar7,0);
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_00042e2c(param_1,5);
    }
    FUN_0004bbcc(param_1,iVar7,param_3);
  }
  else {
    if (param_3 != 0) {
      iVar2 = FUN_0001ce00(iVar7);
      if (iVar2 == 0) goto LAB_0003a11a;
      bVar1 = *(byte *)(iVar7 + 0x1b0);
    }
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      uVar4 = *(undefined4 *)(iVar7 + 0x78);
    }
    else if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar4 = *(undefined4 *)(iVar7 + 0x98);
    }
    else if ((int)((uint)*(byte *)(iVar7 + 0x1b1) << 0x1e) < 0) {
      uVar4 = *(undefined4 *)(iVar7 + 0x68);
    }
    else {
      uVar4 = *(undefined4 *)(iVar7 + 0x50);
    }
    uVar6 = *(undefined4 *)(iVar7 + 0x38);
    curl_msnprintf(auStack_120,0x100,"Connection #%ld to host %s left intact",uVar6,uVar4);
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_00042e2c(param_1,5);
    }
    iVar7 = FUN_0001d5a0(param_1,iVar7);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x7c4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x7c4) = uVar6;
      FUN_00020e30(param_1,"%s",auStack_120);
    }
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x7d8));
  *(undefined4 *)(param_1 + 0x7d8) = 0;
  return param_2;
}
