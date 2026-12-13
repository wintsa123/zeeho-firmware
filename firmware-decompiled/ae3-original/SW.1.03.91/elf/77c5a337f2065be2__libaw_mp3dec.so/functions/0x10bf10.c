// 功能：功能未能确认；可见对 aw_mad_bit_read 的调用。
// rea decompile_all
// name: mad_layer_II
// address: 0x10bf10
// body: available
// range: 0x10bf10-0x10c76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mad_layer_II(long *param_1)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined2 uVar7;
  int iVar8;
  bool bVar9;
  byte bVar10;
  undefined1 uVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  long lVar25;
  byte *pbVar26;
  ulong uVar27;
  int iVar28;
  byte *pbVar29;
  undefined4 *puVar30;
  uint local_1c0;
  uint local_1ac;
  byte *local_168;
  byte *local_158;
  int local_150 [4];
  byte local_140 [32];
  byte local_120 [32];
  undefined1 local_100 [64];
  byte local_c0 [192];
  
  lVar14 = *param_1;
  iVar28 = 3 - *(int *)(lVar14 + 0x20);
  *(int *)(lVar14 + 0x20) = iVar28;
  if (iVar28 == 0) {
    if (*(int *)(lVar14 + 4) == 0) {
      if (*(int *)(lVar14 + 0x10) != 0) {
        uVar13 = (ulong)*(int *)((long)param_1 + 0x7d4);
        if (320000 < uVar13) {
          *(undefined4 *)(param_1 + 0x216) = 0x222;
          return 0xffffffff;
        }
        uVar24 = 1;
        goto LAB_0010c6a0;
      }
      uVar24 = 1;
      goto LAB_0010c658;
    }
    local_1ac = 0x1e;
    uVar16 = 0x1e;
    uVar24 = 1;
    local_158 = &DAT_0011163c;
  }
  else {
    if (*(int *)(lVar14 + 4) == 0) {
      if (*(int *)(lVar14 + 0x10) == 0) {
        uVar24 = 2;
LAB_0010c658:
        uVar13 = (ulong)(*(int *)((long)param_1 + 0x7dc) != 48000);
        uVar16 = *(uint *)(&DAT_001115a8 + uVar13 * 0x24);
      }
      else {
        uVar24 = 2;
        uVar13 = (ulong)(long)*(int *)((long)param_1 + 0x7d4) >> 1;
LAB_0010c6a0:
        if (uVar13 < 0xbb81) {
          bVar9 = *(int *)((long)param_1 + 0x7dc) == 32000;
          uVar16 = 8;
          if (bVar9) {
            uVar16 = 0xc;
          }
          uVar13 = 2;
          if (bVar9) {
            uVar13 = 3;
          }
        }
        else {
          if (80000 < uVar13) goto LAB_0010c658;
          uVar16 = 0x1b;
          uVar13 = 0;
        }
      }
    }
    else {
      uVar16 = 0x1e;
      uVar24 = 2;
      uVar13 = 4;
    }
    local_158 = &DAT_001115ac + uVar13 * 0x24;
    if (iVar28 == 2) {
      local_1ac = (*(int *)(lVar14 + 0x24) + 1) * 4;
      if (uVar16 < local_1ac) {
        local_1ac = uVar16;
      }
    }
    else {
      local_1ac = uVar16;
      if (0x20 < uVar16) {
        local_1ac = 0x20;
      }
    }
    if (local_1ac == 0) {
      local_1ac = 0;
      goto LAB_0010c00c;
    }
  }
  lVar14 = 0;
  do {
    uVar7 = *(undefined2 *)(&DAT_00111660 + (ulong)local_158[lVar14] * 4);
    bVar10 = aw_mad_bit_read(param_1 + 0x214,uVar7);
    local_140[lVar14] = bVar10;
    if (uVar24 == 2) {
      bVar10 = aw_mad_bit_read(param_1 + 0x214,uVar7);
      local_120[lVar14] = bVar10;
    }
    lVar14 = lVar14 + 1;
  } while (lVar14 != (ulong)(local_1ac - 1) + 1);
