// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00403b28
// address: 0x403b28
// body: available
// range: 0x403b28-0x403bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d319cc9819623364fc3111cc7119cbb13a599c9d8e74c6825a94a714c76c6f08
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403b28(char *param_1,undefined8 *param_2,int param_3)

{
  int __errnum;
  FILE *param0;
  int __fd;
  char *pcVar1;
  int *piVar2;
  char *param4;
  
  __fd = open64(param_1,2);
  if (__fd == -1) {
    piVar2 = __errno_location();
    pcVar1 = DAT_00416278;
    param0 = stderr;
    __errnum = *piVar2;
    if (__errnum == 0x13 || __errnum == 2) {
      __fd = -2;
    }
    else if (param_3 == 0) {
      param4 = strerror(__errnum);
      fprintf(param0,"%s: failed to open %s: %s\n",pcVar1,param_1,param4);
    }
  }
  else {
    pcVar1 = strdup(param_1);
    *param_2 = pcVar1;
    if (pcVar1 == (char *)0x0) {
      fprintf(stderr,"%s: failed to allocate memory\n",DAT_00416278);
      close(__fd);
      __fd = -1;
    }
  }
  return __fd;
}

