// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_0004f7b4，根据条件分支处理。
// 名称：FUN_0004f71c
// 地址：0x4f71c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f71c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;

  if (param_2 == 0) {
    return;
  }
  puVar8 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar8 >> 2)) {
    puVar1 = puVar8;
    uVar5 = param_2;
    do {
      uVar5 = uVar5 - 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (uVar5 != 0);
    param_1[1] = puVar8 + param_2;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar5 = (int)puVar8 - (int)puVar1 >> 2;
  if (0x3fffffff - uVar5 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar5 < param_2) {
    uVar7 = uVar5 + param_2;
  }
  else {
    uVar7 = uVar5 * 2;
  }
  bVar10 = 0x3ffffffe < uVar7;
  bVar9 = uVar7 == 0x3fffffff;
  if (uVar7 < 0x40000000) {
    bVar10 = uVar7 <= uVar5;
    bVar9 = uVar5 == uVar7;
  }
  if (!bVar10 || bVar9) {
    if (uVar7 == 0) {
      uVar7 = 0;
      puVar2 = (undefined4 *)0x0;
      goto LAB_0004f7b4;
    }
    uVar7 = uVar7 << 2;
  }
  else {
    uVar7 = 0xfffffffc;
  }
  puVar2 = operator_new(uVar7);
  puVar1 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
LAB_0004f7b4:
  if (puVar8 == puVar1) {
    puVar8 = puVar2;
  }
  else {
    puVar3 = puVar1;
    puVar6 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar3;
      }
      puVar3 = puVar4;
      puVar6 = puVar6 + 1;
    } while (puVar8 != puVar4);
    puVar8 = (undefined4 *)((int)puVar2 + ((int)puVar8 - (int)(puVar1 + 1) & 0xfffffffcU) + 4);
  }
  puVar3 = puVar8;
  uVar5 = param_2;
  do {
    uVar5 = uVar5 - 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (uVar5 != 0);
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar8 + param_2;
  param_1[2] = (int)puVar2 + uVar7;
  return;
}
