// 功能：功能未能确认；可见对 sqlite3_exec、sqlite3_result_error_code 的调用。
// rea decompile_all
// name: FUN_0019da28
// address: 0x19da28
// body: available
// range: 0x19da28-0x19db4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019da28(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long *local_8;
  
  iVar1 = FUN_0015609c(param_1,"optimize",*param_3,&local_8);
  if (iVar1 == 0) {
    lVar4 = *local_8;
    iVar1 = sqlite3_exec(*(undefined8 *)(lVar4 + 0x18),"SAVEPOINT fts3",0,0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0019d8fc(lVar4,1);
      if (iVar1 == 0x65 || iVar1 == 0) {
        iVar2 = sqlite3_exec(*(undefined8 *)(lVar4 + 0x18),"RELEASE fts3",0,0,0);
        if (iVar2 != 0) {
          iVar1 = iVar2;
        }
      }
      else {
        sqlite3_exec(*(undefined8 *)(lVar4 + 0x18),"ROLLBACK TO fts3",0,0,0);
        sqlite3_exec(*(undefined8 *)(lVar4 + 0x18),"RELEASE fts3",0,0,0);
      }
    }
    FUN_00165d20(lVar4 + 0x1d8);
    if (iVar1 == 0) {
      pcVar3 = "Index optimized";
    }
    else {
      if (iVar1 != 0x65) {
        sqlite3_result_error_code(param_1,iVar1);
        return;
      }
      pcVar3 = "Index already optimal";
    }
    sqlite3_result_text(param_1,pcVar3,0xffffffff,0);
  }
  return;
}

