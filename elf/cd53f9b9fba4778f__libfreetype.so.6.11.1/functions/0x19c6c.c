// 功能：实现 FT_Outline_Check：检查条件或比较数据并返回判断结果；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Check
// 地址：0x19c6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Check(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  if (param_1 == (short *)0x0) {
    return 6;
  }
  iVar6 = (int)param_1[1];
  iVar9 = (int)*param_1;
  uVar5 = 0;
  if (param_1[1] != 0 || *param_1 != 0) {
    iVar3 = iVar9;
    if (0 < iVar9) {
      iVar3 = iVar6;
    }
    if (iVar3 < 1) {
      return 6;
    }
    iVar8 = 0;
    psVar7 = (short *)(*(int *)(param_1 + 6) + -2);
    iVar3 = -1;
    do {
      psVar7 = psVar7 + 1;
      iVar4 = (int)*psVar7;
      iVar8 = iVar8 + 1;
      bVar10 = SBORROW4(iVar6,iVar4);
      iVar1 = iVar6 - iVar4;
      iVar2 = iVar6;
      if (iVar4 < iVar6) {
        bVar10 = SBORROW4(iVar4,iVar3);
        iVar1 = iVar4 - iVar3;
        iVar2 = iVar3;
      }
      if (iVar2 == iVar4 || iVar1 < 0 != bVar10) {
        return 6;
      }
      iVar3 = iVar4;
    } while (iVar8 < iVar9);
    if (iVar6 + -1 == iVar4) {
      uVar5 = 0;
    }
    else {
      uVar5 = 6;
    }
  }
  return uVar5;
}
