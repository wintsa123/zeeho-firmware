// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、CARRY4、operator_new、FUN_00023080、FUN_00022f6c，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_00023340，根据条件分支处理。
// 名称：FUN_000232f4
// 地址：0x232f4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000232f4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;

  pvVar9 = (void *)*param_1;
  iVar8 = param_1[1];
  uVar6 = (iVar8 - (int)pvVar9 >> 2) * -0x49249249;
  uVar5 = 0x4924924;
  iVar2 = param_2;
  if (uVar6 == 0x4924924) {
    std::__throw_length_error("vector::_M_realloc_insert");
    iVar2 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar4 = uVar6;
  if (uVar6 == 0) {
    uVar4 = 1;
  }
  uVar7 = uVar6 + uVar4;
  if (CARRY4(uVar6,uVar4)) {
    uVar7 = uVar5;
  }
  else {
    if (uVar7 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_00023340;
    }
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  pvVar1 = operator_new(uVar7 * 0x1c);
LAB_00023340:
  FUN_00023080((int)pvVar1 + (iVar2 - (int)pvVar9),param_3);
  iVar2 = FUN_00022f6c(pvVar9,param_2,pvVar1);
  uVar3 = FUN_00022f6c(param_2,iVar8,iVar2 + 0x1c);
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = pvVar1;
  param_1[1] = uVar3;
  param_1[2] = (void *)(uVar7 * 0x1c + (int)pvVar1);
  return;
}
