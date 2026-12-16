// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、CARRY4、operator_new、FUN_00019e84、FUN_000194f4，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_0001989c，根据条件分支处理。
// 名称：FUN_00019850
// 地址：0x19850
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00019850(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  void *pvVar1;
  void *extraout_r1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;

  pvVar8 = (void *)*param_1;
  pvVar9 = (void *)param_1[1];
  uVar2 = 0x1555555;
  uVar3 = ((int)pvVar9 - (int)pvVar8 >> 5) * -0x55555555;
  pvVar11 = param_2;
  if (uVar3 == 0x1555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pvVar11 = extraout_r1;
    uVar2 = extraout_r2;
    uVar3 = extraout_r3;
  }
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar2;
  }
  else {
    if (uVar6 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_0001989c;
    }
    if (uVar2 <= uVar6) {
      uVar6 = uVar2;
    }
  }
  pvVar1 = operator_new(uVar6 * 0x60);
LAB_0001989c:
  FUN_00019e84((int)pvVar1 + ((int)pvVar11 - (int)pvVar8),param_3);
  pvVar7 = pvVar1;
  for (pvVar12 = pvVar8; param_2 != pvVar12; pvVar12 = (void *)((int)pvVar12 + 0x60)) {
    FUN_00019e84(pvVar7,pvVar12);
    pvVar7 = (void *)((int)pvVar7 + 0x60);
  }
  uVar2 = ((uint)((int)pvVar11 - (int)pvVar8) >> 5) * 0x2aaaaab & 0x7ffffff;
  iVar10 = uVar2 * 0x60 + 0x60 + (int)pvVar1;
  pvVar7 = (void *)(uVar2 * 0x60 + (int)pvVar8);
  iVar4 = iVar10;
  for (pvVar11 = pvVar7; pvVar11 != pvVar9; pvVar11 = (void *)((int)pvVar11 + 0x60)) {
    FUN_00019e84(iVar4);
    iVar4 = iVar4 + 0x60;
  }
  for (pvVar11 = pvVar8; pvVar11 != pvVar9; pvVar11 = (void *)((int)pvVar11 + 0x60)) {
    FUN_000194f4(pvVar11);
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = pvVar1;
  param_1[1] = (((uint)((int)pvVar9 - (int)pvVar7) >> 5) * 0x2aaaaab & 0x7ffffff) * 0x60 + iVar10;
  param_1[2] = (void *)(uVar6 * 0x60 + (int)pvVar1);
  return;
}
