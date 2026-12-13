// 功能：功能未能确认；检查条件 param_2 == 7。
// rea decompile_all
// name: FUN_00116f00
// address: 0x116f00
// body: available
// range: 0x116f00-0x116fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116f8c to 0x10dedc FUN_0010dedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00116f00(ulong param_1,int param_2,long param_3,ulong *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_2 == 7) {
    if (param_3 == 0 && param_4 != (ulong *)0x0) {
      param_1 = param_1 & 0xffffffff;
      lVar4 = FUN_00115870();
      if (lVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(ulong *)(lVar4 + 0x20) & 0xffffffff;
        if ((int)*(ulong *)(lVar4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0010dedc("cipher %d w/o blocksize\n",param_1 & 0xffffffff);
        }
      }
      if ((int)uVar3 - 1U < 9999) goto LAB_00116f48;
    }
  }
  else if (param_2 == 8) {
    if (param_3 != 0 || param_4 != (ulong *)0x0) {
      return 0x2d;
    }
    lVar4 = FUN_00115870();
    if (lVar4 != 0) {
      uVar2 = 0xc;
      if ((*(byte *)(lVar4 + 4) & 1) == 0) {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  else {
    if (param_2 != 6) {
      return 0x3d;
    }
    if ((param_3 == 0 && param_4 != (ulong *)0x0) && (uVar1 = FUN_00115a30(), uVar1 - 1 < 0x200)) {
      uVar3 = (ulong)(uVar1 >> 3);
LAB_00116f48:
      *param_4 = uVar3;
      return 0;
    }
  }
  return 0xc;
}

