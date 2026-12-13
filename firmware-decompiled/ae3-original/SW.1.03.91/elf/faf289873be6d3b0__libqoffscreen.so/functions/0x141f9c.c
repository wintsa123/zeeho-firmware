// 功能：功能未能确认；检查条件 param_5 != 2。
// rea decompile_all
// name: FUN_00141f9c
// address: 0x141f9c
// body: available
// range: 0x141f9c-0x14217b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00141f9c(long param_1,long param_2,ulong param_3,int param_4,int param_5)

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
LAB_00142010:
          lVar10 = 0;
LAB_00142068:
          if ((uint)lVar10 < uVar1) {
            piVar11 = *(int **)(lVar9 + lVar10 * 8);
            lVar7 = (lVar8 - *piVar11) - (long)piVar11[1];
            if ((lVar6 <= lVar7) || (lVar6 <= -lVar7)) goto LAB_00142064;
            uVar4 = uVar4 | 0x410;
LAB_0014203c:
            *(uint *)(param_2 + 0x1c) = uVar4;
            *(int **)(param_2 + 0x28) = piVar11;
          }
          goto LAB_00142054;
        }
        if (*(char *)(param_2 + 0x21) != param_5) {
          if (-param_5 == (int)*(char *)(param_2 + 0x21)) goto LAB_00142010;
          if ((uVar4 >> 6 & 1) != 0) {
            if ((uVar4 & uVar2) != 0) {
              lVar10 = 0;
LAB_001420e4:
              if ((uint)lVar10 < uVar1) {
                piVar11 = *(int **)(lVar9 + lVar10 * 8);
                lVar7 = lVar8 - *piVar11;
                if ((lVar6 <= lVar7) || (lVar6 <= -lVar7)) break;
                uVar4 = uVar4 | 0x210;
                *(int **)(param_2 + 0x28) = piVar11;
LAB_001420d8:
                *(uint *)(param_2 + 0x1c) = uVar4;
              }
              goto LAB_001420ec;
            }
            if ((uVar4 & uVar3) != 0) {
              for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
                piVar11 = *(int **)(lVar9 + lVar10 * 8);
                lVar7 = (lVar8 - *piVar11) - (long)piVar11[1];
                if ((lVar7 < lVar6) && (-lVar7 < lVar6)) {
                  uVar4 = uVar4 | 0x410;
                  *(int **)(param_2 + 0x28) = piVar11;
                  goto LAB_001420d8;
                }
              }
            }
LAB_001420ec:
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
          goto LAB_00142054;
        }
      }
      for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
        piVar11 = *(int **)(lVar9 + lVar10 * 8);
        if ((lVar8 - *piVar11 < lVar6) && (-(lVar8 - *piVar11) < lVar6)) {
          uVar4 = uVar4 | 0x210;
          goto LAB_0014203c;
        }
      }
    }
LAB_00142054:
    param_2 = param_2 + 0x48;
  } while( true );
  lVar10 = lVar10 + 1;
  goto LAB_001420e4;
LAB_00142064:
  lVar10 = lVar10 + 1;
  goto LAB_00142068;
}

