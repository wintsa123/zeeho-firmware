// 功能：功能未能确认；可见对 std::__throw_length_error、CARRY4 的调用。
// 名称：FUN_000142c0
// 地址：0x142c0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000142c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  uint uVar4;
  uint extraout_r2;
  uint uVar5;
  uint extraout_r3;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;

  puVar9 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  uVar4 = 0x1555555;
  uVar5 = ((int)puVar10 - (int)puVar9 >> 5) * -0x55555555;
  puVar3 = param_2;
  if (uVar5 == 0x1555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar3 = extraout_r1;
    uVar4 = extraout_r2;
    uVar5 = extraout_r3;
  }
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
      pvVar1 = (void *)0x0;
      goto LAB_0001430c;
    }
    if (uVar4 <= uVar8) {
      uVar8 = uVar4;
    }
  }
  pvVar1 = operator_new(uVar8 * 0x60);
LAB_0001430c:
  FUN_00014e28((int)pvVar1 + ((int)puVar3 - (int)puVar9),param_3);
  pvVar2 = pvVar1;
  for (puVar12 = puVar9; param_2 != puVar12; puVar12 = puVar12 + 0x18) {
    FUN_00014e28(pvVar2,puVar12);
    pvVar2 = (void *)((int)pvVar2 + 0x60);
  }
  uVar4 = ((uint)((int)puVar3 - (int)puVar9) >> 5) * 0x2aaaaab & 0x7ffffff;
  iVar11 = uVar4 * 0x60 + 0x60 + (int)pvVar1;
  iVar6 = iVar11;
  for (puVar3 = puVar9 + uVar4 * 0x18; puVar3 != puVar10; puVar3 = puVar3 + 0x18) {
    FUN_00014e28(iVar6);
    iVar6 = iVar6 + 0x60;
  }
  for (puVar3 = puVar9; puVar3 != puVar10; puVar3 = puVar3 + 0x18) {
    (**(code **)*puVar3)(puVar3);
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = pvVar1;
  param_1[1] = (((uint)((int)puVar10 - (int)(puVar9 + uVar4 * 0x18)) >> 5) * 0x2aaaaab & 0x7ffffff)
               * 0x60 + iVar11;
  param_1[2] = (void *)(uVar8 * 0x60 + (int)pvVar1);
  return;
}
