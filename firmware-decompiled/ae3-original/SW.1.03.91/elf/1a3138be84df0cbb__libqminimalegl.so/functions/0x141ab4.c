// 功能：功能未能确认；检查条件 param_5 != 2。
// rea decompile_all
// name: FUN_00141ab4
// address: 0x141ab4
// body: available
// range: 0x141ab4-0x141c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141ab4(long param_1,long param_2,ulong param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  
  uVar1 = *(uint *)(param_1 + 4);
  lVar9 = *(long *)(param_1 + 0x10);
  uVar2 = 0x80;
  if (param_5 != 2) {
    uVar2 = 0x100;
  }
  uVar3 = 0x100;
  if (param_5 != 2) {
    uVar3 = 0x80;
  }
  lVar6 = (long)param_4;
  lVar5 = param_2 + (param_3 & 0xffffffff) * 0x48;
  do {
    if (param_2 == lVar5) {
      return;
    }
    uVar4 = *(uint *)(param_2 + 0x1c);
    if ((uVar4 >> 4 & 1) == 0) {
      lVar8 = *(long *)(param_2 + 0x30);
      if (*(char *)(param_2 + 0x20) != param_5) {
        if ((int)*(char *)(param_2 + 0x20) == -param_5) {
LAB_00141b28:
          lVar10 = 0;
LAB_00141b80:
          if ((uint)lVar10 < uVar1) {
            piVar11 = *(int **)(lVar9 + lVar10 * 8);
            lVar7 = (lVar8 - *piVar11) - (long)piVar11[1];
            if ((lVar6 <= lVar7) || (lVar6 <= -lVar7)) goto LAB_00141b7c;
            uVar4 = uVar4 | 0x410;
LAB_00141b54:
            *(uint *)(param_2 + 0x1c) = uVar4;
            *(int **)(param_2 + 0x28) = piVar11;
          }
          goto LAB_00141b6c;
        }
        if (*(char *)(param_2 + 0x21) != param_5) {
          if (-param_5 == (int)*(char *)(param_2 + 0x21)) goto LAB_00141b28;
          if ((uVar4 >> 6 & 1) != 0) {
            if ((uVar4 & uVar2) != 0) {
              lVar10 = 0;
LAB_00141bfc:
              if ((uint)lVar10 < uVar1) {
                piVar11 = *(int **)(lVar9 + lVar10 * 8);
                lVar7 = lVar8 - *piVar11;
                if ((lVar6 <= lVar7) || (lVar6 <= -lVar7)) break;
                uVar4 = uVar4 | 0x210;
                *(int **)(param_2 + 0x28) = piVar11;
LAB_00141bf0:
                *(uint *)(param_2 + 0x1c) = uVar4;
              }
              goto LAB_00141c04;
            }
            if ((uVar4 & uVar3) != 0) {
              for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
                piVar11 = *(int **)(lVar9 + lVar10 * 8);
                lVar7 = (lVar8 - *piVar11) - (long)piVar11[1];
                if ((lVar7 < lVar6) && (-lVar7 < lVar6)) {
                  uVar4 = uVar4 | 0x410;
                  *(int **)(param_2 + 0x28) = piVar11;
                  goto LAB_00141bf0;
                }
              }
            }
LAB_00141c04:
            if (*(long *)(param_2 + 0x28) == 0) {
              for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
                piVar11 = *(int **)(lVar9 + lVar10 * 8);
                if ((*piVar11 <= lVar8) && (lVar8 <= *piVar11 + piVar11[1])) {
                  *(int **)(param_2 + 0x28) = piVar11;
                  break;
                }
              }
            }
          }
          goto LAB_00141b6c;
        }
      }
      for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
        piVar11 = *(int **)(lVar9 + lVar10 * 8);
        if ((lVar8 - *piVar11 < lVar6) && (-(lVar8 - *piVar11) < lVar6)) {
          uVar4 = uVar4 | 0x210;
          goto LAB_00141b54;
        }
      }
    }
LAB_00141b6c:
    param_2 = param_2 + 0x48;
  } while( true );
  lVar10 = lVar10 + 1;
  goto LAB_00141bfc;
LAB_00141b7c:
  lVar10 = lVar10 + 1;
  goto LAB_00141b80;
}