LAB_0010c00c:
  if (local_1ac < uVar16) {
    uVar22 = local_1ac;
    do {
      uVar3 = uVar22 + 1;
      bVar10 = aw_mad_bit_read(param_1 + 0x214,
                               *(undefined2 *)(&DAT_00111660 + (ulong)local_158[uVar22] * 4));
      local_120[uVar22] = bVar10;
      local_140[uVar22] = bVar10;
      uVar22 = uVar3;
    } while (uVar3 != uVar16);
  }
  if (uVar16 != 0) {
    pbVar18 = local_140;
    lVar14 = (ulong)(uVar16 - 1) + 1;
    puVar21 = local_100;
    pbVar23 = pbVar18;
    do {
      lVar25 = 0;
      uVar22 = 0;
      do {
        if (pbVar23[lVar25] != 0) {
          uVar11 = aw_mad_bit_read(param_1 + 0x214,2);
          puVar21[lVar25] = uVar11;
        }
        uVar22 = uVar22 + 1;
        lVar25 = lVar25 + 0x20;
      } while (uVar22 != uVar24);
      pbVar23 = pbVar23 + 1;
      puVar21 = puVar21 + 1;
    } while (pbVar23 != pbVar18 + lVar14);
    local_168 = local_c0;
    plVar6 = param_1 + 0x214;
    puVar21 = local_100;
    do {
      uVar13 = 0;
      pbVar23 = local_168;
      do {
        if (pbVar18[uVar13 * 0x20] != 0) {
          bVar12 = aw_mad_bit_read(plVar6,6);
          bVar10 = puVar21[uVar13 * 0x20];
          *pbVar23 = bVar12;
          switch((uint)bVar10) {
          case 0:
            bVar12 = aw_mad_bit_read(plVar6,6);
            pbVar23[1] = bVar12;
          case 1:
          case 3:
            bVar12 = aw_mad_bit_read(plVar6,6);
            pbVar23[2] = bVar12;
          default:
            if ((bVar10 & 1) != 0) {
              pbVar23[1] = local_c0[(long)(int)(bVar10 - 1) +
                                    (ulong)(uint)((int)puVar21 - (int)local_100) * 3 +
                                    (uVar13 & 0xffffffff) * 0x60];
            }
            break;
          case 2:
            pbVar23[1] = bVar12;
            pbVar23[2] = bVar12;
          }
        }
        uVar13 = uVar13 + 1;
        pbVar23 = pbVar23 + 0x60;
      } while ((uint)uVar13 < uVar24);
      puVar21 = puVar21 + 1;
      pbVar18 = pbVar18 + 1;
      local_168 = local_168 + 3;
    } while (puVar21 != local_100 + lVar14);
  }
  lVar14 = 0;
  uVar13 = 0;
  local_1c0 = 0;
  do {
    iVar28 = (int)uVar13;
    if (local_1ac != 0) {
      pbVar23 = local_c0 + (local_1c0 >> 2);
      puVar19 = (undefined4 *)((long)param_1 + (0x10b8 - lVar14));
      pbVar20 = local_158;
      pbVar18 = local_140;
      do {
        local_168._0_4_ = (int)local_140;
        uVar22 = 0;
        pbVar26 = pbVar18;
        pbVar29 = pbVar23;
        puVar30 = puVar19;
        do {
          if (*pbVar26 == 0) {
            *puVar30 = 0;
            puVar30[0x20] = 0;
            puVar30[0x40] = 0;
          }
          else {
            FUN_0010bad8(param_1 + 0x214,
                         &UNK_001116e0 +
                         (ulong)(byte)(&DAT_00111680)
                                      [(ulong)(*pbVar26 - 1) +
                                       (ulong)*(ushort *)(&DAT_00111662 + (ulong)*pbVar20 * 4) * 0xf
                                      ] * 0xc,local_150);
            lVar25 = 0;
            iVar8 = *(int *)(&DAT_001114a8 + (ulong)*pbVar29 * 4);
            do {
              piVar2 = local_150 + lVar25;
              iVar15 = (int)lVar25;
              lVar25 = lVar25 + 1;
              *(int *)((long)param_1 +
                      ((ulong)(uint)((int)pbVar18 - (int)local_168) +
                      ((ulong)uVar22 * 0x24 + (ulong)(uint)(iVar28 + iVar15)) * 0x20) * 4 + 0x10b8)
                   = (int)((ulong)((long)iVar8 + 0x8000) >> 0x10) *
                     (int)((long)*piVar2 + 0x800 >> 0xc);
            } while (lVar25 != 3);
          }
          uVar22 = uVar22 + 1;
          pbVar26 = pbVar26 + 0x20;
          puVar30 = puVar30 + 0x480;
          pbVar29 = pbVar29 + 0x60;
        } while (uVar22 != uVar24);
        pbVar18 = pbVar18 + 1;
        puVar19 = puVar19 + 1;
        pbVar23 = pbVar23 + 3;
        pbVar20 = pbVar20 + 1;
      } while (local_140 + (ulong)(local_1ac - 1) + 1 != pbVar18);
    }
    if (local_1ac < uVar16) {
      uVar22 = local_1ac;
      do {
        while( true ) {
          uVar27 = (ulong)uVar22;
          if (local_140[uVar27] == 0) break;
          FUN_0010bad8(param_1 + 0x214,
                       &UNK_001116e0 +
                       (ulong)(byte)(&DAT_00111680)
                                    [(ulong)(local_140[uVar27] - 1) +
                                     (ulong)*(ushort *)
                                             (&DAT_00111662 + (ulong)local_158[uVar22] * 4) * 0xf] *
                       0xc,local_150);
          uVar17 = 0;
          pbVar18 = local_c0 + (ulong)(local_1c0 >> 2) + (ulong)uVar22 * 3;
          do {
            lVar25 = 0;
            iVar8 = *(int *)(&DAT_001114a8 + (ulong)*pbVar18 * 4);
            do {
              piVar2 = local_150 + lVar25;
              iVar15 = (int)lVar25;
              lVar25 = lVar25 + 1;
              *(int *)((long)param_1 +
                      (uVar27 + (uVar17 * 0x24 + (ulong)(uint)(iVar28 + iVar15)) * 0x20) * 4 +
                      0x10b8) =
                   (int)((ulong)((long)iVar8 + 0x8000) >> 0x10) *
                   (int)((long)*piVar2 + 0x800 >> 0xc);
            } while (lVar25 != 3);
            uVar3 = (int)uVar17 + 1;
            uVar17 = (ulong)uVar3;
            pbVar18 = pbVar18 + 0x60;
          } while (uVar3 != uVar24);
          uVar22 = uVar22 + 1;
          if (uVar22 == uVar16) goto LAB_0010c46c;
        }
        lVar25 = uVar13 * 0x20 + uVar27;
        lVar4 = (ulong)(iVar28 + 1) * 0x20 + uVar27;
        lVar5 = uVar27 + (ulong)(iVar28 + 2) * 0x20;
        *(undefined4 *)((long)param_1 + lVar25 * 4 + 0x10b8) = 0;
        *(undefined4 *)((long)param_1 + lVar4 * 4 + 0x10b8) = 0;
        *(undefined4 *)((long)param_1 + lVar5 * 4 + 0x10b8) = 0;
        if (uVar24 == 2) {
          *(undefined4 *)((long)param_1 + lVar25 * 4 + 0x22b8) = 0;
          *(undefined4 *)((long)param_1 + lVar4 * 4 + 0x22b8) = 0;
          *(undefined4 *)((long)param_1 + lVar5 * 4 + 0x22b8) = 0;
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar16);
    }
LAB_0010c46c:
    uVar27 = 0;
    do {
      uVar17 = uVar13;
      do {
        if (uVar16 < 0x20) {
          uVar22 = uVar16;
          do {
            uVar1 = (ulong)uVar22;
            uVar22 = uVar22 + 1;
            *(undefined4 *)((long)param_1 + ((uVar27 * 0x24 + uVar17) * 0x20 + uVar1) * 4 + 0x10b8)
                 = 0;
          } while (uVar22 != 0x20);
        }
        uVar22 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar22;
      } while (uVar22 != iVar28 + 3U);
      uVar3 = (int)uVar27 + 1;
      uVar27 = (ulong)uVar3;
    } while (uVar3 != uVar24);
    lVar14 = lVar14 + -0x180;
    uVar13 = (ulong)uVar22;
    local_1c0 = local_1c0 + 1;
    if (local_1c0 == 0xc) {
      return 0;
    }
  } while( true );
}

