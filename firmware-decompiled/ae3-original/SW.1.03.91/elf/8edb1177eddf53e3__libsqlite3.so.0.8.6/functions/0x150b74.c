// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_result_error_nomem 的调用。
// rea decompile_all
// name: FUN_00150b74
// address: 0x150b74
// body: available
// range: 0x150b74-0x150c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150b74(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  
  uVar2 = sqlite3_value_text(*param_3);
  iVar1 = FUN_0013843c(auStack_60,param_1,uVar2);
  if (iVar1 == 0) {
    puVar3 = auStack_30;
    uVar2 = sqlite3_value_text(param_3[1]);
    iVar1 = FUN_0013843c(puVar3,param_1,uVar2);
    if (iVar1 == 0) {
      lVar4 = FUN_00136bb4(auStack_60,0,local_28);
      if (lVar4 == 0) {
        sqlite3_result_error_nomem(param_1);
      }
      else {
        FUN_00150b18(lVar4,param_1,0);
      }
      FUN_0011c1b0(auStack_60);
    }
    else {
      puVar3 = auStack_60;
    }
    FUN_0011c1b0(puVar3);
  }
  return;
}

