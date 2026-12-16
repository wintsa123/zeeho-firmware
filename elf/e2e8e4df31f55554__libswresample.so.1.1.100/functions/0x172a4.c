// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_00019d28，操作全局量 LAB_00017394，根据条件分支处理，包含循环遍历。
// 名称：FUN_000172a4
// 地址：0x172a4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_000172a4(int param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  short *psVar11;
  short *psVar10;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  bool bVar24;
  undefined8 uVar25;

  uVar13 = *(uint *)(param_1 + 0x30);
  uVar18 = *(uint *)(param_1 + 0x34);
  iVar21 = (int)*(uint *)(param_1 + 0x20) >> (uVar13 & 0xff);
  iVar17 = *(int *)(param_1 + 0x24);
  uVar16 = *(uint *)(param_1 + 0x20) & uVar18;
  if (0 < param_4) {
    iVar22 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 4);
    uVar25 = VectorShiftRight(CONCAT44(iVar22,iVar22),0x20);
    iVar7 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)(param_1 + 0x18);
    puVar19 = param_2;
    do {
      while( true ) {
        psVar9 = (short *)(iVar6 + uVar16 * iVar2 * 2);
        if (iVar4 < 1) {
          uVar15 = 0;
        }
        else {
          iVar3 = 0;
          iVar14 = 0;
          psVar5 = (short *)(param_3 + iVar21 * 2);
          psVar10 = psVar9;
          psVar23 = psVar9 + iVar2;
          do {
            psVar11 = psVar10 + 1;
            iVar14 = (int)*psVar5 * (int)*psVar10 + iVar14;
            iVar3 = (int)*psVar5 * (int)*psVar23 + iVar3;
            psVar5 = psVar5 + 1;
            psVar10 = psVar11;
            psVar23 = psVar23 + 1;
          } while (psVar9 + iVar4 != psVar11);
          lVar1 = (longlong)(iVar3 - iVar14) * (longlong)iVar17;
          iVar3 = FUN_00019d28((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),(int)uVar25,
                               (int)((ulonglong)uVar25 >> 0x20));
          uVar15 = iVar14 + iVar3 + 0x4000;
          uVar12 = (int)uVar15 >> 0xf;
          bVar24 = uVar12 + 0x8000 < 0x10000;
          if (bVar24) {
            uVar15 = (uint)(short)uVar12;
          }
          else {
            uVar12 = 0x7fff;
          }
          if (!bVar24) {
            uVar15 = uVar12 ^ (int)uVar15 >> 0x1f;
          }
        }
        puVar20 = puVar19 + 1;
        *puVar19 = (short)uVar15;
        iVar17 = iVar17 + iVar7;
        uVar15 = uVar16 + iVar8;
        puVar19 = puVar20;
        if (iVar17 < iVar22) break;
        iVar17 = iVar17 - iVar22;
        uVar16 = uVar18 & uVar15 + 1;
        iVar21 = iVar21 + ((int)(uVar15 + 1) >> (uVar13 & 0xff));
        if (param_2 + param_4 == puVar20) goto LAB_00017394;
      }
      iVar21 = iVar21 + ((int)uVar15 >> (uVar13 & 0xff));
      uVar16 = uVar15 & uVar18;
    } while (param_2 + param_4 != puVar20);
  }
LAB_00017394:
  if (param_5 != 0) {
    *(int *)(param_1 + 0x24) = iVar17;
    *(uint *)(param_1 + 0x20) = uVar16;
  }
  return iVar21;
}
