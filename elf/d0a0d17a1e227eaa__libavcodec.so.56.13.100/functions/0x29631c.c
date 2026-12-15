// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_00296ec4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0029631c
// 地址：0x29631c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined1 FUN_0029631c(int *param_1,short *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;

  iVar10 = *param_1;
  iVar11 = (int)*param_2;
  iVar7 = (param_1[1] - iVar10) + 1;
  iVar3 = FUN_003e7d00((param_1[2] - iVar10) * iVar11 + iVar11 + -1,iVar7);
  iVar13 = (int)param_2[1];
  if (iVar3 < iVar13) {
    psVar4 = param_2 + 1;
    iVar9 = 1;
    do {
      iVar8 = iVar9;
      psVar4 = psVar4 + 1;
      iVar13 = (int)*psVar4;
      iVar9 = iVar8 + 1;
    } while (iVar3 < iVar13);
    iVar3 = (int)param_2[iVar8];
  }
  else {
    iVar9 = 1;
    iVar3 = iVar11;
  }
  iVar3 = FUN_003e7d00(iVar3 * iVar7,iVar11);
  param_1[1] = iVar3 + iVar10 + -1;
  iVar3 = FUN_003e7d00(iVar7 * iVar13,iVar11);
  *param_1 = iVar3 + iVar10;
  uVar2 = *(undefined1 *)((int)param_2 + iVar9 + 0x404);
  FUN_00296ec4(param_2,iVar9);
  iVar3 = *param_1;
  uVar5 = param_1[1];
  do {
    if ((int)uVar5 < 0x8000) {
      iVar10 = param_1[2];
      uVar6 = uVar5;
      iVar7 = iVar3;
    }
    else if (iVar3 < 0x8000) {
      uVar6 = uVar5 - 0x4000;
      iVar7 = iVar3 + -0x4000;
      if (iVar3 < 0x4000 || 0xbfff < (int)uVar5) {
        return uVar2;
      }
      iVar10 = param_1[2] + -0x4000;
    }
    else {
      iVar7 = iVar3 + -0x8000;
      uVar6 = uVar5 - 0x8000;
      iVar10 = param_1[2] + -0x8000;
    }
    piVar14 = (int *)param_1[3];
    iVar3 = iVar7 << 1;
    uVar5 = uVar6 << 1 | 1;
    param_1[1] = uVar5;
    uVar6 = piVar14[2];
    iVar7 = *piVar14;
    param_1[2] = iVar10 << 1;
    uVar12 = uVar6 & 7;
    *param_1 = iVar3;
    bVar1 = *(byte *)(iVar7 + (uVar6 >> 3));
    if ((int)uVar6 < piVar14[4]) {
      uVar6 = uVar6 + 1;
    }
    piVar14[2] = uVar6;
    param_1[2] = ((uint)bVar1 << uVar12 & 0xff) >> 7 | iVar10 << 1;
  } while( true );
}
