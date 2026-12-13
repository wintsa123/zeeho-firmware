// 功能：功能未能确认；可见对 sqlite3_context_db_handle、sqlite3_user_data 的调用。
// rea decompile_all
// name: FUN_0013de6c
// address: 0x13de6c
// body: available
// range: 0x13de6c-0x13df77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013de6c(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long local_8;
  
  lVar3 = sqlite3_context_db_handle();
  lVar4 = sqlite3_user_data(param_1);
  lVar5 = sqlite3_value_text(*param_3);
  lVar6 = sqlite3_value_text(param_3[1]);
  iVar1 = sqlite3_value_bytes(*param_3);
  if (*(int *)(lVar3 + 0x9c) < iVar1) {
    pcVar7 = "LIKE or GLOB pattern too complex";
LAB_0013dedc:
    sqlite3_result_error(param_1,pcVar7,0xffffffff);
  }
  else {
    if (param_2 == 3) {
      local_8 = sqlite3_value_text(param_3[2]);
      if (local_8 == 0) {
        return;
      }
      iVar1 = FUN_00112ed8(local_8,0xffffffff);
      if (iVar1 != 1) {
        pcVar7 = "ESCAPE expression must be a single character";
        goto LAB_0013dedc;
      }
      uVar2 = FUN_00112e48(&local_8);
    }
    else {
      uVar2 = (uint)*(byte *)(lVar4 + 2);
    }
    if (lVar6 != 0 && lVar5 != 0) {
      iVar1 = FUN_0011b63c(lVar5,lVar6,lVar4,uVar2);
      sqlite3_result_int(param_1,iVar1 == 0);
    }
  }
  return;
}

