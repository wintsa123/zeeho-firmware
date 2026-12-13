// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x5ec 处的操作。
// rea decompile_all
// name: FUN_00116300
// address: 0x116300
// body: available
// range: 0x116300-0x11637b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116348 to 0x116128 FUN_00116128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116300(long param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  cVar2 = 'A';
  if (param_2 == '\0') {
    cVar2 = 'I';
  }
  if (*(char *)(param_1 + 0x5dc) == cVar2) {
    *(undefined4 *)(param_1 + 0x5ec) = param_3;
    FUN_00116128(param_1,200);
    return;
  }
  iVar1 = FUN_00131d54(param_1 + 0x530,"TYPE %c",cVar2);
  if (iVar1 == 0) {
    *(char *)(param_1 + 0x5dc) = cVar2;
    *(undefined4 *)(param_1 + 0x5ec) = param_3;
  }
  return;
}

