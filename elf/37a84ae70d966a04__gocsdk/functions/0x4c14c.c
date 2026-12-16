// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_0004c1b0，根据条件分支处理。
// 名称：FUN_0004c14c
// 地址：0x4c14c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004c14c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;

  puVar8 = (undefined2 *)param_1[1];
  puVar2 = (undefined2 *)*param_1;
  uVar1 = (int)puVar8 - (int)puVar2 >> 1;
  if (0x7fffffff - uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar1 < param_2) {
    uVar7 = uVar1 + param_2;
  }
  else {
    uVar7 = uVar1 * 2;
  }
  if (uVar7 < uVar1 || (int)uVar7 < 0) {
    uVar7 = 0xfffffffe;
  }
  else {
    if (uVar7 == 0) {
      uVar7 = 0;
      puVar3 = (undefined2 *)0x0;
      goto LAB_0004c1b0;
    }
    uVar7 = uVar7 << 1;
  }
  puVar3 = operator_new(uVar7);
  puVar2 = (undefined2 *)*param_1;
  puVar8 = (undefined2 *)param_1[1];
LAB_0004c1b0:
  puVar5 = puVar3;
  uVar1 = param_2;
  puVar6 = puVar3;
  if (puVar8 != puVar2) {
    puVar5 = puVar2;
    do {
      puVar4 = puVar5 + 1;
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar5 = puVar4;
      puVar6 = puVar6 + 1;
    } while (puVar8 != puVar4);
    puVar5 = (undefined2 *)((int)puVar3 + ((int)puVar8 - (int)(puVar2 + 1) & 0xfffffffeU) + 2);
    puVar6 = puVar5;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (puVar2 != (undefined2 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar6 + param_2;
  param_1[2] = (int)puVar3 + uVar7;
  return;
}
