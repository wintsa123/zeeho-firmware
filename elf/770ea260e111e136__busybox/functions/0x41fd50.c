// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0041fd50
// address: 0x41fd50
// body: available
// range: 0x41fd50-0x41fe87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41fe08 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41fe34 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041fd50(undefined8 param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s1;
  long *local_18 [2];
  char *local_8;
  
  local_18[0] = param_2;
  while( true ) {
    param_2 = param_2 + 1;
    __s1 = (char *)*param_2;
    if (__s1 == (char *)0x0) break;
    iVar3 = strcmp(__s1,"-net");
    if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"-host"), iVar3 == 0)) {
      *__s1 = '#';
    }
  }
  uVar2 = FUN_0047c67c(local_18[0],&DAT_004a0200,&local_8);
  if ((uVar2 & 1) != 0) {
    iVar3 = strcmp(local_8,"inet");
    if (iVar3 != 0) {
      iVar3 = strcmp(local_8,"inet6");
      if (iVar3 != 0) goto LAB_0041fe34;
      uVar2 = uVar2 | 8;
    }
  }
  plVar1 = local_18[0] + optind;
  if (local_18[0][optind] == 0) {
    uVar4 = 0xfff;
    if ((uVar2 & 2) == 0) {
      uVar4 = 0;
    }
    if ((uVar2 & 8) == 0) {
      local_18[0] = plVar1;
      FUN_0041fb88(uVar4,uVar2 & 4);
    }
    else {
      local_18[0] = plVar1;
      FUN_0041f3e8();
    }
                    /* WARNING: Subroutine does not return */
    FUN_0047b734(0);
  }
  local_18[0] = plVar1;
  iVar3 = FUN_0041f364(&DAT_004a027c,local_18);
  if (iVar3 != 0) {
    if (*local_18[0] != 0) {
      if ((uVar2 & 8) == 0) {
        FUN_0041f7f8();
      }
      else {
        FUN_0041f5cc();
      }
      return 0;
    }
  }
LAB_0041fe34:
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

