// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_prepare_v3 的调用。
// rea decompile_all
// name: FUN_0018e43c
// address: 0x18e43c
// body: available
// range: 0x18e43c-0x18e50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e43c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if (*(int *)((long)param_1 + 0x34) != 0) {
    return;
  }
  if (param_1[9] == 0) {
    puVar4 = (undefined8 *)*param_1;
    lVar3 = sqlite3_mprintf("DELETE FROM \'%q\'.\'%q_data\' WHERE id>=? AND id<=?",puVar4[1],
                            puVar4[2]);
    if (lVar3 == 0) {
      iVar1 = 7;
    }
    else {
      iVar1 = sqlite3_prepare_v3(*puVar4,lVar3,0xffffffff,1,param_1 + 9,0);
      sqlite3_free(lVar3);
      if (iVar1 == 0) goto LAB_0018e4d4;
    }
    *(int *)((long)param_1 + 0x34) = iVar1;
  }
  else {
LAB_0018e4d4:
    sqlite3_bind_int64(param_1[9],1,param_2);
    sqlite3_bind_int64(param_1[9],2,param_3);
    sqlite3_step(param_1[9]);
    uVar2 = sqlite3_reset(param_1[9]);
    *(undefined4 *)((long)param_1 + 0x34) = uVar2;
  }
  return;
}

