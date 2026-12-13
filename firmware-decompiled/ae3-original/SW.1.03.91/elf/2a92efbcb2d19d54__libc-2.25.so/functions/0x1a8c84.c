// 功能：功能未能确认；可见对 calloc、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001a8c84
// address: 0x1a8c84
// body: available
// range: 0x1a8c84-0x1a8c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a8c84(long *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  int iVar24;
  ulong uVar25;
  int *piVar26;
  undefined1 auStack_3110 [4];
  int iStack_310c;
  undefined8 auStack_3108 [511];
  undefined8 uStack_2110;
  undefined1 auStack_2108 [8200];
  undefined8 *puStack_98;
  undefined1 *puStack_70;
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
  
  iVar24 = *(int *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (iVar24 < 1) {
LAB_001a955c:
    pvVar11 = calloc(8,0x100);
    bVar7 = pvVar11 != (void *)0x0;
    *(void **)(param_2 + 0x40) = pvVar11;
  }
  else {
    uVar25 = 0;
    iVar9 = 0;
    lStack_68 = 0;
    do {
      lVar18 = *param_1;
      lVar15 = (long)*(int *)(*(long *)(param_2 + 0x10) + lStack_68) * 0x10;
      pbVar1 = (byte *)(lVar18 + lVar15);
      bVar4 = pbVar1[8];
      uVar8 = *(uint *)(pbVar1 + 8) >> 8 & 0x3ff;
      if (bVar4 == 1) {
        bVar5 = *(byte *)(lVar18 + lVar15) >> 6;
        (&uStack_60)[bVar5] = 1L << (*(byte *)(lVar18 + lVar15) & 0x3f) | (&uStack_60)[bVar5];
LAB_001a8fd0:
        uVar12 = uStack_60;
        if (uVar8 != 0) {
          if ((uVar8 >> 5 & 1) != 0) {
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            if (((uint)uVar12 >> 10 & 1) == 0) goto LAB_001a8d30;
            uStack_60 = 0x400;
          }
          if ((uVar8 >> 7 & 1) != 0) {
LAB_001a91e0:
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            goto LAB_001a8d30;
          }
          if ((uVar8 >> 2 & 1) != 0) {
            if (bVar4 == 1) {
              if ((pbVar1[10] >> 6 & 1) == 0) goto LAB_001a91e0;
              iVar10 = *(int *)((long)param_1 + 0xa4);
            }
            else {
              iVar10 = *(int *)((long)param_1 + 0xa4);
            }
            if (iVar10 < 2) {
              lVar15 = 0;
              uVar12 = 0;
              do {
                uVar19 = *(ulong *)((long)param_1 + lVar15 + 0xa8) &
                         *(ulong *)((long)&uStack_60 + lVar15);
                *(ulong *)((long)&uStack_60 + lVar15) = uVar19;
                lVar15 = lVar15 + 8;
                uVar12 = uVar12 | uVar19;
              } while (lVar15 != 0x20);
            }
            else {
              lVar18 = param_1[0xf];
              lVar15 = 0;
              uVar12 = 0;
              do {
                uVar19 = (*(ulong *)((long)param_1 + lVar15 + 0xa8) |
                         *(ulong *)(lVar18 + lVar15) ^ 0xffffffffffffffff) &
                         *(ulong *)((long)&uStack_60 + lVar15);
                *(ulong *)((long)&uStack_60 + lVar15) = uVar19;
                lVar15 = lVar15 + 8;
                uVar12 = uVar12 | uVar19;
              } while (lVar15 != 0x20);
            }
            if (uVar12 == 0) goto LAB_001a8d30;
          }
          if ((uVar8 >> 3 & 1) != 0) {
            if (bVar4 == 1) {
              if ((pbVar1[10] >> 6 & 1) != 0) goto LAB_001a91e0;
              iVar10 = *(int *)((long)param_1 + 0xa4);
            }
            else {
              iVar10 = *(int *)((long)param_1 + 0xa4);
            }
            if (iVar10 < 2) {
              lVar15 = 0;
              uVar12 = 0;
              do {
                uVar19 = *(ulong *)((long)&uStack_60 + lVar15) &
                         (*(ulong *)((long)param_1 + lVar15 + 0xa8) ^ 0xffffffffffffffff);
                *(ulong *)((long)&uStack_60 + lVar15) = uVar19;
                lVar15 = lVar15 + 8;
                uVar12 = uVar12 | uVar19;
              } while (lVar15 != 0x20);
            }
            else {
              lVar18 = param_1[0xf];
              lVar15 = 0;
              uVar12 = 0;
              do {
                uVar19 = *(ulong *)((long)&uStack_60 + lVar15) &
                         (*(ulong *)((long)param_1 + lVar15 + 0xa8) & *(ulong *)(lVar18 + lVar15) ^
                         0xffffffffffffffff);
                *(ulong *)((long)&uStack_60 + lVar15) = uVar19;
                lVar15 = lVar15 + 8;
                uVar12 = uVar12 | uVar19;
              } while (lVar15 != 0x20);
            }
            if (uVar12 == 0) goto LAB_001a8d30;
          }
        }
        lVar15 = 0;
        puVar21 = &uStack_2110;
        if ((int)uVar25 < 1) {
          iVar24 = 0;
        }
        else {
          do {
            iVar24 = (int)lVar15;
            if ((bVar4 != 1) || (((ulong)puVar21[*pbVar1 >> 6] >> (*pbVar1 & 0x3f) & 1) != 0)) {
              lVar18 = 0;
              uVar12 = 0;
              do {
                uVar19 = *(ulong *)((long)&uStack_60 + lVar18) & *(ulong *)((long)puVar21 + lVar18);
                *(ulong *)((long)&uStack_40 + lVar18) = uVar19;
                lVar18 = lVar18 + 8;
                uVar12 = uVar12 | uVar19;
              } while (lVar18 != 0x20);
              if (uVar12 != 0) {
                lVar18 = 0;
                uVar12 = 0;
                uVar19 = 0;
                do {
                  uVar20 = *(ulong *)((long)puVar21 + lVar18) &
                           (*(ulong *)((long)&uStack_60 + lVar18) ^ 0xffffffffffffffff);
                  uVar17 = *(ulong *)((long)&uStack_60 + lVar18) &
                           (*(ulong *)((long)puVar21 + lVar18) ^ 0xffffffffffffffff);
                  *(ulong *)((long)&uStack_20 + lVar18) = uVar20;
                  uVar19 = uVar19 | uVar20;
                  *(ulong *)((long)&uStack_60 + lVar18) = uVar17;
                  lVar18 = lVar18 + 8;
                  uVar12 = uVar12 | uVar17;
                } while (lVar18 != 0x20);
                if (uVar19 != 0) {
                  lVar23 = (long)(int)uVar25;
                  lVar18 = lVar23 * 0x20;
                  *(undefined1 *)(&uStack_2110 + lVar23 * 4) = (undefined1)uStack_20;
                  *(undefined1 *)((long)auStack_3108 + lVar18 + 0xff9) = uStack_20._1_1_;
                  *(undefined1 *)((long)auStack_3108 + lVar18 + 0xffa) = uStack_20._2_1_;
                  *(undefined1 *)((long)auStack_3108 + lVar18 + 0xffb) = uStack_20._3_1_;
                  auStack_2108[lVar18 + -4] = uStack_20._4_1_;
                  auStack_2108[lVar18 + -3] = uStack_20._5_1_;
                  auStack_2108[lVar18 + -2] = uStack_20._6_1_;
                  auStack_2108[lVar18 + -1] = uStack_20._7_1_;
                  auStack_2108[lVar18] = (undefined1)uStack_18;
                  auStack_2108[lVar18 + 1] = uStack_18._1_1_;
                  auStack_2108[lVar18 + 2] = uStack_18._2_1_;
                  auStack_2108[lVar18 + 3] = uStack_18._3_1_;
                  auStack_2108[lVar18 + 4] = uStack_18._4_1_;
                  auStack_2108[lVar18 + 5] = uStack_18._5_1_;
                  auStack_2108[lVar18 + 6] = uStack_18._6_1_;
                  auStack_2108[lVar18 + 7] = uStack_18._7_1_;
                  auStack_2108[lVar18 + 8] = (undefined1)uStack_10;
                  auStack_2108[lVar18 + 9] = uStack_10._1_1_;
                  auStack_2108[lVar18 + 10] = uStack_10._2_1_;
                  auStack_2108[lVar18 + 0xb] = uStack_10._3_1_;
                  auStack_2108[lVar18 + 0xc] = uStack_10._4_1_;
                  auStack_2108[lVar18 + 0xd] = uStack_10._5_1_;
                  auStack_2108[lVar18 + 0xe] = uStack_10._6_1_;
                  auStack_2108[lVar18 + 0xf] = uStack_10._7_1_;
                  auStack_2108[lVar18 + 0x10] = (undefined1)uStack_8;
                  auStack_2108[lVar18 + 0x11] = uStack_8._1_1_;
                  auStack_2108[lVar18 + 0x12] = uStack_8._2_1_;
                  auStack_2108[lVar18 + 0x13] = uStack_8._3_1_;
                  auStack_2108[lVar18 + 0x14] = uStack_8._4_1_;
                  auStack_2108[lVar18 + 0x15] = uStack_8._5_1_;
                  auStack_2108[lVar18 + 0x16] = uStack_8._6_1_;
                  auStack_2108[lVar18 + 0x17] = uStack_8._7_1_;
                  *(undefined1 *)puVar21 = (undefined1)uStack_40;
                  *(undefined1 *)((long)puVar21 + 1) = uStack_40._1_1_;
                  *(undefined1 *)((long)puVar21 + 2) = uStack_40._2_1_;
                  *(undefined1 *)((long)puVar21 + 3) = uStack_40._3_1_;
                  *(undefined1 *)((long)puVar21 + 4) = uStack_40._4_1_;
                  *(undefined1 *)((long)puVar21 + 5) = uStack_40._5_1_;
                  *(undefined1 *)((long)puVar21 + 6) = uStack_40._6_1_;
                  *(undefined1 *)((long)puVar21 + 7) = uStack_40._7_1_;
                  *(undefined1 *)(puVar21 + 1) = (undefined1)uStack_38;
                  *(undefined1 *)((long)puVar21 + 9) = uStack_38._1_1_;
                  *(undefined1 *)((long)puVar21 + 10) = uStack_38._2_1_;
                  *(undefined1 *)((long)puVar21 + 0xb) = uStack_38._3_1_;
                  *(undefined1 *)((long)puVar21 + 0xc) = uStack_38._4_1_;
                  *(undefined1 *)((long)puVar21 + 0xd) = uStack_38._5_1_;
                  *(undefined1 *)((long)puVar21 + 0xe) = uStack_38._6_1_;
                  *(undefined1 *)((long)puVar21 + 0xf) = uStack_38._7_1_;
                  *(undefined1 *)(puVar21 + 2) = uStack_30;
                  *(undefined1 *)((long)puVar21 + 0x11) = uStack_2f;
                  *(undefined1 *)((long)puVar21 + 0x12) = uStack_2e;
                  *(undefined1 *)((long)puVar21 + 0x13) = uStack_2d;
                  *(undefined1 *)((long)puVar21 + 0x14) = uStack_2c;
                  *(undefined1 *)((long)puVar21 + 0x15) = uStack_2b;
                  *(undefined1 *)((long)puVar21 + 0x16) = uStack_2a;
                  *(undefined1 *)((long)puVar21 + 0x17) = uStack_29;
                  *(undefined1 *)(puVar21 + 3) = uStack_28;
                  *(undefined1 *)((long)puVar21 + 0x19) = uStack_27;
                  *(undefined1 *)((long)puVar21 + 0x1a) = uStack_26;
                  *(undefined1 *)((long)puVar21 + 0x1b) = uStack_25;
                  *(undefined1 *)((long)puVar21 + 0x1c) = uStack_24;
                  *(undefined1 *)((long)puVar21 + 0x1d) = uStack_23;
                  *(undefined1 *)((long)puVar21 + 0x1e) = uStack_22;
                  *(undefined1 *)((long)puVar21 + 0x1f) = uStack_21;
                  iVar10 = FUN_001a80e8(auStack_3108 + lVar23 * 2 + -1,
                                        auStack_3108 + lVar15 * 2 + -1);
                  if (iVar10 != 0) goto LAB_001a91f0;
                  uVar25 = (ulong)((int)uVar25 + 1);
                }
                iVar10 = FUN_001a5d80(auStack_3108 + lVar15 * 2 + -1,
                                      *(undefined4 *)(*(long *)(param_2 + 0x10) + lStack_68));
                if (iVar10 < 0) goto LAB_001a91f0;
                if (uVar12 == 0) break;
              }
            }
            iVar24 = iVar24 + 1;
            puVar21 = puVar21 + 4;
            lVar15 = lVar15 + 1;
          } while (iVar24 < (int)uVar25);
        }
        iVar10 = (int)uVar25;
        if (iVar10 == iVar24) {
          lVar18 = (long)iVar10;
          lVar15 = lVar18 * 0x20;
          lVar23 = *(long *)(param_2 + 0x10);
          *(undefined1 *)(&uStack_2110 + lVar18 * 4) = (undefined1)uStack_60;
          *(undefined1 *)((long)auStack_3108 + lVar15 + 0xff9) = uStack_60._1_1_;
          *(undefined1 *)((long)auStack_3108 + lVar15 + 0xffa) = uStack_60._2_1_;
          *(undefined1 *)((long)auStack_3108 + lVar15 + 0xffb) = uStack_60._3_1_;
          auStack_2108[lVar15 + -4] = uStack_60._4_1_;
          auStack_2108[lVar15 + -3] = uStack_60._5_1_;
          auStack_2108[lVar15 + -2] = uStack_60._6_1_;
          auStack_2108[lVar15 + -1] = uStack_60._7_1_;
          auStack_2108[lVar15] = (undefined1)uStack_58;
          auStack_2108[lVar15 + 1] = uStack_58._1_1_;
          auStack_2108[lVar15 + 2] = uStack_58._2_1_;
          auStack_2108[lVar15 + 3] = uStack_58._3_1_;
          auStack_2108[lVar15 + 4] = uStack_58._4_1_;
          auStack_2108[lVar15 + 5] = uStack_58._5_1_;
          auStack_2108[lVar15 + 6] = uStack_58._6_1_;
          auStack_2108[lVar15 + 7] = uStack_58._7_1_;
          auStack_2108[lVar15 + 8] = (undefined1)uStack_50;
          auStack_2108[lVar15 + 9] = uStack_50._1_1_;
          auStack_2108[lVar15 + 10] = uStack_50._2_1_;
          auStack_2108[lVar15 + 0xb] = uStack_50._3_1_;
          auStack_2108[lVar15 + 0xc] = uStack_50._4_1_;
          auStack_2108[lVar15 + 0xd] = uStack_50._5_1_;
          auStack_2108[lVar15 + 0xe] = uStack_50._6_1_;
          auStack_2108[lVar15 + 0xf] = uStack_50._7_1_;
          auStack_2108[lVar15 + 0x10] = (undefined1)uStack_48;
          auStack_2108[lVar15 + 0x11] = uStack_48._1_1_;
          auStack_2108[lVar15 + 0x12] = uStack_48._2_1_;
          auStack_2108[lVar15 + 0x13] = uStack_48._3_1_;
          auStack_2108[lVar15 + 0x14] = uStack_48._4_1_;
          auStack_2108[lVar15 + 0x15] = uStack_48._5_1_;
          auStack_2108[lVar15 + 0x16] = uStack_48._6_1_;
          auStack_2108[lVar15 + 0x17] = uStack_48._7_1_;
          uVar3 = *(undefined4 *)(lVar23 + lStack_68);
          auStack_3108[lVar18 * 2 + -1] = 0x100000001;
          puVar13 = malloc(4);
          auStack_3108[lVar18 * 2] = puVar13;
          if (puVar13 == (undefined4 *)0x0) {
            auStack_3108[lVar18 * 2 + -1] = 0;
LAB_001a91f0:
            if (0 < (int)uVar25) {
              puVar21 = auStack_3108;
              do {
                puVar22 = puVar21 + 2;
                free((void *)*puVar21);
                puVar21 = puVar22;
              } while (auStack_3108 + (ulong)((int)uVar25 - 1) * 2 + 2 != puVar22);
            }
            goto LAB_001a9220;
          }
          uVar25 = (ulong)(iVar10 + 1);
          iVar24 = *(int *)(param_2 + 0xc);
          *puVar13 = uVar3;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
        }
        else {
          iVar24 = *(int *)(param_2 + 0xc);
        }
      }
      else {
        if (bVar4 == 3) {
          lVar18 = *(long *)(lVar18 + lVar15);
          lVar15 = 0;
          do {
            *(ulong *)((long)&uStack_60 + lVar15) =
                 *(ulong *)((long)&uStack_60 + lVar15) | *(ulong *)(lVar18 + lVar15);
            lVar15 = lVar15 + 8;
          } while (lVar15 != 0x20);
          goto LAB_001a8fd0;
        }
        if (bVar4 == 5) {
          if (*(int *)((long)param_1 + 0xa4) < 2) {
            uStack_60 = 0xffffffffffffffff;
            uStack_58 = 0xffffffffffffffff;
            uStack_50 = 0xffffffffffffffff;
            uStack_48 = 0xffffffffffffffff;
          }
          else {
            lVar18 = param_1[0xf];
            lVar15 = 0;
            do {
              *(ulong *)((long)&uStack_60 + lVar15) =
                   *(ulong *)((long)&uStack_60 + lVar15) | *(ulong *)(lVar18 + lVar15);
              lVar15 = lVar15 + 8;
            } while (lVar15 != 0x20);
          }
          uVar14 = (uint)param_1[0x19];
          if ((uVar14 >> 6 & 1) == 0) {
            uStack_60 = uStack_60 & 0xfffffffffffffbff;
          }
LAB_001a928c:
          if ((uVar14 >> 7 & 1) != 0) {
            uStack_60 = uStack_60 & 0xfffffffffffffffe;
          }
          goto LAB_001a8fd0;
        }
        if (bVar4 == 7) {
          uStack_60 = 0xffffffffffffffff;
          uStack_58 = 0xffffffffffffffff;
          uVar14 = (uint)param_1[0x19];
          if ((uVar14 >> 6 & 1) == 0) {
            uStack_60 = 0xfffffffffffffbff;
          }
          goto LAB_001a928c;
        }
      }
LAB_001a8d30:
      iVar9 = iVar9 + 1;
      lStack_68 = lStack_68 + 4;
    } while (iVar9 < iVar24);
    iVar24 = (int)uVar25;
    if (iVar24 < 1) {
      if (iVar24 == 0) goto LAB_001a955c;
    }
    else {
      uStack_40._0_4_ = iVar24 + 1;
      uStack_40._4_4_ = 0;
      pvVar11 = malloc(-(ulong)((uint)uStack_40 >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)uStack_40 << 2);
      uStack_38 = pvVar11;
      if (pvVar11 != (void *)0x0) {
        uStack_60 = uStack_60 & 0xffffffff00000000;
        uVar12 = ((long)(iVar24 * 3) + 0x600) * 8;
        if ((uVar12 < 0x8001) || (iVar9 = __libc_alloca_cutoff(), iVar9 != 0)) {
          bVar7 = false;
          puStack_70 = (undefined1 *)
                       ((long)auStack_3108 + (-8 - (uVar12 - 0x2fe2 & 0xfffffffffffffff0)));
        }
        else {
          puStack_70 = malloc(uVar12 - 0x3000);
          if (puStack_70 == (undefined1 *)0x0) goto LAB_001a93c4;
          bVar7 = true;
        }
        uVar25 = -(uVar25 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
        piVar26 = (int *)(auStack_3110 + 4);
        bVar6 = false;
        lStack_68 = 0;
        lVar15 = uVar25 * 2;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_8 = 0;
        puVar21 = &uStack_2110;
        do {
          iVar9 = *piVar26;
          uStack_40._4_4_ = 0;
          if (0 < iVar9) {
            lVar18 = 0;
            iVar10 = 0;
            do {
              iVar2 = *(int *)(param_1[3] + (long)*(int *)(*(long *)(piVar26 + 1) + lVar18) * 4);
              if (iVar2 != -1) {
                iVar9 = FUN_001a7b38(&uStack_40,param_1[6] + (long)iVar2 * 0x10);
                uStack_60 = CONCAT44(uStack_60._4_4_,iVar9);
                if (iVar9 != 0) goto LAB_001a93b0;
                iVar9 = *piVar26;
              }
              iVar10 = iVar10 + 1;
              lVar18 = lVar18 + 4;
            } while (iVar10 < iVar9);
          }
          lVar18 = FUN_001a8308(&uStack_60,param_1,&uStack_40,0);
          *(long *)(puStack_70 + lStack_68 * 8) = lVar18;
          if ((lVar18 == 0) && ((int)uStack_60 != 0)) goto LAB_001a93b0;
          if (*(char *)(lVar18 + 0x50) < '\0') {
            lVar18 = FUN_001a8308(&uStack_60,param_1,&uStack_40,1);
            *(long *)(puStack_70 + lStack_68 * 8 + uVar25) = lVar18;
            if ((lVar18 == 0) && ((int)uStack_60 != 0)) goto LAB_001a93b0;
            if ((lVar18 != *(long *)(puStack_70 + lStack_68 * 8)) &&
               (1 < *(int *)((long)param_1 + 0xa4))) {
              bVar6 = true;
            }
            lVar18 = FUN_001a8308(&uStack_60,param_1,&uStack_40,2);
            *(long *)(puStack_70 + lStack_68 * 8 + lVar15) = lVar18;
            if ((lVar18 == 0) && ((int)uStack_60 != 0)) goto LAB_001a93b0;
          }
          else {
            *(long *)(puStack_70 + lStack_68 * 8 + uVar25) = lVar18;
            *(undefined8 *)(puStack_70 + lStack_68 * 8 + lVar15) =
                 *(undefined8 *)(puStack_70 + lStack_68 * 8);
          }
          lVar18 = 0;
          do {
            *(ulong *)((long)&uStack_20 + lVar18) =
                 *(ulong *)((long)&uStack_20 + lVar18) | *(ulong *)((long)puVar21 + lVar18);
            lVar18 = lVar18 + 8;
          } while (lVar18 != 0x20);
          piVar26 = piVar26 + 4;
          puVar21 = puVar21 + 4;
          lStack_68 = lStack_68 + 1;
        } while ((int)lStack_68 < iVar24);
        puStack_98 = &uStack_2110;
        if (bVar6) {
          pvVar11 = calloc(8,0x200);
          *(void **)(param_2 + 0x48) = pvVar11;
          if (pvVar11 != (void *)0x0) {
            puVar21 = (undefined8 *)((long)pvVar11 + 0x800);
            lVar18 = 0;
            do {
              uVar12 = *(ulong *)((long)&uStack_20 + lVar18);
              if (uVar12 != 0) {
                uVar19 = 1;
                puVar22 = puVar21;
                do {
                  if ((uVar12 & 1) != 0) {
                    if ((uVar19 & *(ulong *)((long)auStack_3108 + lVar18 + 0xff8)) == 0) {
                      lVar23 = 1;
                      while ((uVar19 & puStack_98[lVar23 * 4]) == 0) {
                        lVar23 = lVar23 + 1;
                      }
                    }
                    else {
                      lVar23 = 0;
                    }
                    puVar22[-0x100] = *(undefined8 *)(puStack_70 + lVar23 * 8);
                    *puVar22 = *(undefined8 *)(puStack_70 + lVar23 * 8 + uVar25);
                  }
                  uVar19 = uVar19 << 1;
                  uVar12 = uVar12 >> 1;
                  puVar22 = puVar22 + 1;
                } while (uVar12 != 0);
              }
              lVar18 = lVar18 + 8;
              puVar21 = puVar21 + 0x40;
              puStack_98 = puStack_98 + 1;
            } while (lVar18 != 0x20);
            goto LAB_001a8f2c;
          }
        }
        else {
          pvVar11 = calloc(8,0x100);
          *(void **)(param_2 + 0x40) = pvVar11;
          if (pvVar11 != (void *)0x0) {
            lVar18 = 0;
            do {
              uVar12 = *(ulong *)((long)&uStack_20 + lVar18);
              if (uVar12 != 0) {
                puVar21 = (undefined8 *)((long)pvVar11 + lVar18 * 0x40);
                uVar19 = 1;
                do {
                  if ((uVar12 & 1) != 0) {
                    if ((uVar19 & *(ulong *)((long)auStack_3108 + lVar18 + 0xff8)) == 0) {
                      lVar23 = 1;
                      while ((uVar19 & puStack_98[lVar23 * 4]) == 0) {
                        lVar23 = lVar23 + 1;
                      }
                      lVar23 = lVar23 << 3;
                    }
                    else {
                      lVar23 = 0;
                    }
                    if ((uVar19 & *(ulong *)((long)param_1 + lVar18 + 0xa8)) == 0) {
                      *puVar21 = *(undefined8 *)(puStack_70 + lVar23);
                    }
                    else {
                      *puVar21 = *(undefined8 *)(puStack_70 + lVar23 + uVar25);
                    }
                  }
                  uVar19 = uVar19 << 1;
                  uVar12 = uVar12 >> 1;
                  puVar21 = puVar21 + 1;
                } while (uVar12 != 0);
              }
              lVar18 = lVar18 + 8;
              puStack_98 = puStack_98 + 1;
            } while (lVar18 != 0x20);
LAB_001a8f2c:
            if (((uint)uStack_20 >> 10 & 1) != 0) {
              lVar18 = 0;
              do {
                if (((uint)(&uStack_2110)[lVar18 * 4] >> 10 & 1) != 0) {
                  uVar16 = *(undefined8 *)(puStack_70 + lVar18 * 8 + lVar15);
                  *(undefined8 *)((long)pvVar11 + 0x50) = uVar16;
                  if (bVar6) {
                    *(undefined8 *)((long)pvVar11 + 0x850) = uVar16;
                  }
                  break;
                }
                lVar18 = lVar18 + 1;
              } while ((int)lVar18 < iVar24);
            }
            if (bVar7) {
              free(puStack_70);
            }
            free(uStack_38);
            puVar21 = auStack_3108;
            do {
              puVar22 = puVar21 + 2;
              free((void *)*puVar21);
              puVar21 = puVar22;
            } while (auStack_3108 + (ulong)(iVar24 - 1) * 2 + 2 != puVar22);
            return true;
          }
        }
LAB_001a93b0:
        if (bVar7) {
          free(puStack_70);
        }
        pvVar11 = uStack_38;
      }
LAB_001a93c4:
      free(pvVar11);
      puVar21 = auStack_3108;
      do {
        puVar22 = puVar21 + 2;
        free((void *)*puVar21);
        puVar21 = puVar22;
      } while (auStack_3108 + (ulong)(iVar24 - 1) * 2 + 2 != puVar22);
    }
LAB_001a9220:
    bVar7 = false;
  }
  return bVar7;
}

