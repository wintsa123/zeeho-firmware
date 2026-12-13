// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_0017db14
// address: 0x17db14
// body: available
// range: 0x17db14-0x17dc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17db3c to 0x172064 FUN_00172064 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017db14(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  byte local_8 [8];
  
  if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00172064(param_1,"missing IHDR");
  }
  if (param_3 < 2) {
    FUN_0017c1ec(param_1,param_3);
    pcVar3 = "too short";
  }
  else if ((param_2 == 0) || ((*(uint *)(param_2 + 8) >> 0x10 & 1) != 0)) {
    FUN_0017c1ec(param_1,param_3);
    pcVar3 = "duplicate";
  }
  else {
    *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x8000;
    lVar2 = FUN_0017341c(param_1,param_3);
    *(long *)(param_2 + 0xf8) = lVar2;
    if (lVar2 != 0) {
      lVar2 = 0;
      while( true ) {
        FUN_0017c118(param_1,local_8,1);
        *(byte *)(*(long *)(param_2 + 0xf8) + lVar2) = local_8[0];
        if (((lVar2 == 1) && ((local_8[0] & 0xfb) != 0x49)) &&
           (**(byte **)(param_2 + 0xf8) != local_8[0])) break;
        lVar2 = lVar2 + 1;
        if ((ulong)(param_3 - 1) + 1 == lVar2) {
          iVar1 = FUN_0017c1ec(param_1,0);
          if (iVar1 != 0) {
            return;
          }
          FUN_0018025c(param_1,param_2,param_3,*(undefined8 *)(param_2 + 0xf8));
LAB_0017dc44:
          FUN_0017347c(param_1,*(undefined8 *)(param_2 + 0xf8));
          *(undefined8 *)(param_2 + 0xf8) = 0;
          return;
        }
      }
      FUN_0017c1ec(param_1,param_3);
      FUN_00172094(param_1,"incorrect byte-order specifier");
      goto LAB_0017dc44;
    }
    FUN_0017c1ec(param_1,param_3);
    pcVar3 = "out of memory";
  }
  FUN_00172094(param_1,pcVar3);
  return;
}

