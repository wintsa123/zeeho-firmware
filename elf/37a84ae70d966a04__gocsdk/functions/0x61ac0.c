// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_00061b8c，根据条件分支处理。
// 名称：FUN_00061ac0
// 地址：0x61ac0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00061ac0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  bool bVar11;

  if (param_2 == 0) {
    return;
  }
  puVar8 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar8 >> 2) * -0x55555555)) {
    uVar4 = param_2;
    puVar9 = puVar8;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
      uVar4 = uVar4 - 1;
      puVar9 = puVar9 + 3;
    } while (uVar4 != 0);
    param_1[1] = puVar8 + param_2 * 3;
    return;
  }
  puVar9 = (undefined4 *)*param_1;
  iVar1 = (int)puVar8 - (int)puVar9 >> 2;
  uVar4 = iVar1 * -0x55555555;
  if (iVar1 * 0x55555555 + 0x15555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar4 < param_2) {
    uVar7 = uVar4 + param_2;
  }
  else {
    uVar7 = iVar1 * 0x55555556;
  }
  bVar11 = 0x15555554 < uVar7;
  bVar10 = uVar7 == 0x15555555;
  if (uVar7 < 0x15555556) {
    bVar11 = uVar7 <= uVar4;
    bVar10 = uVar4 == uVar7;
  }
  if (!bVar11 || bVar10) {
    if (uVar7 == 0) {
      uVar7 = 0;
      puVar2 = (undefined4 *)0x0;
      goto LAB_00061b8c;
    }
    uVar7 = uVar7 * 0xc;
  }
  else {
    uVar7 = 0xfffffffc;
  }
  puVar2 = operator_new(uVar7);
  puVar9 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
LAB_00061b8c:
  if (puVar9 == puVar8) {
    puVar9 = puVar8;
    puVar5 = puVar2;
  }
  else {
    puVar5 = puVar9 + 3;
    uVar4 = (uint)((int)puVar8 - (int)puVar5) >> 2;
    puVar8 = puVar2;
    do {
      if (puVar8 + 3 != (undefined4 *)0xc) {
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        *puVar8 = puVar5[-3];
        puVar5[-3] = 0;
        uVar3 = puVar8[1];
        puVar8[1] = puVar5[-2];
        puVar5[-2] = uVar3;
        uVar3 = puVar8[2];
        puVar8[2] = puVar5[-1];
        puVar5[-1] = uVar3;
      }
      puVar5 = puVar5 + 3;
      puVar8 = puVar8 + 3;
    } while (puVar5 != puVar9 + uVar4 + 6);
    puVar8 = (undefined4 *)*param_1;
    puVar9 = (undefined4 *)param_1[1];
    puVar5 = puVar2 + ((uVar4 * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  }
  uVar4 = param_2;
  puVar6 = puVar5;
  do {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
    }
    uVar4 = uVar4 - 1;
    puVar6 = puVar6 + 3;
  } while (uVar4 != 0);
  if (puVar9 != puVar8) {
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
      puVar8 = puVar8 + 3;
    } while (puVar9 != puVar8);
    puVar9 = (undefined4 *)*param_1;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar2;
  param_1[2] = (int)puVar2 + uVar7;
  param_1[1] = puVar5 + param_2 * 3;
  return;
}
