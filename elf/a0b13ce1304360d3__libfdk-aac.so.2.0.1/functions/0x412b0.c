// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0004145a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000412b0
// 地址：0x412b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000412b0(int param_1,int param_2,int param_3,int *param_4,int param_5,short *param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar11;
  int *piVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;

  if (0 < param_3) {
    iVar15 = 0;
    do {
      while (*param_6 <= iVar15) {
        iVar9 = *param_4;
        if (param_4[1] - iVar9 < *(int *)(param_6 + 10)) break;
        if ((int)((uint)(ushort)param_6[1] << 0x1f) < 0) {
          iVar5 = param_4[1] - iVar9 >> 2;
          iVar2 = iVar9 + iVar5;
          uVar12 = *(int *)(param_2 + iVar15 * 4) - 3;
          uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
          if (iVar9 < iVar2) {
            piVar7 = (int *)(param_1 + (iVar5 + iVar2 + 0x3fffffff) * 4);
            piVar1 = (int *)(param_1 + (iVar2 + 0x3fffffff) * 4);
            uVar16 = 0;
            piVar6 = (int *)(param_1 + (iVar5 + iVar5 + iVar2 + 0x3fffffff) * 4);
            uVar14 = 0;
            uVar17 = 0;
            uVar13 = 0;
            piVar10 = (int *)(param_1 + iVar9 * 4);
            do {
              piVar11 = piVar10 + 1;
              piVar1 = piVar1 + 1;
              piVar7 = piVar7 + 1;
              piVar6 = piVar6 + 1;
              iVar8 = *piVar10 << (uVar12 & 0xff);
              iVar9 = *piVar1 << (uVar12 & 0xff);
              iVar5 = *piVar7 << (uVar12 & 0xff);
              iVar3 = *piVar6 << (uVar12 & 0xff);
              uVar13 = (uint)((longlong)iVar8 * (longlong)iVar8 + ((ulonglong)uVar13 << 0x20) >>
                             0x20);
              uVar17 = (uint)((longlong)iVar9 * (longlong)iVar9 + ((ulonglong)uVar17 << 0x20) >>
                             0x20);
              uVar14 = (uint)((longlong)iVar5 * (longlong)iVar5 + ((ulonglong)uVar14 << 0x20) >>
                             0x20);
              uVar16 = (uint)((longlong)iVar3 * (longlong)iVar3 + ((ulonglong)uVar16 << 0x20) >>
                             0x20);
              piVar10 = piVar11;
            } while ((int *)(param_1 + iVar2 * 4) != piVar11);
            if ((int)uVar13 < (int)uVar17) {
              uVar12 = uVar13;
              uVar13 = uVar17;
            }
            else {
              uVar12 = uVar17;
            }
            if ((int)uVar13 < (int)uVar14) {
              uVar13 = uVar14;
            }
            if ((int)uVar12 <= (int)uVar14) {
              uVar14 = uVar12;
            }
            if ((int)uVar13 < (int)uVar16) {
              uVar13 = uVar16;
            }
            if ((int)uVar14 <= (int)uVar16) {
              uVar16 = uVar14;
            }
            iVar9 = 0;
            if (uVar13 != 0) {
              if ((int)uVar13 < 0) {
                uVar12 = ~uVar13;
              }
              else {
                uVar12 = uVar13;
              }
              iVar9 = uVar13 << (LZCOUNT(uVar12) - 1U & 0xff);
              uVar16 = uVar16 << (LZCOUNT(uVar12) - 1U & 0xff);
            }
            if ((0 < (int)uVar16) &&
               ((int)((ulonglong)((longlong)iVar9 * (longlong)param_6[iVar15 + 0xc]) >> 0x10) <
                (int)((ulonglong)((longlong)(int)uVar16 * 0x40000000) >> 0x20) * 2))
            goto joined_r0x00041450;
          }
LAB_0004145a:
          uVar4 = 0;
        }
        else {
joined_r0x00041450:
          if ((int)((uint)(ushort)param_6[1] << 0x1e) < 0) {
            if (*(int *)(param_6 + 4) < 1) goto LAB_0004145a;
            uVar4 = 0x7fff;
            if ((int)((ulonglong)((longlong)*(int *)(param_6 + 4) * 0x40000000) >> 0x20) * 2 <=
                *(short *)(param_7 + iVar15 * 2) * 0x8000) {
              uVar4 = 0;
            }
          }
          else {
            uVar4 = 0x7fff;
          }
        }
        param_4 = param_4 + 1;
        *(undefined2 *)(param_5 + iVar15 * 2) = uVar4;
        iVar15 = iVar15 + 1;
        if (param_3 == iVar15) {
          return;
        }
      }
      param_4 = param_4 + 1;
      *(undefined2 *)(param_5 + iVar15 * 2) = 0;
      iVar15 = iVar15 + 1;
    } while (param_3 != iVar15);
  }
  return;
}
