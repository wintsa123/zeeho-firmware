// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x42c、0x8000、0x10000。
// 名称：FUN_00041188
// 地址：0x41188
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00041188(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;

  param_1 = param_3 * 0x1c + param_1;
  psVar3 = *(short **)(param_1 + 0x40);
  iVar11 = *(int *)(param_1 + 0x38);
  iVar14 = param_2 + param_3 * 0x42c;
  iVar12 = *(int *)(iVar14 + 0x2c);
  lVar1 = (longlong)iVar12 * (longlong)(int)(*(uint *)(param_2 + 0x28) / 0x28);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  uVar9 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  if (0x1f < (int)uVar9) {
    uVar9 = 0x20;
  }
  if (psVar3 < psVar3 + iVar11 * 0x18) {
    iVar14 = *(int *)(iVar14 + 0x104);
    piVar7 = (int *)(param_2 + param_3 * 0x42c + 0x108);
    psVar5 = psVar3;
    do {
      psVar4 = psVar5 + 0x18;
      if (iVar14 != 0) {
        piVar17 = (int *)0x0;
        piVar10 = piVar7;
        uVar15 = uVar9;
        do {
          if ((piVar10[6] << 0x1f < 0) &&
             ((uint)((int)*(char *)((int)psVar5 + 0xd) == *(int *)(param_1 + 0x44)) !=
              (piVar10[6] & 2U))) {
            iVar13 = (int)*psVar5;
            uVar8 = iVar13 - *piVar10;
            uVar16 = iVar13 - piVar10[3];
            iVar2 = *piVar10;
            piVar6 = piVar10;
            if ((int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)) <
                (int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f))) {
              piVar6 = piVar10 + 3;
              uVar8 = uVar16;
              iVar2 = piVar10[3];
            }
            if ((int)uVar8 < 0) {
              uVar8 = iVar2 - iVar13;
            }
            lVar1 = (longlong)iVar12 * (longlong)(int)uVar8;
            lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            uVar8 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
            if ((int)uVar8 < (int)uVar15) {
              uVar15 = uVar8;
              piVar17 = piVar6;
            }
          }
          piVar10 = piVar10 + 7;
        } while (piVar7 + iVar14 * 7 != piVar10);
        if (piVar17 != (int *)0x0) {
          *(int **)(psVar5 + 10) = piVar17;
        }
      }
      psVar5 = psVar4;
    } while (psVar4 < psVar3 + iVar11 * 0x18);
  }
  return;
}
