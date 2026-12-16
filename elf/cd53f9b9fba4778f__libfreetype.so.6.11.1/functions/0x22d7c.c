// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022d7c
// 地址：0x22d7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00022d7c(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_40;
  int local_38;

  iVar3 = param_1[2];
  iVar14 = *(int *)(iVar3 + param_4 * 8);
  iVar5 = *(int *)(iVar3 + param_5 * 8);
  iVar8 = *param_1;
  iVar4 = param_1[1];
  if (iVar5 < iVar14) {
    local_40 = *(int *)(iVar4 + param_5 * 8);
    iVar12 = *(int *)(iVar8 + param_4 * 8);
    iVar9 = *(int *)(iVar8 + param_5 * 8);
    iVar7 = *(int *)(iVar4 + param_4 * 8);
    iVar10 = local_40 - iVar9;
    iVar11 = iVar7 - iVar12;
    iVar6 = iVar5;
  }
  else {
    iVar9 = *(int *)(iVar8 + param_4 * 8);
    local_40 = *(int *)(iVar4 + param_4 * 8);
    iVar12 = *(int *)(iVar8 + param_5 * 8);
    iVar7 = *(int *)(iVar4 + param_5 * 8);
    iVar10 = local_40 - iVar9;
    iVar11 = iVar7 - iVar12;
    if (iVar14 == iVar5) {
      if (param_3 < param_2) {
        return;
      }
      do {
        iVar3 = *(int *)(iVar8 + param_2 * 8);
        iVar14 = iVar11;
        if (iVar3 <= iVar9) {
          iVar14 = iVar10;
        }
        *(int *)(iVar4 + param_2 * 8) = iVar14 + iVar3;
        param_2 = param_2 + 1;
      } while (param_2 <= param_3);
      return;
    }
    iVar6 = iVar14;
    iVar14 = iVar5;
  }
  if (param_3 < param_2) {
    return;
  }
  bVar2 = false;
  local_38 = 0;
  while( true ) {
    iVar13 = *(int *)(iVar8 + param_2 * 8);
    iVar8 = param_2 * 8;
    iVar5 = iVar13 + iVar10;
    if ((iVar9 < iVar13) && (iVar5 = iVar13 + iVar11, iVar13 < iVar12)) {
      if (!bVar2) {
        local_38 = FT_DivFix(iVar7 - local_40,iVar14 - iVar6);
        iVar4 = param_1[1];
        iVar3 = param_1[2];
      }
      lVar1 = (longlong)local_38 * (longlong)(*(int *)(iVar3 + iVar8) - iVar6);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      bVar2 = true;
      iVar5 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + local_40;
    }
    param_2 = param_2 + 1;
    *(int *)(iVar4 + iVar8) = iVar5;
    if (param_3 < param_2) break;
    iVar8 = *param_1;
  }
  return;
}
