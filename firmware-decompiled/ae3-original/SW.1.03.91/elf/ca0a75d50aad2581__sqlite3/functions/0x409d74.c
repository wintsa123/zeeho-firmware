// 功能：功能未能确认；可见对 sqlite3_context_db_handle、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00409d74
// address: 0x409d74
// body: available
// range: 0x409d74-0x409ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409dcc to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409d74(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = sqlite3_context_db_handle();
  local_8 = 0;
  if (param_2 != 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nVal==4","shell.c",0x2f60,"shellFkeyCollateClause");
  }
  uVar3 = sqlite3_value_text(*param_3);
  uVar4 = sqlite3_value_text(param_3[1]);
  uVar5 = sqlite3_value_text(param_3[2]);
  uVar6 = sqlite3_value_text(param_3[3]);
  sqlite3_result_text(param_1,&DAT_0041c011,0xffffffff,0);
  iVar1 = sqlite3_table_column_metadata(uVar2,&DAT_0041bd51,uVar3,uVar4,0,&local_10,0,0,0);
  if (iVar1 == 0) {
    iVar1 = sqlite3_table_column_metadata(uVar2,&DAT_0041bd51,uVar5,uVar6,0,&local_8,0,0,0);
    if ((iVar1 == 0) && (iVar1 = sqlite3_stricmp(local_10,local_8), iVar1 != 0)) {
      uVar2 = sqlite3_mprintf(" COLLATE %s",local_10);
      sqlite3_result_text(param_1,uVar2,0xffffffff);
      sqlite3_free(uVar2);
    }
  }
  return;
}

