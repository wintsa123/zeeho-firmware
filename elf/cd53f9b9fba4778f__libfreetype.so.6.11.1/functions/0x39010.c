// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038cb8，操作全局量 DAT_0005232c、LAB_000390a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039010
// 地址：0x39010
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00039010(int *param_1,byte *param_2,byte *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte local_40 [4];
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;

  uVar2 = param_1[1];
  param_1[2] = 0;
  if (uVar2 != 0) {
    puVar3 = (undefined4 *)*param_1;
    *puVar3 = &DAT_0005232c;
    puVar3[1] = &DAT_0005232c;
    puVar3[2] = &DAT_0005232c;
    puVar3[3] = &DAT_0005232c;
    puVar3[4] = &DAT_0005232c;
  }
  if (param_4 == 0) {
    return 0;
  }
  uVar5 = (uint)*param_3;
  if (uVar5 == 0) {
    return 0;
  }
  uVar8 = (uint)*param_2;
  if (uVar8 == 0) {
    return 6;
  }
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  uStack_2c = uStack_3c;
  local_28 = 0;
  uStack_24 = uStack_3c;
  do {
    while( true ) {
      uVar6 = uVar8 >> 3;
      uVar9 = uVar8 & 7;
      if (uVar8 != 0x2b) break;
      uVar8 = (uint)param_2[1];
      if (uVar8 == 0) {
        bVar1 = true;
        goto LAB_000390a6;
      }
      param_2 = param_2 + 1;
      uStack_3c = uStack_3c | 0x800;
    }
    param_2 = param_2 + 1;
    uVar8 = (uint)*param_2;
    local_40[uVar6] = (byte)(1 << uVar9) | local_40[uVar6];
  } while (uVar8 != 0);
  bVar1 = false;
LAB_000390a6:
  pbVar10 = param_3 + param_4;
  if (param_3 < pbVar10) {
    uVar8 = 0;
    do {
      pbVar7 = param_3;
      do {
        if (((int)(uint)local_40[uVar5 >> 3] >> (uVar5 & 7)) << 0x1f < 0) break;
        pbVar7 = pbVar7 + 1;
        uVar5 = (uint)*pbVar7;
      } while (uVar5 != 0);
      if (uVar8 == uVar2) {
        iVar4 = FUN_00038cb8(param_1,uVar8 + 1);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar8 = param_1[2];
      }
      if (pbVar7 <= param_3) {
        param_3 = &DAT_0005232c;
      }
      iVar4 = *param_1;
      uVar2 = uVar8 + 1;
      param_1[2] = uVar2;
      *(byte **)(iVar4 + uVar8 * 4) = param_3;
      uVar5 = (uint)*pbVar7;
      if (bVar1) {
        if (uVar5 == 0) goto LAB_000390f6;
        param_3 = pbVar7;
        do {
          if (-1 < ((int)(uint)local_40[uVar5 >> 3] >> (uVar5 & 7)) << 0x1f) break;
          *param_3 = 0;
          param_3 = param_3 + 1;
          uVar5 = (uint)*param_3;
        } while (uVar5 != 0);
      }
      else {
        if (uVar5 == 0) {
LAB_000390f6:
          uVar8 = uVar2;
          if (uVar2 < (uint)param_1[1]) goto LAB_000391a6;
          uVar6 = 0;
          goto LAB_00039100;
        }
        param_3 = pbVar7 + 1;
        *pbVar7 = 0;
      }
      if (pbVar7 < param_3) {
        uVar8 = param_1[2];
        uVar6 = (uint)(*param_3 == 0);
      }
      else {
        uVar6 = 0;
        uVar8 = param_1[2];
      }
      if ((pbVar10 <= param_3) || (uVar5 = (uint)*param_3, uVar5 == 0)) goto LAB_000391c6;
      uVar2 = param_1[1];
    } while( true );
  }
  if (uVar2 != 0) {
    puVar3 = (undefined4 *)*param_1;
    goto LAB_000391aa;
  }
  uVar2 = 0;
  uVar6 = 0;
LAB_00039100:
  iVar4 = FUN_00038cb8(param_1,uVar2 + 1);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar8 = param_1[2];
LAB_0003910e:
  if (uVar6 == 0) {
    iVar4 = *param_1;
LAB_000391a6:
    puVar3 = (undefined4 *)(iVar4 + uVar8 * 4);
  }
  else {
    param_1[2] = uVar8 + 1;
    puVar3 = (undefined4 *)(*param_1 + uVar8 * 4 + 4);
    *(undefined **)(*param_1 + uVar8 * 4) = &DAT_0005232c;
  }
LAB_000391aa:
  *puVar3 = 0;
  return 0;
LAB_000391c6:
  uVar2 = uVar6 + uVar8;
  if ((uint)param_1[1] <= uVar2) goto LAB_00039100;
  goto LAB_0003910e;
}
