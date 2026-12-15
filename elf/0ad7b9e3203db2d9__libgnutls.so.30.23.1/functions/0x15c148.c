// 功能：功能未能确认；可见对 secure_getenv、getuid 的调用。
// rea decompile_all
// name: FUN_0015c148
// address: 0x15c148
// body: available
// range: 0x15c148-0x15c1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015c148(char *param_1,size_t param_2)

{
  __uid_t __uid;
  int iVar1;
  char *param3;
  passwd *local_238;
  passwd pStack_230;
  char acStack_200 [512];
  
  param3 = (char *)secure_getenv(&DAT_00207858);
  if ((param3 == (char *)0x0) || (*param3 == '\0')) {
    __uid = getuid();
    iVar1 = getpwuid_r(__uid,&pStack_230,acStack_200,0x200,&local_238);
    if ((iVar1 != 0) || (local_238 == (passwd *)0x0)) {
      *param_1 = '\0';
      return 0;
    }
    param3 = local_238->pw_dir;
  }
  snprintf(param_1,param_2,"%s/.gnutls",param3);
  return 0;
}

