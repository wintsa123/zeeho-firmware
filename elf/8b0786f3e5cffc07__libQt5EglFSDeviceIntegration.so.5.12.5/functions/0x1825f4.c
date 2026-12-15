// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_001825f4
// address: 0x1825f4
// body: available
// range: 0x1825f4-0x182997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001825f4(long param_1,long param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  uint *puVar12;
  long *plVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  
  uVar19 = (ulong)param_3;
  plVar13 = (long *)(param_2 + 0x10);
  if (param_3 == 0) {
    plVar13 = (long *)(param_2 + 8);
  }
  lVar17 = *plVar13;
  lVar11 = param_1 + uVar19 * 0x4858;
  plVar13 = (long *)(param_2 + 0x20);
  if (param_3 == 0) {
    plVar13 = (long *)(param_2 + 0x18);
  }
  lVar2 = *plVar13;
  if ((*(long *)(lVar11 + 0x4898) != lVar17) || (*(long *)(lVar11 + 0x48a0) != lVar2)) {
    lVar11 = param_1 + uVar19 * 0x4858;
    *(long *)(lVar11 + 0x4898) = lVar17;
    *(long *)(lVar11 + 0x48a0) = lVar2;
    puVar12 = (uint *)(param_1 + 0x4a98);
    for (uVar7 = 0; *(int *)(param_1 + 0x4a54) != (int)uVar7; uVar7 = (ulong)((int)uVar7 + 1)) {
      if ((*puVar12 >> 4 & 1) != 0) {
        uVar7 = FT_MulFix(*(undefined8 *)(param_1 + uVar7 * 0x48 + 0x4a70),lVar17);
        uVar18 = *(uint *)(*(long *)(param_1 + 0x40) + 0x18);
        uVar4 = *(ushort *)(*(long *)(*(long *)(param_1 + 8) + 0xa0) + 0x18);
        bVar5 = false;
        bVar6 = true;
        if (uVar18 != 0) {
          bVar6 = uVar18 <= uVar4;
          bVar5 = uVar4 == uVar18;
        }
        if (!bVar6 || bVar5) {
          lVar11 = 0x28;
          if (5 < uVar4) {
            lVar11 = 0x34;
          }
        }
        else {
          lVar11 = 0x28;
        }
        uVar14 = lVar11 + uVar7 & 0xffffffffffffffc0;
        if ((uVar7 != uVar14) && (param_3 == 1)) {
          lVar11 = FT_MulDiv(lVar17,uVar14,uVar7);
          uVar7 = (ulong)*(uint *)(param_1 + 0x48);
          for (puVar15 = (ulong *)(param_1 + 0x4a88);
              puVar15 != (ulong *)(param_1 + 0x4a88) + (ulong)*(uint *)(param_1 + 0x4a54) * 9;
              puVar15 = puVar15 + 9) {
            uVar14 = -puVar15[1];
            if ((long)-puVar15[1] < (long)*puVar15) {
              uVar14 = *puVar15;
            }
            if ((long)uVar7 < (long)uVar14) {
              uVar7 = uVar14;
            }
          }
          lVar9 = lVar11 - lVar17;
          lVar8 = FT_MulFix(uVar7,lVar9);
          if (lVar8 < 0) {
            lVar8 = FT_MulFix(uVar7,lVar9);
            uVar7 = -lVar8;
          }
          else {
            uVar7 = FT_MulFix(uVar7,lVar9);
          }
          if ((uVar7 & 0xffffffffffffff80) == 0) {
            lVar17 = lVar11;
          }
        }
        break;
      }
      puVar12 = puVar12 + 0x12;
    }
    lVar11 = param_1 + uVar19 * 0x4858;
    *(long *)(lVar11 + 0x50) = lVar17;
    *(long *)(lVar11 + 0x58) = lVar2;
    if (param_3 == 0) {
      *(long *)(param_1 + 0x10) = lVar17;
      *(long *)(param_1 + 0x20) = lVar2;
    }
    else {
      *(long *)(param_1 + 0x18) = lVar17;
      *(long *)(param_1 + 0x28) = lVar2;
    }
    lVar11 = param_1 + uVar19 * 0x4858;
    for (uVar18 = 0; uVar18 < *(uint *)(lVar11 + 0x60); uVar18 = uVar18 + 1) {
      lVar9 = uVar19 * 0x4858 + 0x68 + (ulong)uVar18 * 0x18;
      lVar8 = param_1 + lVar9;
      uVar10 = FT_MulFix(*(undefined8 *)(param_1 + lVar9),lVar17);
      *(undefined8 *)(lVar8 + 8) = uVar10;
      *(undefined8 *)(lVar8 + 0x10) = uVar10;
    }
    lVar8 = FT_MulFix(*(undefined8 *)(lVar11 + 0x1f0),lVar17);
    *(bool *)(lVar11 + 0x1f8) = lVar8 < 0x28;
    if (param_3 == 1) {
      plVar13 = (long *)(param_1 + 0x4a58);
      for (uVar18 = 0; uVar3 = *(uint *)(param_1 + 0x4a54), uVar18 < uVar3; uVar18 = uVar18 + 1) {
        lVar11 = FT_MulFix(*plVar13,lVar17);
        plVar13[1] = lVar11 + lVar2;
        plVar13[2] = lVar11 + lVar2;
        lVar11 = FT_MulFix(plVar13[3],lVar17);
        plVar13[4] = lVar11 + lVar2;
        plVar13[5] = lVar11 + lVar2;
        *(uint *)(plVar13 + 8) = *(uint *)(plVar13 + 8) & 0xfffffffe;
        lVar11 = FT_MulFix(*plVar13 - plVar13[3],lVar17);
        if (lVar11 + 0x30U < 0x61) {
          if (lVar11 < 0) {
            if (lVar11 < -0x1f) {
              lVar8 = 0x20;
              if (lVar11 == -0x30) {
                lVar8 = 0x40;
              }
            }
            else {
              lVar8 = 0;
            }
            lVar8 = -lVar8;
          }
          else if (lVar11 < 0x20) {
            lVar8 = 0;
          }
          else {
            lVar8 = 0x20;
            if (lVar11 == 0x30) {
              lVar8 = 0x40;
            }
          }
          uVar19 = plVar13[1] + 0x20U & 0xffffffffffffffc0;
          plVar13[2] = uVar19;
          plVar13[5] = uVar19 - lVar8;
          *(uint *)(plVar13 + 8) = *(uint *)(plVar13 + 8) | 1;
        }
        plVar13 = plVar13 + 9;
      }
      plVar1 = (long *)(param_1 + 0x4a68);
      for (plVar13 = plVar1; plVar13 != plVar1 + (ulong)uVar3 * 9; plVar13 = plVar13 + 9) {
        if ((*(uint *)(plVar13 + 6) & 5) == 5) {
          plVar16 = plVar1;
          do {
            if (((((*(uint *)(plVar16 + 6) >> 2 & 1) == 0) && ((*(uint *)(plVar16 + 6) & 1) != 0))
                && (*plVar16 <= plVar13[3])) && (*plVar13 <= plVar16[3])) {
              *(uint *)(plVar13 + 6) = *(uint *)(plVar13 + 6) & 0xfffffffe;
              break;
            }
            plVar16 = plVar16 + 9;
          } while (plVar16 != (long *)(param_1 + 0x4ab0 + (ulong)(uVar3 - 1) * 0x48));
        }
      }
    }
  }
  return;
}

