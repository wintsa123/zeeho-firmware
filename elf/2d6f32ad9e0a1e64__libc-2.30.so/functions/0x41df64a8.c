// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df64a8
// 地址：0x41df64a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41df64a8(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;

  iVar8 = param_2[7];
  iVar6 = param_2[8];
  iVar11 = *param_2;
  bVar12 = SBORROW4(iVar8,iVar6);
  iVar3 = iVar8 - iVar6;
  if (iVar8 < iVar6) {
    bVar12 = SBORROW4(iVar6,iVar11);
    iVar3 = iVar6 - iVar11;
  }
  if (iVar3 < 0 != bVar12) {
    iVar3 = iVar8;
    iVar7 = iVar11;
    do {
      iVar9 = iVar6 - iVar3;
      if (iVar9 < iVar7 - iVar6) {
        iVar7 = iVar7 - iVar9;
        puVar2 = (undefined4 *)(param_1 + iVar3 * 4);
        puVar4 = (undefined4 *)(param_1 + iVar7 * 4);
        do {
          uVar5 = *puVar2;
          puVar1 = puVar2 + 1;
          *puVar2 = *puVar4;
          *puVar4 = uVar5;
          puVar2 = puVar1;
          iVar10 = iVar3;
          puVar4 = puVar4 + 1;
        } while ((undefined4 *)(param_1 + (iVar9 + iVar3) * 4) != puVar1);
      }
      else {
        iVar10 = (iVar7 - iVar6) + iVar3;
        puVar2 = (undefined4 *)(param_1 + iVar6 * 4);
        puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
        do {
          uVar5 = *puVar4;
          puVar1 = puVar4 + 1;
          *puVar4 = *puVar2;
          *puVar2 = uVar5;
          puVar2 = puVar2 + 1;
          puVar4 = puVar1;
        } while ((undefined4 *)(param_1 + iVar10 * 4) != puVar1);
      }
      iVar3 = iVar10;
    } while (iVar10 < iVar6 && iVar6 < iVar7);
  }
  param_2[8] = iVar11;
  param_2[7] = (iVar11 - iVar6) + iVar8;
  return;
}
