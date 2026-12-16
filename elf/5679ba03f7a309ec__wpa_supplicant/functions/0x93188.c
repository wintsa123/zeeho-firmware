// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093070、FUN_000c47ec，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00093188
// 地址：0x93188
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00093188(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;

  piVar6 = (int *)*param_1;
  iVar1 = FUN_00093070();
  if (((iVar1 == 0) && (*piVar6 != 0)) && (1 < *(uint *)(*piVar6 + 0x18))) {
    iVar2 = FUN_000c47ec(*(undefined1 *)(piVar6[3] + 0x18));
    uVar5 = 0;
    while( true ) {
      if (*(uint *)(*piVar6 + 0x18) <= uVar5) break;
      piVar4 = *(int **)(*(int *)(*piVar6 + 0x34) + uVar5 * 4);
      if (((piVar6 != piVar4) && (piVar4 != (int *)0x0)) &&
         ((piVar4[3] != 0 &&
          (iVar3 = FUN_000c47ec(*(undefined1 *)(piVar4[3] + 0x18)), iVar3 != iVar2)))) {
        for (uVar7 = 0; uVar7 < (uint)piVar4[9]; uVar7 = uVar7 + 1) {
          iVar3 = *(int *)(piVar4[10] + uVar7 * 4);
          if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x10) << 0x1f) < 0)) {
            FUN_00093070();
          }
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  return iVar1;
}
