// 功能：功能未能确认；可见对 memcmp、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00100a48
// address: 0x100a48
// body: available
// range: 0x100a48-0x100af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c0da12f0ca4051fabba8f946c21fa03fda055a7a87374ab0c049a28c5c78a67f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100ae0 to 0x100900 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100a48(undefined8 param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = memcmp((void *)(param_2 + 0x20),&DAT_00111114,0x10);
  if ((iVar1 != 0) || (*(char *)(param_2 + 0x40) != '\0')) {
    pcVar2 = (char *)xtables_ip6addr_to_numeric((void *)(param_2 + 0x20));
    printf(" --src-pfx %s/%u",pcVar2,(uint)*(byte *)(param_2 + 0x40));
  }
  iVar1 = memcmp((void *)(param_2 + 0x30),&DAT_00111114,0x10);
  if ((iVar1 == 0) && (*(char *)(param_2 + 0x41) == '\0')) {
    return 0;
  }
  pcVar2 = (char *)xtables_ip6addr_to_numeric((void *)(param_2 + 0x30));
  iVar1 = printf(" --dst-pfx %s/%u",pcVar2,(uint)*(byte *)(param_2 + 0x41));
  return iVar1;
}

