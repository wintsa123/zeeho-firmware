// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a998
// 地址：0x2a998
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002a998(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  double *pdVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;

  iVar11 = *param_2;
  iVar1 = *(int *)(param_1 + 0x38);
  puVar3 = (undefined2 *)*param_3;
  iVar9 = *(int *)(param_1 + 0x44);
  iVar10 = *(int *)(param_1 + 0x48);
  if (0 < param_4) {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar12 = *(int *)(param_1 + 0x40);
    iVar14 = 0;
    iVar15 = *(int *)(param_1 + 0x34);
    do {
      iVar6 = *(int *)(iVar12 + iVar10 * 4) + iVar9;
      iVar9 = iVar9 + 1;
      if (iVar15 <= iVar6) {
        iVar6 = iVar6 - iVar15;
      }
      if (iVar15 <= iVar9) {
        iVar9 = iVar9 - iVar15;
      }
      if (0 < param_5) {
        pdVar7 = (double *)(iVar1 + param_5 * iVar6 * 8);
        pdVar2 = (double *)(iVar1 + param_5 * iVar9 * 8);
        puVar13 = puVar3 + param_5;
        psVar8 = (short *)(iVar11 + -2);
        puVar4 = puVar3;
        do {
          dVar16 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          psVar8 = psVar8 + 1;
          dVar17 = (double)VectorSignedToFloat((int)*psVar8,(byte)(in_fpscr >> 0x16) & 3);
          dVar16 = dVar16 * *(double *)(param_1 + 0x20) + dVar17 * *(double *)(param_1 + 8);
          *pdVar2 = dVar16;
          pdVar2 = pdVar2 + 1;
          puVar3 = puVar4 + 1;
          *puVar4 = (short)(longlong)(dVar16 * *(double *)(param_1 + 0x10));
          puVar4 = puVar3;
        } while (puVar3 != puVar13);
        iVar11 = iVar11 + param_5 * 2;
      }
      iVar10 = iVar10 + 1;
      iVar14 = iVar14 + 1;
      if (iVar5 <= iVar10) {
        iVar10 = iVar10 - iVar5;
      }
    } while (param_4 != iVar14);
  }
  *(int *)(param_1 + 0x44) = iVar9;
  *(int *)(param_1 + 0x48) = iVar10;
  return;
}
