// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00046214、memmove，操作全局量 LAB_000466a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046648
// 地址：0x46648
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00046648(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;

  iVar12 = *param_1 + -1;
  if (0 < iVar12) {
    iVar19 = iVar12 * 0x10;
    do {
      iVar13 = iVar12 + -1;
      iVar14 = param_1[2];
      iVar7 = iVar14 + iVar19;
      puVar18 = (undefined4 *)(iVar7 + 8);
      iVar10 = iVar13;
      do {
        pbVar1 = *(byte **)(iVar7 + -8);
        uVar9 = *(uint *)(iVar7 + -0x10);
        if (*(uint *)(iVar14 + iVar19) <= *(uint *)(iVar7 + -0x10)) {
          uVar9 = *(uint *)(iVar14 + iVar19);
        }
        if (uVar9 < 8) {
          pbVar3 = (byte *)*puVar18;
        }
        else {
          pbVar5 = (byte *)*puVar18;
          pbVar4 = pbVar1;
          do {
            pbVar3 = pbVar5 + 1;
            uVar9 = uVar9 - 8;
            pbVar1 = pbVar4 + 1;
            if ((*pbVar5 & *pbVar4) != 0) goto LAB_000466a8;
            pbVar5 = pbVar3;
            pbVar4 = pbVar1;
          } while (7 < uVar9);
        }
        if ((uVar9 != 0) && (((uint)(*pbVar3 & *pbVar1) & ~(0xff >> (uVar9 & 0xff))) != 0)) {
LAB_000466a8:
          iVar7 = iVar10;
          if (iVar10 <= iVar12) {
            if (iVar12 <= iVar10) break;
            iVar7 = iVar12;
            iVar12 = iVar10;
          }
          if (iVar7 < *param_1) {
            iVar10 = iVar7 * 0x10;
            puVar18 = (undefined4 *)(iVar14 + iVar10);
            uVar9 = *(uint *)(iVar14 + iVar10);
            if (uVar9 != 0) {
              puVar17 = (uint *)(iVar14 + iVar12 * 0x10);
              uVar15 = *(uint *)(iVar14 + iVar12 * 0x10);
              if (uVar15 < uVar9) {
                iVar12 = FUN_00046214(puVar17 + 1,puVar17 + 2,uVar9,param_2);
                if (iVar12 != 0) {
                  return iVar12;
                }
                do {
                  uVar16 = uVar15 + 1;
                  if (uVar15 < *puVar17) {
                    *(byte *)(puVar17[2] + ((int)uVar15 >> 3)) =
                         *(byte *)(puVar17[2] + ((int)uVar15 >> 3)) & ~(byte)(0x80 >> (uVar15 & 7));
                  }
                  uVar15 = uVar16;
                } while (uVar9 != uVar16);
              }
              pbVar1 = (byte *)puVar18[2];
              uVar9 = uVar9 + 7 >> 3;
              if (uVar9 != 0) {
                pbVar3 = (byte *)(puVar17[2] - 1);
                pbVar5 = pbVar1;
                do {
                  pbVar4 = pbVar5 + 1;
                  pbVar3 = pbVar3 + 1;
                  *pbVar3 = *pbVar3 | *pbVar5;
                  pbVar5 = pbVar4;
                } while (pbVar4 != pbVar1 + uVar9);
              }
            }
            *(undefined4 *)(iVar14 + iVar10) = 0;
            puVar18[3] = 0;
            iVar12 = *param_1 + -1;
            iVar7 = iVar12 - iVar7;
            if (0 < iVar7) {
              uVar2 = *puVar18;
              uVar6 = puVar18[1];
              uVar8 = puVar18[2];
              uVar11 = puVar18[3];
              memmove(puVar18,puVar18 + 4,iVar7 * 0x10);
              puVar18 = puVar18 + iVar7 * 4;
              *puVar18 = uVar2;
              puVar18[1] = uVar6;
              puVar18[2] = uVar8;
              puVar18[3] = uVar11;
              iVar12 = *param_1 + -1;
            }
            *param_1 = iVar12;
          }
          break;
        }
        iVar7 = iVar7 + -0x10;
        bVar20 = iVar10 != 0;
        iVar10 = iVar10 + -1;
      } while (bVar20);
      iVar19 = iVar19 + -0x10;
      iVar12 = iVar13;
    } while (iVar13 != 0);
  }
  return 0;
}
