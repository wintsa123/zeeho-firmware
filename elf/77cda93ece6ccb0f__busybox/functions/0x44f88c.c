// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0044f88c
// address: 0x44f88c
// body: available
// range: 0x44f88c-0x44f88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044f88c(long *param_1,long param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong *puVar24;
  undefined8 *puVar25;
  int *piVar26;
  int *piVar27;
  long lVar28;
  int iVar29;
  int aiStack_3110 [2];
  undefined8 auStack_3108 [511];
  undefined8 uStack_2110;
  undefined1 auStack_2108 [8200];
  int iStack_94;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar29 = 0;
    iStack_94 = 0;
    lStack_68 = 0;
    do {
      lVar19 = *param_1;
      lVar12 = (long)*(int *)(*(long *)(param_2 + 0x10) + lStack_68) * 0x10;
      pbVar1 = (byte *)(lVar19 + lVar12);
      bVar4 = pbVar1[8];
      uVar16 = *(uint *)(pbVar1 + 8) >> 8 & 0x3ff;
      if (bVar4 == 1) {
        bVar5 = *(byte *)(lVar19 + lVar12) >> 6;
        (&uStack_60)[bVar5] = 1L << (*(byte *)(lVar19 + lVar12) & 0x3f) | (&uStack_60)[bVar5];
LAB_0044f9a0:
        uVar23 = uStack_60;
        if (uVar16 == 0) {
LAB_0044fa60:
          iVar9 = 0;
          if (0 < iVar29) {
            iVar11 = 0;
            piVar27 = aiStack_3110;
            puVar22 = &uStack_2110;
            do {
              if ((bVar4 != 1) || ((puVar22[*pbVar1 >> 6] >> (*pbVar1 & 0x3f) & 1) != 0)) {
                lVar12 = 0;
                uVar23 = 0;
                do {
                  uVar20 = *(ulong *)((long)&uStack_60 + lVar12) &
                           *(ulong *)((long)puVar22 + lVar12);
                  *(ulong *)((long)&uStack_40 + lVar12) = uVar20;
                  lVar12 = lVar12 + 8;
                  uVar23 = uVar23 | uVar20;
                } while (lVar12 != 0x20);
                if (uVar23 != 0) {
                  lVar12 = 0;
                  uVar20 = 0;
                  uVar23 = 0;
                  do {
                    uVar21 = *(ulong *)((long)puVar22 + lVar12) &
                             (*(ulong *)((long)&uStack_60 + lVar12) ^ 0xffffffffffffffff);
                    uVar17 = *(ulong *)((long)&uStack_60 + lVar12) &
                             (*(ulong *)((long)puVar22 + lVar12) ^ 0xffffffffffffffff);
                    *(ulong *)((long)&uStack_20 + lVar12) = uVar21;
                    uVar23 = uVar23 | uVar21;
                    *(ulong *)((long)&uStack_60 + lVar12) = uVar17;
                    lVar12 = lVar12 + 8;
                    uVar20 = uVar20 | uVar17;
                  } while (lVar12 != 0x20);
                  if (uVar23 != 0) {
                    lVar19 = (long)iVar29;
                    lVar12 = lVar19 * 0x20;
                    *(undefined1 *)(&uStack_2110 + lVar19 * 4) = (undefined1)uStack_20;
                    *(undefined1 *)((long)auStack_3108 + lVar12 + 0xff9) = uStack_20._1_1_;
                    *(undefined1 *)((long)auStack_3108 + lVar12 + 0xffa) = uStack_20._2_1_;
                    *(undefined1 *)((long)auStack_3108 + lVar12 + 0xffb) = uStack_20._3_1_;
                    auStack_2108[lVar12 + -4] = uStack_20._4_1_;
                    auStack_2108[lVar12 + -3] = uStack_20._5_1_;
                    auStack_2108[lVar12 + -2] = uStack_20._6_1_;
                    auStack_2108[lVar12 + -1] = uStack_20._7_1_;
                    auStack_2108[lVar12] = (undefined1)uStack_18;
                    auStack_2108[lVar12 + 1] = uStack_18._1_1_;
                    auStack_2108[lVar12 + 2] = uStack_18._2_1_;
                    auStack_2108[lVar12 + 3] = uStack_18._3_1_;
                    auStack_2108[lVar12 + 4] = uStack_18._4_1_;
                    auStack_2108[lVar12 + 5] = uStack_18._5_1_;
                    auStack_2108[lVar12 + 6] = uStack_18._6_1_;
                    auStack_2108[lVar12 + 7] = uStack_18._7_1_;
                    auStack_2108[lVar12 + 8] = (undefined1)uStack_10;
                    auStack_2108[lVar12 + 9] = uStack_10._1_1_;
                    auStack_2108[lVar12 + 10] = uStack_10._2_1_;
                    auStack_2108[lVar12 + 0xb] = uStack_10._3_1_;
                    auStack_2108[lVar12 + 0xc] = uStack_10._4_1_;
                    auStack_2108[lVar12 + 0xd] = uStack_10._5_1_;
                    auStack_2108[lVar12 + 0xe] = uStack_10._6_1_;
                    auStack_2108[lVar12 + 0xf] = uStack_10._7_1_;
                    auStack_2108[lVar12 + 0x10] = (undefined1)uStack_8;
                    auStack_2108[lVar12 + 0x11] = uStack_8._1_1_;
                    auStack_2108[lVar12 + 0x12] = uStack_8._2_1_;
                    auStack_2108[lVar12 + 0x13] = uStack_8._3_1_;
                    auStack_2108[lVar12 + 0x14] = uStack_8._4_1_;
                    auStack_2108[lVar12 + 0x15] = uStack_8._5_1_;
                    auStack_2108[lVar12 + 0x16] = uStack_8._6_1_;
                    auStack_2108[lVar12 + 0x17] = uStack_8._7_1_;
                    *(undefined1 *)puVar22 = (undefined1)uStack_40;
                    *(undefined1 *)((long)puVar22 + 1) = uStack_40._1_1_;
                    *(undefined1 *)((long)puVar22 + 2) = uStack_40._2_1_;
                    *(undefined1 *)((long)puVar22 + 3) = uStack_40._3_1_;
                    *(undefined1 *)((long)puVar22 + 4) = uStack_40._4_1_;
                    *(undefined1 *)((long)puVar22 + 5) = uStack_40._5_1_;
                    *(undefined1 *)((long)puVar22 + 6) = uStack_40._6_1_;
                    *(undefined1 *)((long)puVar22 + 7) = uStack_40._7_1_;
                    *(undefined1 *)(puVar22 + 1) = (undefined1)uStack_38;
                    *(undefined1 *)((long)puVar22 + 9) = uStack_38._1_1_;
                    *(undefined1 *)((long)puVar22 + 10) = uStack_38._2_1_;
                    *(undefined1 *)((long)puVar22 + 0xb) = uStack_38._3_1_;
                    *(undefined1 *)((long)puVar22 + 0xc) = uStack_38._4_1_;
                    *(undefined1 *)((long)puVar22 + 0xd) = uStack_38._5_1_;
                    *(undefined1 *)((long)puVar22 + 0xe) = uStack_38._6_1_;
                    *(undefined1 *)((long)puVar22 + 0xf) = uStack_38._7_1_;
                    *(undefined1 *)(puVar22 + 2) = uStack_30;
                    *(undefined1 *)((long)puVar22 + 0x11) = uStack_2f;
                    *(undefined1 *)((long)puVar22 + 0x12) = uStack_2e;
                    *(undefined1 *)((long)puVar22 + 0x13) = uStack_2d;
                    *(undefined1 *)((long)puVar22 + 0x14) = uStack_2c;
                    *(undefined1 *)((long)puVar22 + 0x15) = uStack_2b;
                    *(undefined1 *)((long)puVar22 + 0x16) = uStack_2a;
                    *(undefined1 *)((long)puVar22 + 0x17) = uStack_29;
                    *(undefined1 *)(puVar22 + 3) = uStack_28;
                    *(undefined1 *)((long)puVar22 + 0x19) = uStack_27;
                    *(undefined1 *)((long)puVar22 + 0x1a) = uStack_26;
                    *(undefined1 *)((long)puVar22 + 0x1b) = uStack_25;
                    *(undefined1 *)((long)puVar22 + 0x1c) = uStack_24;
                    *(undefined1 *)((long)puVar22 + 0x1d) = uStack_23;
                    *(undefined1 *)((long)puVar22 + 0x1e) = uStack_22;
                    *(undefined1 *)((long)puVar22 + 0x1f) = uStack_21;
                    iVar9 = FUN_0044ed70(aiStack_3110 + lVar19 * 4,piVar27);
                    if (iVar9 != 0) goto LAB_0044fc84;
                    iVar29 = iVar29 + 1;
                  }
                  iVar9 = FUN_0044ca00(piVar27,*(undefined4 *)
                                                (*(long *)(param_2 + 0x10) + lStack_68));
                  if (iVar9 < 0) goto LAB_0044fc84;
                  iVar9 = iVar11;
                  if (uVar20 == 0) break;
                }
              }
              iVar9 = iVar11 + 1;
              puVar22 = puVar22 + 4;
              iVar11 = iVar11 + 1;
              piVar27 = piVar27 + 4;
            } while (iVar9 < iVar29);
          }
          if (iVar29 != iVar9) goto LAB_0044f920;
          lVar28 = (long)iVar29;
          lVar12 = lVar28 * 0x20;
          lVar19 = *(long *)(param_2 + 0x10);
          *(undefined1 *)(&uStack_2110 + lVar28 * 4) = (undefined1)uStack_60;
          *(undefined1 *)((long)auStack_3108 + lVar12 + 0xff9) = uStack_60._1_1_;
          *(undefined1 *)((long)auStack_3108 + lVar12 + 0xffa) = uStack_60._2_1_;
          *(undefined1 *)((long)auStack_3108 + lVar12 + 0xffb) = uStack_60._3_1_;
          auStack_2108[lVar12 + -4] = uStack_60._4_1_;
          auStack_2108[lVar12 + -3] = uStack_60._5_1_;
          auStack_2108[lVar12 + -2] = uStack_60._6_1_;
          auStack_2108[lVar12 + -1] = uStack_60._7_1_;
          auStack_2108[lVar12] = (undefined1)uStack_58;
          auStack_2108[lVar12 + 1] = uStack_58._1_1_;
          auStack_2108[lVar12 + 2] = uStack_58._2_1_;
          auStack_2108[lVar12 + 3] = uStack_58._3_1_;
          auStack_2108[lVar12 + 4] = uStack_58._4_1_;
          auStack_2108[lVar12 + 5] = uStack_58._5_1_;
          auStack_2108[lVar12 + 6] = uStack_58._6_1_;
          auStack_2108[lVar12 + 7] = uStack_58._7_1_;
          auStack_2108[lVar12 + 8] = (undefined1)uStack_50;
          auStack_2108[lVar12 + 9] = uStack_50._1_1_;
          auStack_2108[lVar12 + 10] = uStack_50._2_1_;
          auStack_2108[lVar12 + 0xb] = uStack_50._3_1_;
          auStack_2108[lVar12 + 0xc] = uStack_50._4_1_;
          auStack_2108[lVar12 + 0xd] = uStack_50._5_1_;
          auStack_2108[lVar12 + 0xe] = uStack_50._6_1_;
          auStack_2108[lVar12 + 0xf] = uStack_50._7_1_;
          auStack_2108[lVar12 + 0x10] = (undefined1)uStack_48;
          auStack_2108[lVar12 + 0x11] = uStack_48._1_1_;
          auStack_2108[lVar12 + 0x12] = uStack_48._2_1_;
          auStack_2108[lVar12 + 0x13] = uStack_48._3_1_;
          auStack_2108[lVar12 + 0x14] = uStack_48._4_1_;
          auStack_2108[lVar12 + 0x15] = uStack_48._5_1_;
          auStack_2108[lVar12 + 0x16] = uStack_48._6_1_;
          auStack_2108[lVar12 + 0x17] = uStack_48._7_1_;
          uVar2 = *(undefined4 *)(lVar19 + lStack_68);
          aiStack_3110[lVar28 * 4] = 1;
          aiStack_3110[lVar28 * 4 + 1] = 1;
          puVar13 = (undefined4 *)FUN_00437870(4);
          auStack_3108[lVar28 * 2] = puVar13;
          if (puVar13 == (undefined4 *)0x0) {
            aiStack_3110[lVar28 * 4] = 0;
            aiStack_3110[lVar28 * 4 + 1] = 0;
LAB_0044fc84:
            if (iVar29 < 1) {
              return false;
            }
            piVar27 = (int *)auStack_3108;
            do {
              piVar26 = piVar27 + 4;
              FUN_00437fd0(*(undefined8 *)piVar27);
              piVar27 = piVar26;
            } while (aiStack_3110 + (ulong)(iVar29 - 1) * 4 + 6 != piVar26);
            return false;
          }
          iVar29 = iVar29 + 1;
          *puVar13 = uVar2;
        }
        else {
          if ((uVar16 >> 5 & 1) != 0) {
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_60 = 0;
            uStack_58 = 0;
            if (((uint)uVar23 >> 10 & 1) == 0) goto LAB_0044f920;
            uStack_60 = 0x400;
          }
          if ((uVar16 >> 7 & 1) == 0) {
            if ((uVar16 >> 2 & 1) != 0) {
              if (bVar4 == 1) {
                if ((pbVar1[10] >> 6 & 1) == 0) goto LAB_0044fba8;
                iVar9 = *(int *)((long)param_1 + 0xa4);
              }
              else {
                iVar9 = *(int *)((long)param_1 + 0xa4);
              }
              if (iVar9 < 2) {
                uVar23 = 0;
                lVar12 = 0;
                puVar22 = (ulong *)(param_1 + 0x15);
                do {
                  uVar20 = *(ulong *)((long)&uStack_60 + lVar12) & *puVar22;
                  *(ulong *)((long)&uStack_60 + lVar12) = uVar20;
                  lVar12 = lVar12 + 8;
                  uVar23 = uVar23 | uVar20;
                  puVar22 = puVar22 + 1;
                } while (lVar12 != 0x20);
              }
              else {
                lVar19 = param_1[0xf];
                uVar23 = 0;
                lVar12 = 0;
                puVar22 = (ulong *)(param_1 + 0x15);
                do {
                  uVar20 = (*puVar22 | *(ulong *)(lVar19 + lVar12) ^ 0xffffffffffffffff) &
                           *(ulong *)((long)&uStack_60 + lVar12);
                  *(ulong *)((long)&uStack_60 + lVar12) = uVar20;
                  lVar12 = lVar12 + 8;
                  uVar23 = uVar23 | uVar20;
                  puVar22 = puVar22 + 1;
                } while (lVar12 != 0x20);
              }
              if (uVar23 == 0) goto LAB_0044f920;
            }
            if ((uVar16 >> 3 & 1) != 0) {
              if ((bVar4 == 1) && ((pbVar1[10] >> 6 & 1) != 0)) goto LAB_0044fba8;
              if (*(int *)((long)param_1 + 0xa4) < 2) {
                uVar23 = 0;
                lVar12 = 0;
                puVar22 = (ulong *)(param_1 + 0x15);
                do {
                  uVar20 = *(ulong *)((long)&uStack_60 + lVar12) & (*puVar22 ^ 0xffffffffffffffff);
                  *(ulong *)((long)&uStack_60 + lVar12) = uVar20;
                  lVar12 = lVar12 + 8;
                  uVar23 = uVar23 | uVar20;
                  puVar22 = puVar22 + 1;
                } while (lVar12 != 0x20);
              }
              else {
                uVar23 = 0;
                lVar12 = 0;
                lVar19 = param_1[0xf];
                puVar22 = (ulong *)(param_1 + 0x15);
                do {
                  uVar20 = *(ulong *)((long)&uStack_60 + lVar12) &
                           (*puVar22 & *(ulong *)(lVar19 + lVar12) ^ 0xffffffffffffffff);
                  *(ulong *)((long)&uStack_60 + lVar12) = uVar20;
                  lVar12 = lVar12 + 8;
                  uVar23 = uVar23 | uVar20;
                  puVar22 = puVar22 + 1;
                } while (lVar12 != 0x20);
              }
              if (uVar23 == 0) goto LAB_0044f920;
            }
            goto LAB_0044fa60;
          }
        }
LAB_0044fba8:
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
      }
      else {
        if (bVar4 == 3) {
          lVar19 = *(long *)(lVar19 + lVar12);
          lVar12 = 0;
          do {
            *(ulong *)((long)&uStack_60 + lVar12) =
                 *(ulong *)((long)&uStack_60 + lVar12) | *(ulong *)(lVar19 + lVar12);
            lVar12 = lVar12 + 8;
          } while (lVar12 != 0x20);
          goto LAB_0044f9a0;
        }
        if (bVar4 == 5) {
          if (*(int *)((long)param_1 + 0xa4) < 2) {
            uStack_60 = 0xffffffffffffffff;
            uStack_58 = 0xffffffffffffffff;
            uStack_50 = 0xffffffffffffffff;
            uStack_48 = 0xffffffffffffffff;
            uVar10 = (uint)param_1[0x19];
          }
          else {
            lVar19 = param_1[0xf];
            lVar12 = 0;
            do {
              *(ulong *)((long)&uStack_60 + lVar12) =
                   *(ulong *)((long)&uStack_60 + lVar12) | *(ulong *)(lVar19 + lVar12);
              lVar12 = lVar12 + 8;
            } while (lVar12 != 0x20);
            uVar10 = (uint)param_1[0x19];
          }
          if ((uVar10 >> 6 & 1) == 0) {
            uStack_60 = uStack_60 & 0xfffffffffffffbff;
          }
          if ((uVar10 >> 7 & 1) != 0) {
            uStack_60 = uStack_60 & 0xfffffffffffffffe;
          }
          goto LAB_0044f9a0;
        }
        if (bVar4 == 7) {
          uStack_60 = 0xffffffffffffffff;
          uStack_58 = 0xffffffffffffffff;
          if (((uint)param_1[0x19] >> 6 & 1) == 0) {
            uStack_60 = 0xfffffffffffffbff;
          }
          if (((uint)param_1[0x19] >> 7 & 1) != 0) {
            uStack_60 = uStack_60 & 0xfffffffffffffffe;
          }
          goto LAB_0044f9a0;
        }
      }
LAB_0044f920:
      iStack_94 = iStack_94 + 1;
      lStack_68 = lStack_68 + 4;
    } while (iStack_94 < *(int *)(param_2 + 0xc));
    if (0 < iVar29) {
      uStack_40._0_4_ = iVar29 + 1;
      uStack_40._4_4_ = 0;
      lVar12 = FUN_00437870(-(ulong)((uint)uStack_40 >> 0x1f) & 0xfffffffc00000000 |
                            (ulong)(uint)uStack_40 << 2);
      uStack_38 = lVar12;
      if (lVar12 == 0) {
        lVar12 = 0;
      }
      else {
        uStack_60 = uStack_60 & 0xffffffff00000000;
        uVar23 = ((long)(iVar29 * 3) + 0x600) * 8;
        if ((uVar23 < 0x8001) || (iVar9 = FUN_004633d8(uVar23), iVar9 != 0)) {
          bVar8 = false;
          puVar14 = (undefined1 *)((long)aiStack_3110 - (uVar23 - 0x2fe2 & 0xfffffffffffffff0));
        }
        else {
          puVar14 = (undefined1 *)FUN_00437870(uVar23 - 0x3000);
          if (puVar14 == (undefined1 *)0x0) {
            goto LAB_00450124;
          }
          bVar8 = true;
        }
        uStack_20 = 0;
        uStack_18 = 0;
        lVar12 = 0;
        piVar27 = aiStack_3110 + 1;
        uStack_10 = 0;
        uStack_8 = 0;
        bVar6 = false;
        puVar22 = &uStack_2110;
        do {
          uStack_40._4_4_ = 0;
          lVar19 = 0;
          iVar9 = 0;
          iVar11 = *piVar27;
          if (0 < iVar11) {
            do {
              iVar3 = *(int *)(param_1[3] + (long)*(int *)(*(long *)(piVar27 + 1) + lVar19) * 4);
              if (iVar3 != -1) {
                iVar11 = FUN_0044e810(&uStack_40,param_1[6] + (long)iVar3 * 0x10);
                uStack_60 = CONCAT44(uStack_60._4_4_,iVar11);
                if (iVar11 != 0) goto LAB_00450118;
                iVar11 = *piVar27;
              }
              iVar9 = iVar9 + 1;
              lVar19 = lVar19 + 4;
            } while (iVar9 < iVar11);
          }
          lVar19 = FUN_0044ef80(&uStack_60,param_1,&uStack_40,0);
          *(long *)(puVar14 + lVar12 * 8) = lVar19;
          if ((lVar19 == 0) && ((int)uStack_60 != 0)) goto LAB_00450118;
          if (*(char *)(lVar19 + 0x50) < '\0') {
            lVar19 = FUN_0044ef80(&uStack_60,param_1,&uStack_40,1);
            *(long *)(puVar14 + lVar12 * 8 + (long)iVar29 * 8) = lVar19;
            if ((lVar19 == 0) && ((int)uStack_60 != 0)) goto LAB_00450118;
            if ((lVar19 != *(long *)(puVar14 + lVar12 * 8)) && (1 < *(int *)((long)param_1 + 0xa4)))
            {
              bVar6 = true;
            }
            lVar19 = FUN_0044ef80(&uStack_60,param_1,&uStack_40,2);
            *(long *)(puVar14 + lVar12 * 8 + (long)iVar29 * 0x10) = lVar19;
            if ((lVar19 == 0) && ((int)uStack_60 != 0)) goto LAB_00450118;
          }
          else {
            *(long *)(puVar14 + lVar12 * 8 + (long)iVar29 * 8) = lVar19;
            *(undefined8 *)(puVar14 + lVar12 * 8 + (long)iVar29 * 0x10) =
                 *(undefined8 *)(puVar14 + lVar12 * 8);
          }
          lVar19 = 0;
          do {
            *(ulong *)((long)&uStack_20 + lVar19) =
                 *(ulong *)((long)&uStack_20 + lVar19) | *(ulong *)((long)puVar22 + lVar19);
            lVar19 = lVar19 + 8;
          } while (lVar19 != 0x20);
          lVar12 = lVar12 + 1;
          piVar27 = piVar27 + 4;
          puVar22 = puVar22 + 4;
        } while ((int)lVar12 < iVar29);
        if (bVar6) {
          puVar15 = (undefined8 *)FUN_00438368(8,0x200);
          *(undefined8 **)(param_2 + 0x48) = puVar15;
          if (puVar15 != (undefined8 *)0x0) {
            lVar12 = 0;
            puVar22 = &uStack_2110;
            puVar25 = puVar15;
            do {
              uVar20 = 1;
              puVar7 = puVar25;
              for (uVar23 = *(ulong *)((long)&uStack_20 + lVar12); uVar23 != 0; uVar23 = uVar23 >> 1
                  ) {
                if ((uVar23 & 1) != 0) {
                  if ((uVar20 & *puVar22) == 0) {
                    lVar19 = 1;
                    while ((uVar20 & *(ulong *)((long)&uStack_2110 + lVar19 * 0x20 + lVar12)) == 0)
                    {
                      lVar19 = lVar19 + 1;
                    }
                    lVar19 = lVar19 << 3;
                  }
                  else {
                    lVar19 = 0;
                  }
                  *puVar7 = *(undefined8 *)(puVar14 + lVar19);
                  puVar7[0x100] = *(undefined8 *)(puVar14 + lVar19 + (long)iVar29 * 8);
                }
                uVar20 = uVar20 << 1;
                puVar7 = puVar7 + 1;
              }
              lVar12 = lVar12 + 8;
              puVar25 = puVar25 + 0x40;
              puVar22 = puVar22 + 1;
            } while (lVar12 != 0x20);
            goto LAB_0045002c;
          }
        }
        else {
          puVar15 = (undefined8 *)FUN_00438368(8,0x100);
          *(undefined8 **)(param_2 + 0x40) = puVar15;
          if (puVar15 != (undefined8 *)0x0) {
            lVar12 = 0;
            puVar22 = (ulong *)(param_1 + 0x15);
            puVar24 = &uStack_2110;
            puVar25 = puVar15;
            do {
              uVar20 = 1;
              puVar7 = puVar25;
              for (uVar23 = *(ulong *)((long)&uStack_20 + lVar12); uVar23 != 0; uVar23 = uVar23 >> 1
                  ) {
                if ((uVar23 & 1) != 0) {
                  if ((uVar20 & *puVar24) == 0) {
                    lVar19 = 1;
                    while ((uVar20 & *(ulong *)((long)&uStack_2110 + lVar19 * 0x20 + lVar12)) == 0)
                    {
                      lVar19 = lVar19 + 1;
                    }
                    lVar19 = lVar19 << 3;
                  }
                  else {
                    lVar19 = 0;
                  }
                  if ((uVar20 & *puVar22) == 0) {
                    *puVar7 = *(undefined8 *)(puVar14 + lVar19);
                  }
                  else {
                    *puVar7 = *(undefined8 *)(puVar14 + lVar19 + (long)iVar29 * 8);
                  }
                }
                uVar20 = uVar20 << 1;
                puVar7 = puVar7 + 1;
              }
              lVar12 = lVar12 + 8;
              puVar25 = puVar25 + 0x40;
              puVar22 = puVar22 + 1;
              puVar24 = puVar24 + 1;
            } while (lVar12 != 0x20);
LAB_0045002c:
            if (((uint)uStack_20 >> 10 & 1) != 0) {
              lVar12 = 0;
              do {
                if (((uint)(&uStack_2110)[lVar12 * 4] >> 10 & 1) != 0) {
                  uVar18 = *(undefined8 *)(puVar14 + lVar12 * 8 + (long)iVar29 * 0x10);
                  puVar15[10] = uVar18;
                  if (bVar6) {
                    puVar15[0x10a] = uVar18;
                  }
                  break;
                }
                lVar12 = lVar12 + 1;
              } while ((int)lVar12 < iVar29);
            }
            if (bVar8) {
              FUN_00437fd0(puVar14);
            }
            FUN_00437fd0(uStack_38);
            piVar27 = (int *)auStack_3108;
            do {
              piVar26 = piVar27 + 4;
              FUN_00437fd0(*(undefined8 *)piVar27);
              piVar27 = piVar26;
            } while (piVar26 != aiStack_3110 + (ulong)(iVar29 - 1) * 4 + 6);
            return true;
          }
        }
LAB_00450118:
        if (bVar8) {
          FUN_00437fd0(puVar14);
        }
        lVar12 = uStack_38;
      }
LAB_00450124:
      FUN_00437fd0(lVar12);
      piVar27 = (int *)auStack_3108;
      do {
        piVar26 = piVar27 + 4;
        FUN_00437fd0(*(undefined8 *)piVar27);
        piVar27 = piVar26;
      } while (aiStack_3110 + (ulong)(iVar29 - 1) * 4 + 6 != piVar26);
      return false;
    }
    if (iVar29 != 0) {
      return false;
    }
  }
  lVar12 = FUN_00438368(8,0x100);
  *(long *)(param_2 + 0x40) = lVar12;
  return lVar12 != 0;
}

