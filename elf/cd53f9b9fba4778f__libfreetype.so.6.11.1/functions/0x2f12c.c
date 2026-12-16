// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FT_DivFix，操作全局量 LAB_0002f144、LAB_0002f1e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f12c
// 地址：0x2f12c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f12c(int param_1,int param_2,int param_3,int *param_4,int param_5,char param_6,
                 int *param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;

  if (param_6 == '\0') {
    iVar2 = *param_4;
    goto LAB_0002f144;
  }
  iVar12 = param_7[6];
  uVar7 = param_5 + param_3;
  iVar3 = *param_7;
  iVar6 = param_7[1];
  lVar1 = (longlong)param_1 * (longlong)(int)uVar7 +
          (ulonglong)((int)((longlong)param_1 * (longlong)(int)uVar7 >> 0x3f) + 0x8000);
  uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  bVar14 = SBORROW4(uVar7,uVar9);
  iVar2 = uVar7 - uVar9;
  bVar13 = uVar7 == uVar9;
  if ((int)uVar9 <= (int)uVar7) {
    bVar14 = SBORROW4(param_1,0x10000);
    iVar2 = param_1 + -0x10000;
    bVar13 = param_1 == 0x10000;
  }
  if (bVar13 || iVar2 < 0 != bVar14) {
    lVar1 = (longlong)param_2 * (longlong)(int)uVar9 +
            (ulonglong)((int)((longlong)param_2 * (longlong)(int)uVar9 >> 0x3f) + 0x8000);
    uVar7 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    if ((int)uVar7 <= (int)uVar9) {
      uVar7 = iVar12 << 0x10;
    }
  }
  else {
    uVar7 = iVar12 << 0x10;
    uVar9 = 0;
  }
  if ((int)uVar7 < iVar3 * 0x10000) {
    iVar2 = FT_DivFix(iVar6 << 0x10,param_2);
    *param_4 = iVar2;
  }
  else {
    iVar11 = param_7[2];
    iVar8 = param_7[3];
    iVar2 = param_7[5];
    iVar10 = param_7[4];
    iVar5 = param_7[7];
    if ((int)uVar7 < iVar11 * 0x10000) {
      iVar4 = FT_DivFix(iVar3 << 0x10,param_2);
      if (iVar11 - iVar3 == 0) goto LAB_0002f1e8;
      iVar2 = FT_DivFix(iVar8 - iVar6,iVar11 - iVar3);
      lVar1 = (longlong)iVar2 * (longlong)(int)(uVar9 - iVar4);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      iVar2 = FT_DivFix(iVar6 << 0x10,param_2);
      iVar2 = iVar2 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
      *param_4 = iVar2;
    }
    else if ((int)uVar7 < iVar10 * 0x10000) {
LAB_0002f1e8:
      iVar3 = FT_DivFix(iVar11 << 0x10,param_2);
      if (iVar10 - iVar11 == 0) {
LAB_0002f24a:
        iVar3 = FT_DivFix(iVar10 << 0x10,param_2);
        if (iVar12 - iVar10 == 0) goto LAB_0002f27a;
        iVar6 = FT_DivFix(iVar5 - iVar2,iVar12 - iVar10);
      }
      else {
        iVar6 = FT_DivFix(iVar2 - iVar8,iVar10 - iVar11);
        iVar2 = iVar8;
      }
      lVar1 = (longlong)iVar6 * (longlong)(int)(uVar9 - iVar3);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      iVar2 = FT_DivFix(iVar2 << 0x10,param_2);
      iVar2 = iVar2 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
      *param_4 = iVar2;
    }
    else {
      if ((int)uVar7 < iVar12 * 0x10000) goto LAB_0002f24a;
LAB_0002f27a:
      iVar2 = FT_DivFix(iVar5 << 0x10,param_2);
      *param_4 = iVar2;
    }
  }
  iVar2 = FT_DivFix(iVar2,param_1 << 1);
LAB_0002f144:
  *param_4 = iVar2 + param_5 / 2;
  return;
}
