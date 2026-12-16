// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_00060094，根据条件分支处理。
// 名称：FUN_00060038
// 地址：0x60038
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00060038(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  puVar7 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  uVar8 = (int)puVar7 - (int)puVar1 >> 3;
  if (0x1fffffff - uVar8 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar8 < param_2) {
    uVar6 = uVar8 + param_2;
  }
  else {
    uVar6 = uVar8 * 2;
  }
  bVar10 = 0x1ffffffe < uVar6;
  bVar9 = uVar6 == 0x1fffffff;
  if (uVar6 < 0x20000000) {
    bVar10 = uVar6 <= uVar8;
    bVar9 = uVar8 == uVar6;
  }
  if (!bVar10 || bVar9) {
    if (uVar6 == 0) {
      uVar6 = 0;
      puVar2 = (undefined4 *)0x0;
      goto LAB_00060094;
    }
    uVar6 = uVar6 << 3;
  }
  else {
    uVar6 = 0xfffffff8;
  }
  puVar2 = operator_new(uVar6);
  puVar1 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
LAB_00060094:
  if (puVar7 == puVar1) {
    puVar7 = puVar2;
  }
  else {
    puVar3 = puVar2;
    puVar4 = puVar1;
    do {
      puVar5 = puVar4 + 2;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
      }
      puVar3 = puVar3 + 2;
      puVar4 = puVar5;
    } while (puVar5 != puVar7);
    puVar7 = (undefined4 *)((int)puVar2 + ((int)puVar5 - (int)(puVar1 + 2) & 0xfffffff8U) + 8);
  }
  if (param_2 != 0) {
    puVar3 = puVar7;
    uVar8 = param_2;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      uVar8 = uVar8 - 1;
      puVar3 = puVar3 + 2;
    } while (uVar8 != 0);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)(puVar7 + param_2 * 2);
  param_1[2] = (int)puVar2 + uVar6;
  return;
}
