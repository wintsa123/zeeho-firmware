// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00270318、FUN_003e7f94，操作全局量 DAT_004a4e8c、PTR_DAT_005b39d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00270b0c
// 地址：0x270b0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00270b0c(int param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  undefined *puVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint *puVar33;
  uint *puVar34;
  byte *pbVar35;
  uint *puVar36;
  uint uVar37;
  byte *pbVar38;
  bool bVar39;
  undefined8 uVar40;
  int local_214;
  byte *local_210;
  byte *local_20c;
  byte *local_208;
  byte *local_204;
  uint *local_200;
  int local_1d8;
  int local_1d4;
  int local_1b8;
  int local_1ac;
  uint *local_19c;
  undefined4 *local_198;
  int local_184;
  byte *local_180;
  byte *local_17c;
  int local_178;
  int local_174;
  undefined4 local_16c;
  byte local_168 [32];
  byte local_148 [32];
  byte local_128 [32];
  byte abStack_108 [32];
  byte local_e8 [196];

  iVar9 = FUN_00270318(*(int *)(param_1 + 0x14) / 1000,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24));
  iVar13 = *(int *)(&DAT_004a4e8c + iVar9 * 4);
  puVar21 = (&PTR_DAT_005b39d0)[iVar9];
  local_1ac = iVar13;
  if (*(int *)(param_1 + 0x1c) == 1) {
    local_1ac = (*(int *)(param_1 + 0x20) + 1) * 4;
    if (iVar13 <= local_1ac) {
      local_1ac = iVar13;
    }
    if (0 < local_1ac) goto LAB_00270b68;
    iVar9 = 0;
  }
  else {
    if (iVar13 < 1) goto LAB_00270c48;
LAB_00270b68:
    iVar30 = *(int *)(param_1 + 0x18);
    pbVar23 = local_168;
    iVar9 = 0;
    pbVar35 = pbVar23 + local_1ac;
    do {
      uVar16 = (uint)(byte)puVar21[iVar9];
      if (0 < iVar30) {
        uVar22 = *(uint *)(param_1 + 0x450);
        iVar31 = *(int *)(param_1 + 0x448);
        uVar26 = *(uint *)(param_1 + 0x458);
        uVar10 = *(uint *)(iVar31 + (uVar22 >> 3));
        uVar32 = uVar22 + uVar16;
        if (uVar26 <= uVar22 + uVar16) {
          uVar32 = uVar26;
        }
        *(uint *)(param_1 + 0x450) = uVar32;
        *pbVar23 = (byte)(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                            (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar22 & 7)) >>
                         (0x20 - uVar16 & 0xff));
        if (iVar30 != 1) {
          uVar22 = *(uint *)(iVar31 + (uVar32 >> 3));
          uVar10 = uVar32 + uVar16;
          if (uVar26 <= uVar32 + uVar16) {
            uVar10 = uVar26;
          }
          *(uint *)(param_1 + 0x450) = uVar10;
          pbVar23[0x20] =
               (byte)(((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                       | uVar22 >> 0x18) << (uVar32 & 7)) >> (0x20 - uVar16 & 0xff));
        }
      }
      pbVar23 = pbVar23 + 1;
      iVar9 = iVar9 + (1 << uVar16);
    } while (pbVar35 != pbVar23);
  }
  if (local_1ac < iVar13) {
    uVar32 = *(uint *)(param_1 + 0x458);
    iVar30 = *(int *)(param_1 + 0x448);
    uVar16 = *(uint *)(param_1 + 0x450);
    pbVar23 = local_168 + local_1ac;
    do {
      uVar10 = (uint)(byte)puVar21[iVar9];
      uVar26 = uVar16 & 7;
      uVar22 = *(uint *)(iVar30 + (uVar16 >> 3));
      uVar16 = uVar16 + uVar10;
      if (uVar32 <= uVar16) {
        uVar16 = uVar32;
      }
      iVar9 = iVar9 + (1 << uVar10);
      *(uint *)(param_1 + 0x450) = uVar16;
      bVar4 = (byte)(((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                      | uVar22 >> 0x18) << uVar26) >> (0x20 - uVar10 & 0xff));
      pbVar35 = pbVar23 + 1;
      *pbVar23 = bVar4;
      pbVar23[0x20] = bVar4;
      pbVar23 = pbVar35;
    } while (local_168 + iVar13 != pbVar35);
  }
