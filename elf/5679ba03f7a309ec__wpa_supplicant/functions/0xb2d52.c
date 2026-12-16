// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b0814、FUN_000b0870、FUN_000b2d1e、FUN_000b08ac，操作全局量 LAB_000b2e3a、LAB_000b2e56，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2d52
// 地址：0xb2d52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b2d52(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte local_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  iVar1 = FUN_000b0814();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_48 = 0;
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  uStack_54 = uStack_44;
  uStack_50 = uStack_40;
  uStack_4c = uStack_3c;
  for (piVar2 = param_5; param_5 + param_3 != piVar2; piVar2 = piVar2 + 1) {
    uVar3 = uVar3 + *piVar2;
  }
  pbVar6 = (byte *)*param_4;
  iVar11 = 0;
  pbVar10 = pbVar6 + *param_5;
  for (uVar9 = uVar3; 0xf < uVar9; uVar9 = uVar9 - 0x10) {
    iVar8 = 0;
    pbVar4 = pbVar6;
    do {
      pbVar6 = pbVar4 + 1;
      local_58[iVar8] = local_58[iVar8] ^ *pbVar4;
      if (pbVar10 <= pbVar6) {
        if ((iVar8 == 0xf) && (uVar9 == 0x10)) goto LAB_000b2e3a;
        iVar11 = iVar11 + 1;
        pbVar6 = (byte *)param_4[iVar11];
        pbVar10 = pbVar6 + param_5[iVar11];
      }
      iVar8 = iVar8 + 1;
      pbVar4 = pbVar6;
    } while (iVar8 != 0x10);
    if (uVar9 != 0x10) {
      FUN_000b0870(iVar1,local_58,local_58);
    }
LAB_000b2e3a:
  }
  iVar8 = (uVar3 >> 4) * -0x10 + uVar3;
  FUN_000b0870(iVar1,&local_48,&local_48);
  FUN_000b2d1e(&local_48);
  if (iVar8 == 0) {
    if (uVar3 != 0) goto LAB_000b2e56;
  }
  else {
    pbVar4 = local_58;
    while (pbVar4 != local_58 + iVar8) {
      pbVar7 = pbVar6 + 1;
      pbVar5 = pbVar4 + 1;
      *pbVar4 = *pbVar4 ^ *pbVar6;
      pbVar4 = pbVar5;
      pbVar6 = pbVar7;
      if (pbVar10 <= pbVar7) {
        if (iVar8 == (int)pbVar5 - (int)local_58) break;
        iVar11 = iVar11 + 1;
        pbVar6 = (byte *)param_4[iVar11];
        pbVar10 = pbVar6 + param_5[iVar11];
      }
    }
  }
  local_58[iVar8] = local_58[iVar8] ^ 0x80;
  FUN_000b2d1e(&local_48);
LAB_000b2e56:
  iVar11 = 0x10;
  pbVar6 = local_58;
  pbVar10 = (byte *)&local_48;
  do {
    iVar11 = iVar11 + -1;
    *pbVar10 = *pbVar10 ^ *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar10 = pbVar10 + 1;
  } while (iVar11 != 0);
  FUN_000b0870(iVar1,&local_48,param_6);
  FUN_000b08ac(iVar1);
  return 0;
}
