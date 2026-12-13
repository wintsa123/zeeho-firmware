// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_0010187c
// address: 0x10187c
// body: available
// range: 0x10187c-0x1019d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1e944b9b1dad19ae3694bc4689275fad519dbb10d089ffd305980da100f058fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1019c4 to 0x100da0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010187c(undefined8 param_1,long param_2)

{
  uint uVar1;
  
  printf(" TIME");
  uVar1 = *(uint *)(param_2 + 0x28);
  if ((uVar1 != 0) || (*(int *)(param_2 + 0x2c) != 0x1517f)) {
    printf(" from %02u:%02u:%02u",uVar1 / 0xe10,(uVar1 / 0x3c) % 0x3c,uVar1 % 0x3c);
    uVar1 = *(uint *)(param_2 + 0x2c);
    printf(" to %02u:%02u:%02u",uVar1 / 0xe10,(uVar1 / 0x3c) % 0x3c,uVar1 % 0x3c);
  }
  if (*(char *)(param_2 + 0x34) != -2) {
    printf(" on");
    FUN_001012dc(*(undefined1 *)(param_2 + 0x34));
  }
  if (*(int *)(param_2 + 0x30) != -2) {
    printf(" on");
    FUN_001011e8(*(undefined4 *)(param_2 + 0x30),1);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    printf(" starting from");
    FUN_00101364(*(undefined4 *)(param_2 + 0x20),0);
  }
  if (*(int *)(param_2 + 0x24) != 0x7fffffff) {
    printf(" until date");
    FUN_00101364(*(undefined4 *)(param_2 + 0x24),0);
  }
  if ((*(byte *)(param_2 + 0x35) & 1) == 0) {
    printf(" UTC");
  }
  if ((*(byte *)(param_2 + 0x35) >> 1 & 1) == 0) {
    return (uint)*(byte *)(param_2 + 0x35);
  }
  uVar1 = printf(" contiguous");
  return uVar1;
}

