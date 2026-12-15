// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: xtables_compatible_revision
// address: 0x104f10
// body: available
// range: 0x104f10-0x1050cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104fd0 to 0x103230 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool xtables_compatible_revision(char *param_1,byte param_2,int param_3)

{
  uint param3;
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  FILE *__stream;
  char *__format;
  socklen_t local_24;
  char acStack_20 [29];
  byte local_3;
  
  local_24 = 0x1e;
  param3 = (uint)param_2;
  __fd = socket((uint)*(byte *)(afinfo + 0x18),3,0xff);
  if (__fd < 0) {
    piVar2 = __errno_location();
    __stream = _stderr;
    if (*piVar2 == 1) {
      if (param3 == 0) {
        return true;
      }
      fprintf(_stderr,"%s: Could not determine whether revision %u is supported, assuming it is.\n",
              param_1,param3);
      return true;
    }
    pcVar3 = strerror(*piVar2);
    __format = "Could not open socket to kernel: %s\n";
  }
  else {
    iVar1 = fcntl(__fd,2,1);
    __stream = _stderr;
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __format = "Could not set close on exec: %s\n";
    }
    else {
      xtables_load_ko(xtables_modprobe_program,1);
      pcVar3 = strcpy(acStack_20,param_1);
      local_3 = param_2;
      iVar1 = getsockopt(__fd,(uint)*(byte *)(afinfo + 0x19),param_3,pcVar3,&local_24);
      if (-1 < iVar1) {
        close(__fd);
        return true;
      }
      piVar2 = __errno_location();
      __stream = _stderr;
      iVar1 = *piVar2;
      if (iVar1 == 0x5d || iVar1 == 2) {
        close(__fd);
        return false;
      }
      if (iVar1 == 0x5c) {
        close(__fd);
        return param3 == 0;
      }
      pcVar3 = strerror(iVar1);
      __format = "getsockopt failed strangely: %s\n";
    }
  }
  fprintf(__stream,__format,pcVar3);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

