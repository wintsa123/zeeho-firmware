// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000238be、FUN_00023c28、FUN_0002379c、FUN_0002323a，操作全局量 DAT_0003ef10、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002409c
// 地址：0x2409c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002409c(int param_1,int param_2,int param_3,int param_4,char param_5,char param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint local_220 [128];

  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_000238be(param_1 + 0x8c);
  }
  if ((param_5 != '\0') && (iVar2 = FUN_00023c28(param_2,param_3), iVar2 != 0)) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  }
  if (((param_6 != '\0') && (param_3 + param_4 != DAT_0003ef10)) &&
     (-1 < *(int *)(((param_3 + param_4) - DAT_0003ef2c) * 0xc + param_2 + 0x20) << 0x1f)) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  }
  iVar2 = param_3 - DAT_0003ef2c;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  if (*(int *)(iVar2 * 0xc + param_2 + 0x20) << 0x1c < 0) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + param_4;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + param_4;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_0002379c(param_1 + 0x8c,param_2);
  }
  param_2 = (param_3 - DAT_0003ef2c) * 0xc + param_2;
  puVar3 = (undefined4 *)(param_2 + 0x18);
  puVar8 = (uint *)(param_1 + 200);
  *puVar3 = puVar8;
  puVar6 = local_220;
  *(uint *)(param_2 + 0x1c) = (uint)puVar8 | 1;
  local_220[0] = *(uint *)(param_1 + 0xc4);
  while( true ) {
    puVar6 = puVar6 + 2;
    puVar7 = (uint *)puVar6[-2];
    if (puVar7 == puVar8) break;
    uVar1 = FUN_0002323a(puVar3,puVar7);
    puVar6[-1] = uVar1;
    if ((int)uVar1 < 0) {
      uVar1 = *puVar7;
    }
    else {
      uVar1 = puVar7[1] & 0xfffffffe;
    }
    *puVar6 = uVar1;
  }
  puVar8 = puVar6 + -6;
  puVar6[-2] = (uint)puVar3;
  do {
    if (puVar8 + 2 < local_220) {
      *(uint *)(param_1 + 0xc4) = local_220[0];
      *(uint *)(local_220[0] + 4) = *(uint *)(local_220[0] + 4) & 0xfffffffe;
      return;
    }
    puVar6 = (uint *)puVar8[2];
    if ((int)puVar8[3] < 0) {
      piVar4 = (int *)puVar8[4];
      *puVar6 = (uint)piVar4;
      if (-1 < piVar4[1] << 0x1f) {
        return;
      }
      uVar1 = *(uint *)(*piVar4 + 4);
      if ((int)(uVar1 << 0x1f) < 0) {
        *(uint *)(*piVar4 + 4) = uVar1 & 0xfffffffe;
        puVar7 = (uint *)*puVar6;
        *puVar6 = puVar7[1] & 0xfffffffe;
        puVar7[1] = (uint)puVar6 | puVar7[1] & 1;
        puVar6 = puVar7;
      }
    }
    else {
      uVar1 = puVar8[4];
      uVar5 = puVar6[1];
      puVar6[1] = uVar1 | uVar5 & 1;
      if (-1 < *(int *)(uVar1 + 4) << 0x1f) {
        return;
      }
      uVar9 = *(uint *)(*puVar6 + 4);
      if ((uVar9 & 1) == 0) {
        uVar5 = uVar1 & 1 | uVar5 & 1;
        puVar7 = (uint *)(uVar1 & 0xfffffffe);
        puVar6[1] = *puVar7 | uVar5;
        *puVar7 = (uint)puVar6;
        puVar7[1] = uVar5 | puVar7[1] & 0xfffffffe;
        puVar6[1] = puVar6[1] | 1;
        puVar6 = puVar7;
      }
      else {
        *(uint *)(*puVar6 + 4) = uVar9 & 0xfffffffe;
        *(uint *)(uVar1 + 4) = *(uint *)(uVar1 + 4) & 0xfffffffe;
        puVar6[1] = puVar6[1] | 1;
      }
    }
    puVar8[2] = (uint)puVar6;
    puVar8 = puVar8 + -2;
  } while( true );
}
