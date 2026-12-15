// 功能：功能未能确认；可见对 socket_send、__errno_location 的调用。
// rea decompile_all
// name: usbmuxd_send
// address: 0x1a9b50
// body: available
// range: 0x1a9b50-0x1a9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usbmuxd_send(int param_1,undefined8 param_2,uint param_3,uint *param_4)

{
  int __errnum;
  FILE *param0;
  uint param3;
  int *piVar1;
  char *param4;
  
  if (param_1 < 0) {
    return -0x16;
  }
  param3 = socket_send();
  if ((int)param3 < 0) {
    *param_4 = 0;
    piVar1 = __errno_location();
    param0 = _stderr;
    __errnum = *piVar1;
    if (0 < DAT_0035d4f8) {
      param4 = strerror(__errnum);
      fprintf(param0,"%s: Error %d when sending: %s\n","usbmuxd_send",__errnum,param4);
    }
    fflush(_stderr);
    return -__errnum;
  }
  if (param3 < param_3) {
    if (DAT_0035d4f8 < 1) {
      fflush(_stderr);
    }
    else {
      fprintf(_stderr,"%s: Warning: Did not send enough (only %d of %d)\n","usbmuxd_send",param3,
              param_3);
      fflush(_stderr);
    }
  }
  *param_4 = param3;
  return 0;
}