LAB_00270c48:
  if ((0 < iVar13) && (iVar9 = *(int *)(param_1 + 0x18), 0 < iVar9)) {
    pbVar35 = local_128;
    pcVar17 = (char *)((int)&local_16c + 3);
    pbVar23 = pbVar35;
    do {
      while( true ) {
        pcVar1 = pcVar17 + 1;
        if (*pcVar1 != '\0') {
          uVar32 = *(uint *)(param_1 + 0x450);
          uVar10 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar32 >> 3));
          uVar16 = uVar32 + 2;
          if (*(uint *)(param_1 + 0x458) <= uVar32 + 2) {
            uVar16 = *(uint *)(param_1 + 0x458);
          }
          *(uint *)(param_1 + 0x450) = uVar16;
          *pbVar23 = (byte)(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                              (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar32 & 7)) >>
                           0x1e);
        }
        if ((iVar9 != 1) && (pcVar17[0x21] != '\0')) break;
        pbVar23 = pbVar23 + 1;
        pcVar17 = pcVar1;
        if (pbVar35 + iVar13 == pbVar23) goto LAB_00270ce2;
      }
      uVar10 = *(uint *)(param_1 + 0x450);
      pbVar38 = pbVar23 + 1;
      uVar32 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
      uVar16 = *(uint *)(param_1 + 0x458);
      if (uVar10 + 2 <= *(uint *)(param_1 + 0x458)) {
        uVar16 = uVar10 + 2;
      }
      *(uint *)(param_1 + 0x450) = uVar16;
      pbVar23[0x20] =
           (byte)(((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
                   uVar32 >> 0x18) << (uVar10 & 7)) >> 0x1e);
      pcVar17 = pcVar1;
      pbVar23 = pbVar38;
    } while (pbVar35 + iVar13 != pbVar38);
