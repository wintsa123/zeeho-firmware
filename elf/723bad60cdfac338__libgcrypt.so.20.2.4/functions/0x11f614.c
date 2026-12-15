// 功能：功能未能确认；可见对 gpg_strerror、memcpy 的调用。
// rea decompile_all
// name: FUN_0011f614
// address: 0x11f614
// body: available
// range: 0x11f614-0x11f773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f710 to 0x10dedc FUN_0010dedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f614(int param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  void *__src;
  long lVar4;
  undefined8 *local_8;
  
  if (param_1 == 8) {
    FUN_001544f8(param_2,param_3,param_4);
  }
  else if (param_1 == 10) {
    FUN_00155cf8(param_2,param_3,param_4);
  }
  else if (param_1 == 2) {
    FUN_0015d64c(param_2,param_3,param_4);
  }
  else {
    if (param_1 == 3) {
      iVar1 = FUN_0011404c();
      if (iVar1 == 0) {
        FUN_00152250(param_2,param_3,param_4);
        return;
      }
    }
    else if ((param_1 == 1) && (iVar1 = FUN_0011404c(), iVar1 != 0)) {
      FUN_001146cc("MD5 used");
      iVar1 = FUN_00114060();
      if (iVar1 != 0) {
        FUN_00114164();
      }
    }
    uVar2 = FUN_0011ed60(&local_8,param_1,0);
    if (uVar2 != 0) {
      uVar3 = gpg_strerror(uVar2 & 0xffff | 0x20000000);
                    /* WARNING: Subroutine does not return */
      FUN_0010dedc("gcry_md_open failed for algo %d: %s",param_1,uVar3);
    }
    FUN_0011e9a8(local_8,param_3,param_4);
    FUN_0011ef2c(local_8);
    __src = (void *)FUN_0011f06c(*local_8,param_1);
    lVar4 = FUN_0011e97c(param_1);
    if (lVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(lVar4 + 0x28);
    }
    memcpy(param_2,__src,(long)iVar1);
    FUN_0011eb20(local_8);
  }
  return;
}

