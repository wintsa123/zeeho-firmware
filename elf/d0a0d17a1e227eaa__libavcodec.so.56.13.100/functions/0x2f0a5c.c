// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00340694，使用字符串 "packet too small "，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f0a5c
// 地址：0x2f0a5c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f0a5c(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  uVar12 = *(uint *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x30) != 0x92) {
    uVar12 = uVar12 + 0x3f & 0xffffffc0;
  }
  puVar15 = *(uint **)(param_4 + 0x18);
  if (*(int *)(param_4 + 0x1c) < (int)(*(int *)(param_1 + 0x7c) * uVar12 * 4)) {
    av_log(param_1,0x10,"packet too small\n");
    iVar4 = -0x41444e49;
  }
  else {
    iVar4 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x7c);
      iVar17 = *param_2;
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      if (0 < iVar4) {
        iVar11 = *(int *)(param_1 + 0x78);
        iVar16 = param_2[8];
        iVar18 = 0;
        iVar13 = iVar11 * 6 + 6 + iVar17;
        do {
          if (0 < iVar11) {
            if (*(int *)(param_1 + 0x30) == 0x41565250) {
              iVar7 = iVar17 + 6;
              puVar14 = puVar15;
              do {
                uVar8 = *puVar14;
                iVar6 = iVar7 + 6;
                uVar3 = (ushort)(uVar8 >> 0x10);
                *(ushort *)(iVar7 + -4) =
                     (ushort)((uVar8 >> 6 & 0xffff) >> 10) | (ushort)(uVar8 >> 6) & 0xffc0;
                *(ushort *)(iVar7 + -2) = (ushort)((uVar8 & 0xfff) >> 6) | (ushort)(uVar8 << 4);
                *(ushort *)(iVar7 + -6) = uVar3 & 0xffc0 | uVar3 >> 10;
                iVar7 = iVar6;
                puVar14 = puVar14 + 1;
              } while (iVar13 != iVar6);
            }
            else {
              iVar7 = iVar17 + 6;
              puVar14 = puVar15;
              if (*(int *)(param_1 + 0x30) == 0x86) {
                do {
                  uVar10 = *puVar14;
                  iVar6 = iVar7 + 6;
                  uVar8 = (uVar10 >> 8 & 0xff) << 0x10;
                  uVar1 = uVar10 << 0x18 | uVar8;
                  uVar2 = (uVar10 >> 0x10 & 0xff) << 8;
                  uVar9 = uVar1 | uVar2;
                  uVar5 = uVar9 | uVar10 >> 0x18;
                  *(ushort *)(iVar7 + -4) =
                       (ushort)((uVar5 >> 4 & 0xffff) >> 10) |
                       (ushort)((uVar1 | uVar2 & 0xfffffc00) >> 4);
                  *(ushort *)(iVar7 + -2) =
                       (ushort)((uVar2 & 0x3ff | uVar10 >> 0x18) >> 4) | (ushort)(uVar5 << 6);
                  *(ushort *)(iVar7 + -6) =
                       (ushort)((uVar9 >> 0xe & 0xffff) >> 10) |
                       (ushort)((uVar10 << 0x18 | uVar8 & 0xfff00000) >> 0xe);
                  iVar7 = iVar6;
                  puVar14 = puVar14 + 1;
                } while (iVar13 != iVar6);
              }
              else {
                do {
                  uVar9 = *puVar14;
                  iVar6 = iVar7 + 6;
                  uVar8 = uVar9 >> 8 & 0xff;
                  uVar1 = uVar9 << 0x18 | uVar8 << 0x10;
                  uVar2 = (uVar9 >> 0x10 & 0xff) << 8;
                  uVar10 = uVar1 | uVar2 | uVar9 >> 0x18;
                  *(ushort *)(iVar7 + -4) =
                       (ushort)((uVar10 >> 6 & 0xffff) >> 10) |
                       (ushort)((uVar1 | uVar2 & 0xfffff000) >> 6);
                  *(ushort *)(iVar7 + -2) =
                       (ushort)((uVar2 & 0xfff | uVar9 >> 0x18) >> 6) | (ushort)(uVar10 << 4);
                  *(ushort *)(iVar7 + -6) =
                       (ushort)((uVar9 << 0x18) >> 0x10) | (ushort)uVar8 & 0xffc0 |
                       (ushort)(uVar1 >> 0x1a);
                  iVar7 = iVar6;
                  puVar14 = puVar14 + 1;
                } while (iVar13 != iVar6);
              }
            }
            puVar15 = puVar15 + iVar11;
          }
          iVar18 = iVar18 + 1;
          iVar17 = iVar17 + iVar16;
          iVar13 = iVar13 + iVar16;
          puVar15 = puVar15 + (uVar12 - iVar11);
        } while (iVar4 != iVar18);
      }
      *param_3 = 1;
      iVar4 = *(int *)(param_4 + 0x1c);
    }
  }
  return iVar4;
}
