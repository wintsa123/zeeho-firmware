// 功能：功能未能确认；可见对 AudioOGGpack_read、AudioOGGaw_v_block_alloc 的调用。
// rea decompile_all
// name: FUN_00107130
// address: 0x107130
// body: available
// range: 0x107130-0x107243 inclusive
// range: 0x107248-0x1072f3 inclusive
// range: 0x1072f8-0x1073db inclusive
// range: 0x1073e0-0x10743f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00107130(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  int local_1c;
  int *local_18;
  
  lVar1 = param_1 + 8;
  piVar18 = *(int **)(param_2 + 0x308);
  lVar16 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x20) + 0x1420);
  iVar7 = AudioOGGpack_read(lVar1,1);
  if (iVar7 == 1) {
    puVar11 = (undefined4 *)AudioOGGaw_v_block_alloc(param_1,*(int *)(param_2 + 0x2fc) << 2);
    iVar7 = 0;
    for (uVar6 = *(int *)(param_2 + 0x304) - 1; uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    uVar8 = AudioOGGpack_read(lVar1,iVar7);
    *puVar11 = uVar8;
    iVar7 = 0;
    for (uVar6 = *(int *)(param_2 + 0x304) - 1; uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    uVar8 = AudioOGGpack_read(lVar1,iVar7);
    puVar11[1] = uVar8;
    if (0 < *piVar18) {
      iVar7 = 2;
      local_1c = 0;
      local_18 = piVar18;
      do {
        local_18 = local_18 + 1;
        lVar17 = (long)*local_18;
        uVar6 = piVar18[lVar17 + 0x30];
        iVar3 = piVar18[lVar17 + 0x20];
        if (uVar6 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = AudioOGGaw_v_book_decode(lVar16 + (long)piVar18[lVar17 + 0x40] * 0x48,lVar1);
          if (uVar10 == 0xffffffff) goto LAB_00107400;
        }
        if (0 < iVar3) {
          iVar19 = iVar7;
          do {
            while( true ) {
              uVar12 = uVar10 & (1 << (ulong)(uVar6 & 0x1f)) - 1U;
              uVar10 = (int)uVar10 >> (uVar6 & 0x1f);
              if (-1 < piVar18[lVar17 * 8 + (long)(int)uVar12 + 0x50]) break;
              puVar11[iVar19] = 0;
              iVar19 = iVar19 + 1;
              if (iVar19 == iVar3 + iVar7) goto LAB_001072a4;
            }
            iVar9 = AudioOGGaw_v_book_decode
                              (lVar16 + (long)piVar18[lVar17 * 8 + (long)(int)uVar12 + 0x50] * 0x48,
                               lVar1);
            puVar11[iVar19] = iVar9;
            if (iVar9 == -1) goto LAB_00107400;
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar3 + iVar7);
        }
LAB_001072a4:
        iVar7 = iVar3 + iVar7;
        local_1c = local_1c + 1;
      } while (local_1c < *piVar18);
    }
    if (2 < *(int *)(param_2 + 0x2fc)) {
      piVar15 = piVar18 + 0xd3;
      puVar14 = puVar11 + 2;
      iVar7 = 2;
      piVar13 = (int *)(param_2 + 0x104);
      do {
        uVar6 = *puVar14;
        iVar19 = (puVar11[*piVar13] & 0x7fff) - (puVar11[piVar13[0x3f]] & 0x7fff);
        iVar3 = -iVar19;
        if (-1 < iVar19) {
          iVar3 = iVar19;
        }
        iVar5 = piVar18[(long)*piVar13 + 0xd1] - piVar18[(long)piVar13[0x3f] + 0xd1];
        iVar9 = 0;
        if (iVar5 != 0) {
          iVar9 = ((*piVar15 - piVar18[(long)piVar13[0x3f] + 0xd1]) * iVar3) / iVar5;
        }
        if (iVar19 < 0) {
          iVar9 = -iVar9;
        }
        uVar10 = (puVar11[piVar13[0x3f]] & 0x7fff) + iVar9;
        if (uVar6 == 0) {
          *puVar14 = uVar10 | 0x8000;
        }
        else {
          uVar12 = (int)uVar6 >> 1;
          uVar4 = *(int *)(param_2 + 0x304) - uVar10;
          uVar2 = uVar4;
          if ((int)uVar10 < (int)uVar4) {
            uVar2 = uVar10;
          }
          if ((int)uVar6 < (int)(uVar2 * 2)) {
            if ((uVar6 & 1) != 0) {
              uVar12 = -((int)(uVar6 + 1) >> 1);
            }
          }
          else {
            uVar12 = uVar6 - uVar10;
            if ((int)uVar4 <= (int)uVar10) {
              uVar12 = ~(uVar6 - uVar4);
            }
          }
          *puVar14 = uVar12 + uVar10;
          puVar11[piVar13[0x3f]] = puVar11[piVar13[0x3f]] & 0x7fff;
          puVar11[*piVar13] = puVar11[*piVar13] & 0x7fff;
        }
        iVar7 = iVar7 + 1;
        piVar13 = piVar13 + 1;
        piVar15 = piVar15 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar7 < *(int *)(param_2 + 0x2fc));
    }
  }
  else {
LAB_00107400:
    puVar11 = (undefined4 *)0x0;
  }
  return puVar11;
}

