// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_bytes 的调用。
// rea decompile_all
// name: FUN_0013ee84
// address: 0x13ee84
// body: available
// range: 0x13ee84-0x13ef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13eedc to 0x10e2b0 sqlite3_result_int (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13ef34 to 0x10e340 sqlite3_result_null (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ee84(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar2 = sqlite3_value_type(*param_3);
  switch(uVar2) {
  case 1:
  case 2:
  case 4:
    iVar3 = sqlite3_value_bytes(*param_3);
    break;
  case 3:
    pbVar4 = (byte *)sqlite3_value_text(*param_3);
    if (pbVar4 == (byte *)0x0) {
      return;
    }
    pbVar5 = pbVar4;
    while (bVar1 = *pbVar4, bVar1 != 0) {
      pbVar4 = pbVar4 + 1;
      if (0xbf < bVar1) {
        for (; (*pbVar4 & 0xc0) == 0x80; pbVar4 = pbVar4 + 1) {
          pbVar5 = pbVar5 + 1;
        }
      }
    }
    iVar3 = (int)pbVar4 - (int)pbVar5;
    break;
  default:
    sqlite3_result_null(param_1);
    return;
  }
  sqlite3_result_int(param_1,iVar3);
  return;
}

