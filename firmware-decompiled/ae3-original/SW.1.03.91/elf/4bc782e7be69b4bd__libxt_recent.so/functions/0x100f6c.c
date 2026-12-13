// 功能：功能未能确认；可见对 xtables_ipaddr_to_numeric、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00100f6c
// address: 0x100f6c
// body: available
// range: 0x100f6c-0x1010cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0db711b771693a286b5651e2c2faa63ba934a1f7506a99aa0acc4e7802a831fb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101090 to 0x100d80 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100f6c(long param_1,int param_2)

{
  uint uVar1;
  char *param1;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    printf(" !");
  }
  if ((*(byte *)(param_1 + 0x28) >> 1 & 1) != 0) {
    printf(" --set");
  }
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    printf(" --rcheck");
  }
  if ((*(byte *)(param_1 + 0x28) >> 2 & 1) != 0) {
    printf(" --update");
  }
  if ((*(byte *)(param_1 + 0x28) >> 3 & 1) != 0) {
    printf(" --remove");
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    printf(" --seconds %d",*(int *)(param_1 + 0x20));
  }
  if ((*(byte *)(param_1 + 0x28) >> 5 & 1) != 0) {
    printf(" --reap");
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    printf(" --hitcount %d",*(int *)(param_1 + 0x24));
  }
  if ((*(byte *)(param_1 + 0x28) >> 4 & 1) != 0) {
    printf(" --rttl");
  }
  printf(" --name %s",(char *)(param_1 + 0x2a));
  if (param_2 == 2) {
    param1 = (char *)xtables_ipaddr_to_numeric(param_1 + 0xf4);
  }
  else {
    if (param_2 != 10) goto LAB_0010105c;
    param1 = (char *)xtables_ip6addr_to_numeric(param_1 + 0xf4);
  }
  printf(" --mask %s",param1);
LAB_0010105c:
  if (*(char *)(param_1 + 0xf2) == '\0') {
    printf(" --rsource");
  }
  if (*(byte *)(param_1 + 0xf2) == 1) {
    uVar1 = printf(" --rdest");
    return uVar1;
  }
  return (uint)*(byte *)(param_1 + 0xf2);
}

