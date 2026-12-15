// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_001543cc
// address: 0x1543cc
// body: available
// range: 0x1543cc-0x1544ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001543cc(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  double local_8;
  
  if (param_2 == 2) {
    iVar1 = sqlite3_value_type(param_3[1]);
    if (iVar1 == 5) {
      return;
    }
    iVar1 = sqlite3_value_int(param_3[1]);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (0x1e < iVar1) {
      iVar1 = 0x1e;
    }
  }
  else {
    iVar1 = 0;
  }
  iVar2 = sqlite3_value_type(*param_3);
  if (iVar2 == 5) {
    return;
  }
  local_8 = (double)sqlite3_value_double(*param_3);
  if (iVar1 == 0) {
    if ((0.0 <= local_8) && (local_8 < 9.223372036854776e+18)) {
      local_8 = (double)(long)(local_8 + 0.5);
      goto LAB_00154464;
    }
    if ((local_8 < 0.0) && (-9.223372036854776e+18 < local_8)) {
      local_8 = -(double)(long)(0.5 - local_8);
      goto LAB_00154464;
    }
  }
  lVar4 = sqlite3_mprintf(&DAT_001b2c09,iVar1);
  if (lVar4 == 0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  uVar3 = FUN_0011a6a4();
  FUN_0012e744(lVar4,&local_8,uVar3,1);
  sqlite3_free(lVar4);
LAB_00154464:
  sqlite3_result_double(local_8,param_1);
  return;
}

