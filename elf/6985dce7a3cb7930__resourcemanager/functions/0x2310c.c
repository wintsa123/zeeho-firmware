// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、CARRY4、operator_new、FUN_0001aaac、FUN_0001ab9c，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_00023158，根据条件分支处理。
// 名称：FUN_0002310c
// 地址：0x2310c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0002310c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar12 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  uVar4 = 0xfffffff;
  uVar5 = (int)puVar11 - (int)puVar12 >> 3;
  if (uVar5 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar4 = extraout_r2;
    uVar5 = extraout_r3;
  }
  iVar9 = (int)param_2 - (int)puVar12;
  uVar7 = uVar5;
  if (uVar5 == 0) {
    uVar7 = 1;
  }
  uVar8 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar8 = uVar4;
  }
  else {
    if (uVar8 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00023158;
    }
    if (uVar4 <= uVar8) {
      uVar8 = uVar4;
    }
  }
  puVar1 = operator_new(uVar8 << 3);
LAB_00023158:
  *(undefined4 *)((int)puVar1 + iVar9) = *param_3;
  FUN_0001aaac((int)puVar1 + iVar9 + 4,param_3 + 1);
  puVar2 = puVar12;
  puVar6 = puVar1;
  while( true ) {
    if (param_2 == puVar2) break;
    *puVar6 = *puVar2;
    puVar6[1] = 0;
    uVar3 = puVar2[1];
    puVar2[1] = 0;
    puVar6[1] = uVar3;
    *puVar2 = 0;
    FUN_0001ab9c(puVar2 + 1);
    puVar2 = puVar2 + 2;
    puVar6 = puVar6 + 2;
  }
  puVar10 = (undefined4 *)(iVar9 + 8 + (int)puVar1);
  puVar2 = param_2;
  puVar6 = puVar10;
  while( true ) {
    if (puVar11 == puVar2) break;
    *puVar6 = *puVar2;
    uVar3 = puVar2[1];
    puVar2[1] = 0;
    puVar6[1] = uVar3;
    *puVar2 = 0;
    FUN_0001ab9c();
    puVar2 = puVar2 + 2;
    puVar6 = puVar6 + 2;
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = (int)puVar10 + ((int)puVar11 - (int)param_2);
  param_1[2] = puVar1 + uVar8 * 2;
  return;
}
