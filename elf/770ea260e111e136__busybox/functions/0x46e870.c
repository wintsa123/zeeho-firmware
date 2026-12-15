// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_0046e870
// address: 0x46e870
// body: available
// range: 0x46e870-0x46e99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46e99c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046e870(char *param_1,undefined4 *param_2,long *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *__ptr;
  char *local_8;
  
  cVar2 = *param_1;
  local_8 = param_1;
  if ((byte)(cVar2 - 0x30U) < 10) {
    lVar4 = strtol(param_1,&local_8,10);
    *param_2 = (int)lVar4;
  }
  else if (cVar2 == '$') {
    *param_2 = 0xffffffff;
    local_8 = param_1 + 1;
  }
  else if (cVar2 == '/' || cVar2 == '\\') {
    local_8 = param_1 + 1;
    if (cVar2 == '\\') {
      cVar2 = param_1[1];
    }
    else {
      cVar2 = '/';
      local_8 = param_1;
    }
    pcVar1 = local_8 + 1;
    local_8 = pcVar1;
    iVar3 = FUN_0046e668(cVar2,pcVar1);
    if (iVar3 == 0) {
      *param_3 = DAT_004be0f8;
      if (DAT_004be0f8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("no previous regexp");
      }
    }
    else {
      __ptr = (void *)FUN_0046e804(pcVar1,iVar3);
      DAT_004be0f8 = FUN_00408b94(0x40);
      *param_3 = DAT_004be0f8;
      FUN_00486f50(*param_3,__ptr,DAT_004be068._4_4_);
      free(__ptr);
    }
    local_8 = local_8 + (long)iVar3 + 1;
  }
  return (int)local_8 - (int)param_1;
}

