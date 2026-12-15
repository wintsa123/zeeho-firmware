// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000155e6、LAB_000155e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001556c
// 地址：0x1556c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_0001556c(int param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  byte *local_74;
  undefined1 *local_70;
  int local_6c;
  int local_64;

  iVar1 = *(int *)(param_1 + 0x538) >> 1;
  iVar9 = *(int *)(param_1 + 0x53c) >> 1;
  local_70 = param_3;
  if (*(int *)(param_1 + 0x60c) == 0) {
    if (0 < iVar1) {
      pbVar12 = param_2 + iVar1;
      uVar13 = iVar9 - 2;
      do {
        if (0 < iVar9) {
          uVar18 = 0;
          iVar10 = iVar9 + -1;
          local_64 = -iVar1;
          uVar14 = 0;
          local_74 = param_2;
          do {
            uVar15 = uVar14;
            if ((int)uVar14 < 6) {
              uVar15 = 6;
            }
            uVar6 = uVar14;
            if ((int)uVar14 < 4) {
              uVar6 = 4;
            }
            iVar7 = (uVar6 - 4) * iVar1;
            uVar6 = uVar14;
            if ((int)uVar14 < 2) {
              uVar6 = 2;
            }
            uVar11 = uVar14 + 2;
            iVar3 = (uVar6 - 2) * iVar1;
            if ((int)uVar14 < (int)uVar13) {
              uVar6 = uVar11;
            }
            else {
              uVar6 = uVar13;
            }
            if ((int)uVar14 < iVar9 + -4) {
              uVar17 = uVar14 + 4;
            }
            else {
              uVar17 = uVar13;
            }
            if ((int)uVar14 < iVar9 + -6) {
              uVar18 = uVar14 + 6;
            }
            if (iVar9 + -6 <= (int)uVar14) {
              uVar18 = uVar13;
            }
            iVar21 = iVar1 * (uVar14 * 2 + 2);
            local_70[uVar14 * 2 * iVar1] =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((short)(ushort)param_2[iVar1 * uVar17] * 5 +
                         (uint)param_2[iVar1 * uVar6] * -0x15 +
                         (short)(ushort)*local_74 * 0xf8 +
                         (short)(ushort)param_2[iVar3] * 0x1e +
                         (uint)param_2[iVar7] * -7 + (uint)param_2[(uVar15 - 6) * iVar1] + 0x80) >>
                  8));
            local_70[iVar21] =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((uint)param_2[iVar1 * uVar17] * -0x18 +
                         (short)(ushort)param_2[iVar1 * uVar6] * 0x6e +
                         (short)(ushort)*local_74 * 0xc2 +
                         (short)(ushort)param_2[iVar7] * 7 + (uint)param_2[iVar3] * -0x23 +
                         (uint)param_2[iVar1 * uVar18] * 4 + 0x80) >> 8));
            if (uVar14 < 5) {
              if (2 < (int)uVar14) {
                iVar7 = 1;
                goto LAB_000155e6;
              }
              if (uVar14 != 0) {
                iVar3 = 1;
                iVar7 = 1;
                goto LAB_000155e8;
              }
              iVar7 = iVar1;
              iVar3 = iVar1;
              local_6c = iVar1;
            }
            else {
              iVar7 = uVar14 - 5;
LAB_000155e6:
              iVar3 = uVar14 - 3;
LAB_000155e8:
              iVar7 = iVar1 * iVar7;
              iVar3 = iVar1 * iVar3;
              local_6c = local_64;
            }
            if ((int)uVar14 < iVar10) {
              iVar16 = uVar14 + 1;
            }
            else {
              iVar16 = iVar10;
            }
            if ((int)uVar14 < iVar9 + -3) {
              iVar8 = uVar14 + 3;
            }
            else {
              iVar8 = iVar10;
            }
            if ((int)uVar14 < iVar9 + -5) {
              iVar5 = uVar14 + 5;
            }
            else {
              iVar5 = iVar10;
            }
            if ((int)uVar14 < iVar9 + -7) {
              iVar21 = uVar14 + 7;
            }
            local_64 = local_64 + iVar1 * 2;
            local_74 = local_74 + iVar1 * 2;
            if (iVar9 + -7 <= (int)uVar14) {
              iVar21 = iVar10;
            }
            local_70[uVar14 * 2 * iVar1 + iVar1] =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((uint)param_2[iVar3] * -0x18 +
                         (short)(ushort)param_2[local_6c] * 0x6e +
                         (short)(ushort)param_2[iVar1 * iVar16] * 0xc2 +
                         (short)(ushort)param_2[iVar1 * iVar5] * 7 +
                         (uint)param_2[iVar1 * iVar8] * -0x23 + (uint)param_2[iVar7] * 4 + 0x80) >>
                  8));
            uVar18 = (uint)param_2[iVar3];
            local_70[iVar1 * (uVar14 * 2 + 3)] =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((short)(ushort)param_2[iVar3] * 5 +
                         (uint)param_2[local_6c] * -0x15 +
                         (short)(ushort)param_2[iVar1 * iVar16] * 0xf8 +
                         (short)(ushort)param_2[iVar1 * iVar8] * 0x1e +
                         (uint)param_2[iVar1 * iVar5] * -7 + (uint)param_2[iVar1 * iVar21] + 0x80)
                  >> 8));
            uVar14 = uVar11;
          } while ((int)uVar11 < iVar9);
        }
        param_2 = param_2 + 1;
        local_70 = local_70 + 1;
      } while (param_2 != pbVar12);
    }
  }
  else if (0 < iVar1) {
    pbVar12 = param_2 + iVar1;
    iVar10 = iVar9 + -1;
    do {
      if (0 < iVar9) {
        iVar7 = 0;
        pbVar19 = param_2;
        puVar20 = local_70;
        do {
          iVar3 = iVar7;
          if (iVar7 < 3) {
            iVar3 = 3;
          }
          iVar16 = iVar7 + 1;
          iVar21 = iVar7;
          if (iVar7 < 2) {
            iVar21 = 2;
          }
          iVar8 = (iVar21 + -2) * iVar1;
          iVar21 = iVar7;
          if (iVar7 < 1) {
            iVar21 = 1;
          }
          iVar5 = iVar16;
          if (iVar10 <= iVar7) {
            iVar5 = iVar10;
          }
          iVar4 = (iVar21 + -1) * iVar1;
          iVar21 = iVar7 + 2;
          if (iVar9 + -2 <= iVar7) {
            iVar21 = iVar10;
          }
          iVar22 = iVar7 + 3;
          if (iVar9 + -3 <= iVar7) {
            iVar22 = iVar10;
          }
          *puVar20 = *(undefined1 *)
                      (*(int *)(param_1 + 0x504) +
                      ((int)((short)(ushort)param_2[iVar1 * iVar21] * 7 +
                             (short)(ushort)*pbVar19 * 0xe3 +
                             (short)(ushort)param_2[iVar4] * 0x43 +
                             (uint)param_2[(iVar3 + -3) * iVar1] * 3 + (uint)param_2[iVar8] * -0x10
                             + (uint)param_2[iVar1 * iVar5] * -0x20 + 0x80) >> 8));
          bVar2 = *pbVar19;
          pbVar19 = pbVar19 + iVar1;
          puVar20[iVar1] =
               *(undefined1 *)
                (*(int *)(param_1 + 0x504) +
                ((int)((short)(ushort)param_2[iVar8] * 7 +
                       (short)(ushort)bVar2 * 0xe3 +
                       (short)(ushort)param_2[iVar1 * iVar5] * 0x43 +
                       (uint)param_2[iVar1 * iVar22] * 3 + (uint)param_2[iVar1 * iVar21] * -0x10 +
                       (uint)param_2[iVar4] * -0x20 + 0x80) >> 8));
          puVar20 = puVar20 + iVar1 * 2;
          iVar7 = iVar16;
        } while (iVar16 < iVar9);
      }
      param_2 = param_2 + 1;
      local_70 = local_70 + 1;
    } while (param_2 != pbVar12);
    return;
  }
  return;
}
