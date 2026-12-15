// 功能：功能未能确认；可见对 __gmpn_copyi 的调用。
// rea decompile_all
// name: FUN_00110498
// address: 0x110498
// body: available
// range: 0x110498-0x1105e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110530 to 0x10b510 __gmpn_copyi (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110498(int *param_1,long param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = (long)(int)*(uint *)(param_2 + 4);
  if (lVar7 != 0) {
    lVar9 = *(long *)(param_2 + 8);
    uVar3 = *(uint *)(param_2 + 4) ^ param_3;
    plVar5 = *(long **)(param_1 + 4);
    if (0 < lVar9) {
      plVar6 = *(long **)(param_2 + 0x10);
      lVar8 = -lVar7;
      if (-1 < lVar7) {
        lVar8 = lVar7;
      }
      *(long *)(param_1 + 2) = lVar9;
      lVar4 = (long)(*param_1 + 1);
      if (lVar9 < *param_1 + 1) {
        lVar4 = lVar9;
      }
      if (lVar8 < lVar4) {
        lVar4 = lVar8;
      }
      plVar1 = plVar6 + (lVar8 - lVar4);
      if (-1 < (int)uVar3) {
        for (; plVar6 != plVar1; plVar6 = plVar6 + 1) {
          if (*plVar6 != 0) {
            lVar9 = *plVar1;
            *plVar5 = lVar9 + 1;
            if (lVar9 + 1 == 0) {
              lVar9 = 1;
              goto LAB_00110578;
            }
            if (plVar5 != plVar1) {
              for (lVar9 = 1; lVar9 < lVar4; lVar9 = lVar9 + 1) {
                plVar5[lVar9] = plVar1[lVar9];
              }
            }
            goto LAB_00110550;
          }
        }
      }
      iVar2 = -(int)lVar4;
      if (-1 < lVar7) {
        iVar2 = (int)lVar4;
      }
      param_1[1] = iVar2;
      if (plVar5 == plVar1) {
        return;
      }
      __gmpn_copyi(plVar5);
      return;
    }
    if (-1 < (int)uVar3) {
      *plVar5 = 1;
      param_1[2] = 1;
      param_1[3] = 0;
      goto LAB_001104d4;
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
  while( true ) {
    lVar8 = plVar1[lVar9];
    plVar5[lVar9] = lVar8 + 1;
    lVar9 = lVar9 + 1;
    if (lVar8 + 1 != 0) break;
LAB_00110578:
    if (lVar4 <= lVar9) {
      lVar4 = 1;
      *plVar5 = 1;
      *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + 1;
      goto LAB_00110550;
    }
  }
  if (plVar5 != plVar1) {
    for (; lVar9 < lVar4; lVar9 = lVar9 + 1) {
      plVar5[lVar9] = plVar1[lVar9];
    }
  }
LAB_00110550:
  param_3 = -(uint)lVar4;
  if (-1 < lVar7) {
    param_3 = (uint)lVar4;
  }
LAB_001104d4:
  param_1[1] = param_3;
  return;
}

