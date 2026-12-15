// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00161af0
// address: 0x161af0
// body: available
// range: 0x161af0-0x161c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x161c10 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161af0(char *param_1,int param_2)

{
  int __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  timeval local_10;
  
  if (param_2 == 0) {
    __fd = open64(param_1,0);
    if (__fd == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
                    /* WARNING: Subroutine does not return */
      FUN_0010de60("can\'t open %s: %s\n",param_1,pcVar4);
    }
  }
  else {
    FUN_0015dfdc("open_dev_random",0x58,1,0);
    while (__fd = open64(param_1,0), __fd == -1) {
      local_10.tv_sec = 5;
      local_10.tv_usec = 0;
      FUN_0015dfdc("wait_dev_random",0x58,0,5);
      select(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_10);
    }
  }
  uVar1 = fcntl(__fd,1,0);
  if (((int)uVar1 < 0) || (iVar2 = fcntl(__fd,2,(ulong)(uVar1 | 1)), iVar2 != 0)) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_0010dde0("error setting FD_CLOEXEC on fd %d: %s\n",__fd,pcVar4);
  }
  return __fd;
}

