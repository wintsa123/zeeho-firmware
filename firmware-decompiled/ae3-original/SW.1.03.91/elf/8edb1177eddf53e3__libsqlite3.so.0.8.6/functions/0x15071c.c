// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0015071c
// address: 0x15071c
// body: available
// range: 0x15071c-0x15082b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15077c to 0x1506ac FUN_001506ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1507e0 to 0x1504b4 FUN_001504b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x150818 to 0x11c168 FUN_0011c168 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015071c(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = sqlite3_value_type(param_2);
  switch(uVar1) {
  case 1:
  case 2:
    pcVar3 = (char *)sqlite3_value_text(param_2);
    uVar1 = sqlite3_value_bytes(param_2);
    break;
  case 3:
    pcVar3 = (char *)sqlite3_value_text(param_2);
    uVar1 = sqlite3_value_bytes(param_2);
    iVar2 = sqlite3_value_subtype(param_2);
    if (iVar2 != 0x4a) {
      FUN_001504b4(param_1,pcVar3,uVar1);
      return;
    }
    break;
  default:
    if (*(char *)((long)param_1 + 0x21) == '\0') {
      sqlite3_result_error(*param_1,"JSON cannot hold BLOB values",0xffffffff);
      *(undefined1 *)((long)param_1 + 0x21) = 2;
      FUN_0011c168(param_1);
      return;
    }
    return;
  case 5:
    pcVar3 = "null";
    uVar1 = 4;
  }
  FUN_001506ac(param_1,pcVar3,uVar1);
  return;
}