LAB_00270ce2:
    pbVar23 = local_e8;
    pbVar38 = local_168;
    iVar30 = 0;
    do {
      iVar31 = 0;
      pbVar18 = pbVar23;
      do {
        if (pbVar38[iVar31] != 0) {
          bVar4 = pbVar35[iVar31];
          if (bVar4 == 2) {
            uVar10 = *(uint *)(param_1 + 0x450);
            uVar32 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
            uVar16 = *(uint *)(param_1 + 0x458);
            if (uVar10 + 6 <= *(uint *)(param_1 + 0x458)) {
              uVar16 = uVar10 + 6;
            }
            *(uint *)(param_1 + 0x450) = uVar16;
            bVar2 = (byte)(((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                             (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar10 & 7)) >> 0x18
                          );
            bVar4 = bVar2 >> 2;
            *pbVar18 = bVar4;
            pbVar18[1] = bVar4;
            pbVar18[2] = bVar2 >> 2;
          }
          else if (bVar4 == 3) {
            uVar32 = *(uint *)(param_1 + 0x450);
            uVar10 = *(uint *)(param_1 + 0x458);
            uVar16 = uVar32 + 6;
            if (uVar10 <= uVar32 + 6) {
              uVar16 = uVar10;
            }
            uVar26 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar32 >> 3));
            *(uint *)(param_1 + 0x450) = uVar16;
            uVar29 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar16 >> 3));
            uVar22 = uVar16 + 6;
            if (uVar10 <= uVar16 + 6) {
              uVar22 = uVar10;
            }
            *(uint *)(param_1 + 0x450) = uVar22;
            *pbVar18 = (byte)(((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar32 & 7)) >>
                             0x1a);
            bVar4 = (byte)(((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                             (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar16 & 7)) >> 0x1a
                          );
            pbVar18[2] = bVar4;
            pbVar18[1] = bVar4;
          }
          else if (bVar4 == 1) {
            uVar32 = *(uint *)(param_1 + 0x450);
            uVar10 = *(uint *)(param_1 + 0x458);
            uVar16 = uVar32 + 6;
            if (uVar10 <= uVar32 + 6) {
              uVar16 = uVar10;
            }
            uVar26 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar32 >> 3));
            *(uint *)(param_1 + 0x450) = uVar16;
            uVar29 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar16 >> 3));
            uVar22 = uVar16 + 6;
            if (uVar10 <= uVar16 + 6) {
              uVar22 = uVar10;
            }
            *(uint *)(param_1 + 0x450) = uVar22;
            bVar4 = (byte)(((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                             (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar32 & 7)) >> 0x1a
                          );
            *pbVar18 = bVar4;
            pbVar18[1] = bVar4;
            pbVar18[2] = (byte)(((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                                  (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar16 & 7)) >>
                               0x1a);
          }
          else {
            uVar32 = *(uint *)(param_1 + 0x450);
            uVar16 = uVar32 + 6;
            if (*(uint *)(param_1 + 0x458) <= uVar32 + 6) {
              uVar16 = *(uint *)(param_1 + 0x458);
            }
            uVar10 = uVar16 + 6;
            if (*(uint *)(param_1 + 0x458) <= uVar16 + 6) {
              uVar10 = *(uint *)(param_1 + 0x458);
            }
            uVar26 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar32 >> 3));
            *(uint *)(param_1 + 0x450) = uVar16;
            uVar37 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar16 >> 3));
            *(uint *)(param_1 + 0x450) = uVar10;
            uVar22 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar10 >> 3));
            uVar29 = *(uint *)(param_1 + 0x458);
            *pbVar18 = (byte)(((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar32 & 7)) >>
                             0x1a);
            uVar32 = uVar10 + 6;
            if (uVar29 <= uVar10 + 6) {
              uVar32 = uVar29;
            }
            pbVar18[1] = (byte)(((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                  (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (uVar16 & 7)) >>
                               0x1a);
            *(uint *)(param_1 + 0x450) = uVar32;
            pbVar18[2] = (byte)(((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                  (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar10 & 7)) >>
                               0x1a);
          }
        }
        iVar31 = iVar31 + 0x20;
        pbVar18 = pbVar18 + 0x60;
      } while (iVar9 * 0x20 != iVar31);
      pbVar23 = pbVar23 + 3;
      pbVar38 = pbVar38 + 1;
      iVar30 = iVar30 + 3;
      pbVar35 = pbVar35 + 1;
    } while (iVar13 * 3 != iVar30);
  }
  local_208 = local_e8;
  local_16c = local_1ac * 4 + -0x1180;
  local_184 = 0x600;
  local_174 = 0;
  local_17c = local_208 + local_1ac * 3;
  local_180 = local_208;
  local_178 = param_1 + 0x36a0;
  do {
    local_198 = (undefined4 *)(iVar13 * 4 + -0x1204 + local_178);
    local_1b8 = local_178;
    local_1d4 = local_184 + -0x600;
    local_1d8 = 0x500 - local_184;
    local_19c = (uint *)(local_16c + local_178);
    do {
      if (local_1ac < 1) {
        local_214 = 0;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x18);
        local_20c = local_168;
        pbVar23 = local_20c + local_1ac;
        local_200 = (uint *)(local_1b8 + -0x1200);
        local_204 = local_180;
        local_214 = 0;
        do {
          bVar4 = puVar21[local_214];
          if (0 < iVar9) {
            iVar30 = 0;
            puVar36 = local_200 + 0x20;
            puVar34 = local_200 + 0x40;
            puVar33 = local_200;
            do {
              if (local_20c[iVar30 * 0x20] == 0) {
                *puVar33 = 0;
                *puVar36 = 0;
                *puVar34 = 0;
              }
              else {
                uVar16 = (uint)(byte)puVar21[(uint)local_20c[iVar30 * 0x20] + local_214];
                iVar31 = *(int *)(&DAT_004a4e04 + uVar16 * 4);
                if (iVar31 < 0) {
                  uVar22 = *(uint *)(param_1 + 0x450);
                  uVar6 = *(ushort *)(&DAT_00832d90 + (uint)local_204[iVar30 * 0x60] * 2);
                  uVar10 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar22 >> 3));
                  uVar32 = *(uint *)(param_1 + 0x458);
                  if (uVar22 - iVar31 <= *(uint *)(param_1 + 0x458)) {
                    uVar32 = uVar22 - iVar31;
                  }
                  *(uint *)(param_1 + 0x450) = uVar32;
                  uVar26 = (int)(uint)uVar6 >> 2;
                  uVar32 = (uint)*(short *)(*(int *)(&DAT_005b3aa4 + uVar16 * 4) +
                                           (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                              (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) <<
                                            (uVar22 & 7)) >> (iVar31 + 0x20U & 0xff)) * 2);
                  iVar31 = *(int *)(&DAT_004a4e48 + uVar16 * 4) >> 1;
                  iVar11 = *(int *)(&DAT_004a53bc +
                                   ((uVar6 & 3) + (*(int *)(&DAT_004a4e48 + uVar16 * 4) >> 2) * 3) *
                                   4);
                  uVar16 = iVar11 * ((uVar32 & 0xf) - iVar31);
                  if (uVar26 == 0) {
                    *puVar33 = uVar16;
                    uVar16 = iVar11 * (((int)uVar32 >> 8) - iVar31);
                    *puVar36 = iVar11 * (((uVar32 & 0xff) >> 4) - iVar31);
                  }
                  else {
                    iVar14 = 1 << (uVar26 - 1 & 0xff);
                    *puVar33 = (int)(uVar16 + iVar14) >> (uVar26 & 0xff);
                    uVar16 = iVar11 * (((int)uVar32 >> 8) - iVar31) + iVar14 >> (uVar26 & 0xff);
                    *puVar36 = (int)(iVar11 * (((uVar32 & 0xff) >> 4) - iVar31) + iVar14) >>
                               (uVar26 & 0xff);
                  }
                  *puVar34 = uVar16;
                }
                else {
                  uVar10 = *(uint *)(param_1 + 0x450);
                  iVar11 = *(int *)(param_1 + 0x448);
                  uVar37 = 0x20 - iVar31;
                  uVar29 = (iVar31 - 1U) +
                           (uint)(*(ushort *)(&DAT_00832d90 + (uint)local_204[iVar30 * 0x60] * 2) >>
                                 2);
                  uVar22 = *(uint *)(iVar11 + (uVar10 >> 3));
                  iVar19 = (-1 << (iVar31 - 1U & 0xff)) + 1;
                  iVar24 = *(int *)(&DAT_00832e10 +
                                   ((iVar31 + -2) * 3 +
                                   (*(ushort *)(&DAT_00832d90 + (uint)local_204[iVar30 * 0x60] * 2)
                                   & 3)) * 4);
                  uVar16 = uVar29 - 1;
                  iVar14 = 1 << (uVar16 & 0xff);
                  uVar26 = 0 << (uVar16 & 0xff) | 1 << (uVar29 - 0x21 & 0xff) |
                           1U >> (0x20 - uVar16 & 0xff);
                  uVar32 = *(uint *)(param_1 + 0x458);
                  uVar16 = uVar10 + iVar31;
                  if (uVar32 <= uVar10 + iVar31) {
                    uVar16 = uVar32;
                  }
                  *(uint *)(param_1 + 0x450) = uVar16;
                  lVar7 = (longlong)iVar24 *
                          (longlong)
                          (int)((((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                   (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar10 & 7))
                                >> (uVar37 & 0xff)) + iVar19) + CONCAT44(uVar26,iVar14);
                  iVar20 = (int)((ulonglong)lVar7 >> 0x20);
                  uVar10 = uVar29 - 0x20;
                  bVar39 = -1 < (int)uVar10;
                  if (bVar39) {
                    uVar10 = iVar20 >> (uVar10 & 0xff);
                  }
                  uVar22 = (uint)lVar7 >> (uVar29 & 0xff) | iVar20 << (0x20 - uVar29 & 0xff);
                  if (bVar39) {
                    uVar22 = uVar22 | uVar10;
                  }
                  *puVar33 = uVar22;
                  uVar22 = *(uint *)(iVar11 + (uVar16 >> 3));
                  uVar10 = uVar16 + iVar31;
                  if (uVar32 <= uVar16 + iVar31) {
                    uVar10 = uVar32;
                  }
                  *(uint *)(param_1 + 0x450) = uVar10;
                  if (iVar31 + uVar10 <= uVar32) {
                    uVar32 = iVar31 + uVar10;
                  }
                  uVar27 = uVar29 - 0x20;
                  bVar39 = -1 < (int)uVar27;
                  lVar7 = (longlong)
                          (int)((((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                   (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar16 & 7))
                                >> (uVar37 & 0xff)) + iVar19) * (longlong)iVar24 +
                          CONCAT44(uVar26,iVar14);
                  iVar31 = (int)((ulonglong)lVar7 >> 0x20);
                  if (bVar39) {
                    uVar27 = iVar31 >> (uVar27 & 0xff);
                  }
                  uVar16 = (uint)lVar7 >> (uVar29 & 0xff) | iVar31 << (0x20 - uVar29 & 0xff);
                  if (bVar39) {
                    uVar16 = uVar16 | uVar27;
                  }
                  *puVar36 = uVar16;
                  uVar22 = *(uint *)(iVar11 + (uVar10 >> 3));
                  uVar16 = uVar29 - 0x20;
                  bVar39 = -1 < (int)uVar16;
                  *(uint *)(param_1 + 0x450) = uVar32;
                  lVar7 = (longlong)
                          (int)((((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                                   (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar10 & 7))
                                >> (uVar37 & 0xff)) + iVar19) * (longlong)iVar24 +
                          CONCAT44(uVar26,iVar14);
                  iVar31 = (int)((ulonglong)lVar7 >> 0x20);
                  if (bVar39) {
                    uVar16 = iVar31 >> (uVar16 & 0xff);
                  }
                  uVar32 = (uint)lVar7 >> (uVar29 & 0xff) | iVar31 << (0x20 - uVar29 & 0xff);
                  if (bVar39) {
                    uVar32 = uVar32 | uVar16;
                  }
                  *puVar34 = uVar32;
                }
              }
              iVar30 = iVar30 + 1;
              puVar33 = puVar33 + 0x480;
              puVar36 = puVar36 + 0x480;
              puVar34 = puVar34 + 0x480;
            } while (iVar9 != iVar30);
          }
          local_214 = local_214 + (1 << (uint)bVar4);
          local_20c = local_20c + 1;
          local_204 = local_204 + 3;
          local_200 = local_200 + 1;
        } while (pbVar23 != local_20c);
      }
      if (local_1ac < iVar13) {
        puVar36 = local_19c + 0x20;
        puVar34 = local_19c + 0x4a0;
        local_20c = local_17c;
        puVar33 = local_19c;
        local_210 = local_168 + local_1ac;
        do {
          pbVar23 = local_210 + 1;
          bVar4 = puVar21[local_214];
          if (*local_210 == 0) {
            *(undefined4 *)((int)puVar36 + local_1d8 + local_1d4) = 0;
            *puVar33 = 0;
            *puVar36 = 0;
            *(undefined4 *)((int)puVar34 + local_1d8 + local_1d4) = 0;
            puVar33[0x480] = 0;
            *puVar34 = 0;
          }
          else {
            bVar5 = puVar21[local_214 + (uint)*local_210];
            bVar2 = *local_20c;
            bVar3 = local_20c[0x60];
            iVar9 = *(int *)(&DAT_004a4e04 + (uint)bVar5 * 4);
            if (iVar9 < 0) {
              uVar32 = *(uint *)(param_1 + 0x450);
              uVar16 = uVar32 - iVar9;
              if (*(uint *)(param_1 + 0x458) <= uVar32 - iVar9) {
                uVar16 = *(uint *)(param_1 + 0x458);
              }
              uVar10 = *(uint *)(*(int *)(param_1 + 0x448) + (uVar32 >> 3));
              *(uint *)(param_1 + 0x450) = uVar16;
              iVar31 = *(int *)(&DAT_004a4e48 + (uint)bVar5 * 4);
              iVar11 = iVar31 >> 1;
              uVar40 = FUN_003e7f94(((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                      (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar32 & 7)
                                    ) >> (iVar9 + 0x20U & 0xff),iVar31);
              uVar16 = (int)(uint)*(ushort *)(&DAT_00832d90 + (uint)bVar2 * 2) >> 2;
              iVar30 = *(int *)(&DAT_004a53bc +
                               ((iVar31 >> 2) * 3 +
                               (*(ushort *)(&DAT_00832d90 + (uint)bVar2 * 2) & 3)) * 4);
              iVar9 = (int)((ulonglong)uVar40 >> 0x20) - iVar11;
              iVar14 = iVar30 * iVar9;
              if (uVar16 != 0) {
                iVar14 = iVar14 + (1 << (uVar16 - 1 & 0xff)) >> (uVar16 & 0xff);
              }
              uVar6 = *(ushort *)(&DAT_00832d90 + (uint)bVar3 * 2);
              *(int *)((int)puVar36 + local_1d8 + local_1d4) = iVar14;
              uVar32 = (int)(uint)uVar6 >> 2;
              iVar14 = *(int *)(&DAT_004a53bc + ((iVar31 >> 2) * 3 + (uVar6 & 3)) * 4);
              iVar9 = iVar9 * iVar14;
              if (uVar32 != 0) {
                iVar9 = (1 << (uVar32 - 1 & 0xff)) + iVar9 >> (uVar32 & 0xff);
              }
              *(int *)((int)puVar34 + local_1d8 + local_1d4) = iVar9;
              uVar40 = FUN_003e7f94((int)uVar40,iVar31);
              iVar9 = (int)uVar40;
              iVar31 = (int)((ulonglong)uVar40 >> 0x20) - iVar11;
              if (uVar16 == 0) {
                *puVar33 = iVar30 * iVar31;
                if (uVar32 != 0) {
                  iVar9 = iVar9 - iVar11;
                  iVar11 = 1 << (uVar32 - 1 & 0xff);
                  puVar33[0x480] = iVar14 * iVar31 + iVar11 >> (uVar32 & 0xff);
                  *puVar36 = iVar30 * iVar9;
                  goto LAB_002715d0;
                }
                puVar33[0x480] = iVar14 * iVar31;
                uVar32 = (iVar9 - iVar11) * iVar14;
                *puVar36 = (iVar9 - iVar11) * iVar30;
              }
              else {
                iVar19 = 1 << (uVar16 - 1 & 0xff);
                iVar9 = iVar9 - iVar11;
                *puVar33 = iVar30 * iVar31 + iVar19 >> (uVar16 & 0xff);
                if (uVar32 == 0) {
                  puVar33[0x480] = iVar14 * iVar31;
                  uVar32 = iVar14 * iVar9;
                  *puVar36 = iVar30 * iVar9 + iVar19 >> (uVar16 & 0xff);
                }
                else {
                  iVar11 = 1 << (uVar32 - 1 & 0xff);
                  puVar33[0x480] = iVar14 * iVar31 + iVar11 >> (uVar32 & 0xff);
                  *puVar36 = iVar9 * iVar30 + iVar19 >> (uVar16 & 0xff);
LAB_002715d0:
                  uVar32 = iVar9 * iVar14 + iVar11 >> (uVar32 & 0xff);
                }
              }
              *puVar34 = uVar32;
            }
            else {
              uVar37 = iVar9 - 1;
              uVar22 = *(uint *)(param_1 + 0x450);
              iVar14 = *(int *)(param_1 + 0x448);
              iVar30 = (iVar9 + -2) * 3;
              uVar29 = *(uint *)(iVar14 + (uVar22 >> 3));
              uVar32 = uVar37 + (*(ushort *)(&DAT_00832d90 + (uint)bVar2 * 2) >> 2);
              iVar24 = (-1 << (uVar37 & 0xff)) + 1;
              uVar26 = 0x20 - iVar9;
              iVar31 = *(int *)(&DAT_00832e10 +
                               ((*(ushort *)(&DAT_00832d90 + (uint)bVar2 * 2) & 3) + iVar30) * 4);
              uVar6 = *(ushort *)(&DAT_00832d90 + (uint)bVar3 * 2);
              uVar16 = uVar32 - 1;
              uVar10 = 0 << (uVar16 & 0xff) | 1 << (uVar32 - 0x21 & 0xff) |
                       1U >> (0x20 - uVar16 & 0xff);
              iVar11 = 1 << (uVar16 & 0xff);
              iVar20 = (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                          (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar22 & 7)) >>
                       (uVar26 & 0xff)) + iVar24;
              uVar29 = *(uint *)(param_1 + 0x458);
              uVar37 = uVar37 + (uVar6 >> 2);
              lVar7 = (longlong)iVar31 * (longlong)iVar20 + CONCAT44(uVar10,iVar11);
              iVar19 = (int)((ulonglong)lVar7 >> 0x20);
              uVar16 = (uint)lVar7 >> (uVar32 & 0xff) | iVar19 << (0x20 - uVar32 & 0xff);
              if (-1 < (int)(uVar32 - 0x20)) {
                uVar16 = uVar16 | iVar19 >> (uVar32 - 0x20 & 0xff);
              }
              uVar28 = uVar37 - 1;
              uVar27 = uVar22 + iVar9;
              if (uVar29 <= uVar22 + iVar9) {
                uVar27 = uVar29;
              }
              *(uint *)(param_1 + 0x450) = uVar27;
              iVar19 = 1 << (uVar28 & 0xff);
              *(uint *)((int)puVar36 + local_1d8 + local_1d4) = uVar16;
              uVar22 = 0 << (uVar28 & 0xff) | 1 << (uVar37 - 0x21 & 0xff) |
                       1U >> (0x20 - uVar28 & 0xff);
              iVar30 = *(int *)(&DAT_00832e10 + (iVar30 + (uVar6 & 3)) * 4);
              lVar7 = (longlong)iVar30 * (longlong)iVar20 + CONCAT44(uVar22,iVar19);
              iVar20 = (int)((ulonglong)lVar7 >> 0x20);
              uVar28 = (uint)lVar7 >> (uVar37 & 0xff) | iVar20 << (0x20 - uVar37 & 0xff);
              uVar16 = uVar27 + iVar9;
              if (uVar29 <= uVar27 + iVar9) {
                uVar16 = uVar29;
              }
              if (-1 < (int)(uVar37 - 0x20)) {
                uVar28 = uVar28 | iVar20 >> (uVar37 - 0x20 & 0xff);
              }
              *(uint *)((int)puVar34 + local_1d8 + local_1d4) = uVar28;
              uVar28 = iVar9 + uVar16;
              if (uVar29 <= iVar9 + uVar16) {
                uVar28 = uVar29;
              }
              uVar29 = *(uint *)(iVar14 + (uVar27 >> 3));
              *(uint *)(param_1 + 0x450) = uVar16;
              iVar9 = (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                         (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar27 & 7)) >>
                      (uVar26 & 0xff)) + iVar24;
              lVar7 = (longlong)iVar9 * (longlong)iVar31 + CONCAT44(uVar10,iVar11);
              iVar20 = (int)((ulonglong)lVar7 >> 0x20);
              lVar8 = (longlong)iVar9 * (longlong)iVar30 + CONCAT44(uVar22,iVar19);
              iVar9 = (int)((ulonglong)lVar8 >> 0x20);
              uVar27 = uVar32 - 0x20;
              bVar39 = -1 < (int)uVar27;
              uVar29 = (uint)lVar7 >> (uVar32 & 0xff) | iVar20 << (0x20 - uVar32 & 0xff);
              if (bVar39) {
                uVar27 = iVar20 >> (uVar27 & 0xff);
              }
              if (bVar39) {
                uVar29 = uVar29 | uVar27;
              }
              uVar27 = (uint)lVar8 >> (uVar37 & 0xff) | iVar9 << (0x20 - uVar37 & 0xff);
              if (-1 < (int)(uVar37 - 0x20)) {
                uVar27 = uVar27 | iVar9 >> (uVar37 - 0x20 & 0xff);
              }
              *puVar33 = uVar29;
              puVar33[0x480] = uVar27;
              uVar29 = *(uint *)(iVar14 + (uVar16 >> 3));
              *(uint *)(param_1 + 0x450) = uVar28;
              iVar24 = (((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                          (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar16 & 7)) >>
                       (uVar26 & 0xff)) + iVar24;
              lVar7 = (longlong)iVar24 * (longlong)iVar30 + CONCAT44(uVar22,iVar19);
              iVar30 = (int)((ulonglong)lVar7 >> 0x20);
              lVar8 = (longlong)iVar24 * (longlong)iVar31 + CONCAT44(uVar10,iVar11);
              iVar9 = (int)((ulonglong)lVar8 >> 0x20);
              uVar10 = uVar32 - 0x20;
              bVar39 = -1 < (int)uVar10;
              uVar16 = (uint)lVar8 >> (uVar32 & 0xff) | iVar9 << (0x20 - uVar32 & 0xff);
              if (bVar39) {
                uVar10 = iVar9 >> (uVar10 & 0xff);
              }
              if (bVar39) {
                uVar16 = uVar16 | uVar10;
              }
              *puVar36 = uVar16;
              uVar16 = (uint)lVar7 >> (uVar37 & 0xff) | iVar30 << (0x20 - uVar37 & 0xff);
              if (-1 < (int)(uVar37 - 0x20)) {
                uVar16 = uVar16 | iVar30 >> (uVar37 - 0x20 & 0xff);
              }
              *puVar34 = uVar16;
            }
          }
          puVar33 = puVar33 + 1;
          puVar36 = puVar36 + 1;
          puVar34 = puVar34 + 1;
          local_214 = local_214 + (1 << (uint)bVar4);
          local_20c = local_20c + 3;
          local_210 = pbVar23;
        } while (local_168 + iVar13 != pbVar23);
      }
      if ((iVar13 < 0x20) && (iVar9 = *(int *)(param_1 + 0x18), 0 < iVar9)) {
        puVar25 = local_198 + 0x20;
        puVar12 = local_198 + 0x40;
        puVar15 = local_198;
        iVar30 = iVar13;
        do {
          puVar15 = puVar15 + 1;
          *puVar15 = 0;
          puVar25 = puVar25 + 1;
          *puVar25 = 0;
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          if (iVar9 != 1) {
            *(undefined4 *)(local_1b8 + iVar30 * 4) = 0;
            *(undefined4 *)(local_1b8 + 0x80 + iVar30 * 4) = 0;
            *(undefined4 *)(local_1b8 + 0x100 + iVar30 * 4) = 0;
          }
          iVar30 = iVar30 + 1;
        } while (iVar30 != 0x20);
      }
      local_1b8 = local_1b8 + 0x180;
      local_1d4 = local_1d4 + 0x180;
      local_198 = local_198 + 0x60;
      local_1d8 = local_1d8 + -0x180;
      local_19c = local_19c + 0x60;
    } while (local_184 != local_1d4);
    local_184 = local_184 + 0x600;
    local_17c = local_17c + 1;
    local_174 = local_174 + 1;
    local_178 = local_178 + 0x600;
    local_180 = local_180 + 1;
    if (local_174 == 3) {
      return 0x24;
    }
  } while( true );
}
