// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00100b44
// address: 0x100b44
// body: available
// range: 0x100b44-0x100c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5c9197e7383b9368813485f57b6b7f2965c613406ee82105584a4af9bb57a10e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100bc8 to 0x1008c0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100b44(undefined8 param_1,long param_2)

{
  char *param2;
  uint param4;
  uint uVar1;
  
  printf(" comp ");
  uVar1 = *(uint *)(param_2 + 0x20);
  param4 = *(uint *)(param_2 + 0x24);
  param2 = "!";
  if ((*(byte *)(param_2 + 0x28) & 1) == 0) {
    param2 = "";
  }
  if (uVar1 == 0 && param4 == 0xffffffff) {
    if ((*(byte *)(param_2 + 0x28) & 1) == 0) goto LAB_00100b98;
  }
  else if (uVar1 == param4) {
    printf("%s:%s%u","spi",param2,uVar1);
    goto LAB_00100b98;
  }
  printf("%ss:%s%u:%u","spi",param2,uVar1,param4);
LAB_00100b98:
  uVar1 = (uint)*(byte *)(param_2 + 0x29);
  if (*(byte *)(param_2 + 0x29) != 0) {
    uVar1 = printf(" reserved");
  }
  if ((*(byte *)(param_2 + 0x28) & 0xfe) == 0) {
    return uVar1;
  }
  uVar1 = printf(" Unknown invflags: 0x%X",*(byte *)(param_2 + 0x28) & 0xfffffffe);
  return uVar1;
}

