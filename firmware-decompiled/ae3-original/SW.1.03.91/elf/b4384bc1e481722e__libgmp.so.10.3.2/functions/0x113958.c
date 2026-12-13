// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_com
// address: 0x113958
// body: available
// range: 0x113958-0x113b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_com(int *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_2 + 4);
  lVar7 = (long)iVar1;
  if (lVar7 < 0) {
    lVar3 = -lVar7;
    if (*param_1 < lVar3) {
      plVar2 = (long *)__gmpz_realloc(param_1,lVar3);
    }
    else {
      plVar2 = *(long **)(param_1 + 2);
    }
    plVar4 = *(long **)(param_2 + 8);
    lVar5 = *plVar4;
    *plVar2 = lVar5 + -1;
    if (lVar5 == 0) {
      lVar5 = 1;
      do {
        if (-lVar5 == lVar7) goto LAB_00113ae4;
        lVar6 = plVar4[lVar5];
        plVar2[lVar5] = lVar6 + -1;
        lVar5 = lVar5 + 1;
      } while (lVar6 == 0);
      if (plVar2 != plVar4) {
        for (; -lVar5 != lVar7 && lVar5 <= lVar3; lVar5 = lVar5 + 1) {
          plVar2[lVar5] = plVar4[lVar5];
        }
      }
    }
    else if (plVar2 != plVar4) {
      for (lVar5 = 1; -lVar5 != lVar7; lVar5 = lVar5 + 1) {
        plVar2[lVar5] = plVar4[lVar5];
      }
    }
LAB_00113ae4:
    param_1[1] = (int)lVar3 - (uint)(plVar2[-1 - lVar7] == 0);
  }
  else if (lVar7 == 0) {
    **(undefined8 **)(param_1 + 2) = 1;
    param_1[1] = -1;
  }
  else {
    if (iVar1 < *param_1) {
      plVar2 = *(long **)(param_1 + 2);
    }
    else {
      plVar2 = (long *)__gmpz_realloc(param_1,lVar7 + 1);
    }
    plVar4 = *(long **)(param_2 + 8);
    lVar3 = *plVar4;
    *plVar2 = lVar3 + 1;
    if (lVar3 + 1 == 0) {
      lVar3 = 1;
      do {
        if (lVar7 <= lVar3) {
          lVar3 = 1;
          goto LAB_00113a08;
        }
        lVar5 = plVar4[lVar3];
        plVar2[lVar3] = lVar5 + 1;
        lVar3 = lVar3 + 1;
      } while (lVar5 + 1 == 0);
      if (plVar2 != plVar4) {
        for (; lVar3 < lVar7; lVar3 = lVar3 + 1) {
          plVar2[lVar3] = plVar4[lVar3];
        }
      }
    }
    else if (plVar2 != plVar4) {
      for (lVar3 = 1; lVar3 < lVar7; lVar3 = lVar3 + 1) {
        plVar2[lVar3] = plVar4[lVar3];
      }
    }
    lVar3 = 0;
LAB_00113a08:
    plVar2[lVar7] = lVar3;
    param_1[1] = -(iVar1 + (int)lVar3);
  }
  return;
}

