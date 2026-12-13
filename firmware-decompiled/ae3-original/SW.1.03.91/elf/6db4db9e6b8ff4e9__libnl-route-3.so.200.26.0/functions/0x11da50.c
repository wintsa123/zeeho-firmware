// 功能：功能未能确认；可见对 nl_dump 的调用。
// rea decompile_all
// name: FUN_0011da50
// address: 0x11da50
// body: available
// range: 0x11da50-0x11db47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11daf8 to 0x11a6d0 <EXTERNAL>::nl_dump (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011da50(undefined8 param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((*(uint *)(param_2 + 0x14) & 1) != 0) {
    nl_dump(param_3," priority %u",*(undefined4 *)(param_2 + 0x1c));
  }
  if ((*(uint *)(param_2 + 0x14) >> 2 & 1) != 0) {
    nl_dump(param_3," mark %u",*(undefined4 *)(param_2 + 0x18));
  }
  if ((*(uint *)(param_2 + 0x14) >> 1 & 1) != 0) {
    nl_dump(param_3," queue_mapping %u",*(undefined2 *)(param_2 + 0x20));
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  default:
    return;
  case 2:
    pcVar1 = " shot";
    break;
  case 3:
    pcVar1 = " pipe";
    break;
  case 4:
    pcVar1 = " stolen";
    break;
  case 5:
    pcVar1 = " queued";
    break;
  case 6:
    pcVar1 = " repeat";
    break;
  case 0xffffffff:
    pcVar1 = " unspecified";
  }
  nl_dump(param_3,pcVar1);
  return;
}

