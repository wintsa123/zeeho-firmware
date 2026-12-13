// 功能：功能未能确认；可见对 getuid、setuid 的调用。
// rea decompile_all
// name: FUN_00103f5c
// address: 0x103f5c
// body: available
// range: 0x103f5c-0x103feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103f5c(undefined8 *param_1,char *param_2)

{
  __uid_t __uid;
  int iVar1;
  FILE *pFVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return -1;
  }
  __uid = getuid();
  setuid(__uid);
  if (((param_2 == (char *)0x0) || (iVar1 = strcmp("-",param_2), iVar1 == 0)) || (*param_2 == '\0'))
  {
    pFVar2 = _stdout;
    *param_1 = _stdout;
    fseek(pFVar2,0,0);
    iVar1 = 0;
  }
  else {
    pFVar2 = fopen64(param_2,"wb");
    *param_1 = pFVar2;
    iVar1 = -(uint)(pFVar2 == (FILE *)0x0);
  }
  return iVar1;
}

