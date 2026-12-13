// 功能：功能未能确认；可见对 umount2、__errno_location 的调用。
// rea decompile_all
// name: FUN_00404484
// address: 0x404484
// body: available
// range: 0x404484-0x40452f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d319cc9819623364fc3111cc7119cbb13a599c9d8e74c6825a94a714c76c6f08
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40452c to 0x403fa0 FUN_00403fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00404484(char *param_1,char *param_2,char *param_3,int param_4)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *param4;
  ulong uVar4;
  
  iVar1 = FUN_00404324(param_2);
  if (iVar1 != 0) {
    uVar4 = FUN_00403fa0(param_1,param_3,param_4);
    return uVar4;
  }
  iVar1 = 0;
  if (param_4 != 0) {
    iVar1 = 2;
  }
  uVar2 = umount2(param_3,iVar1);
  param0 = stderr;
  if (uVar2 == 0xffffffff) {
    piVar3 = __errno_location();
    param4 = strerror(*piVar3);
    fprintf(param0,"%s: failed to unmount %s: %s\n",param_1,param_2,param4);
  }
  return (ulong)uVar2;
}

