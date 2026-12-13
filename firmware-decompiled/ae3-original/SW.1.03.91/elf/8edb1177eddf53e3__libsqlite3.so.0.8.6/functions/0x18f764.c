// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_bind_int 的调用。
// rea decompile_all
// name: FUN_0018f764
// address: 0x18f764
// body: available
// range: 0x18f764-0x18f897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f764(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                undefined4 param_9)

{
  int iVar1;
  long lVar2;
  undefined8 local_8;
  
  iVar1 = FUN_00188918(param_1,0xb,&local_8,0);
  if (iVar1 == 0) {
    sqlite3_bind_int64(local_8,1,param_2);
    sqlite3_bind_int(local_8,2,param_3);
    sqlite3_bind_int64(local_8,3,param_4);
    sqlite3_bind_int64(local_8,4,param_5);
    if (param_7 == 0) {
      sqlite3_bind_int64(local_8,5,param_6);
    }
    else {
      lVar2 = sqlite3_mprintf("%lld %lld",param_6,param_7);
      if (lVar2 == 0) {
        return 7;
      }
      sqlite3_bind_text(local_8,5,lVar2,0xffffffff,sqlite3_free);
    }
    sqlite3_bind_blob(local_8,6,param_8,param_9,0);
    sqlite3_step(local_8);
    iVar1 = sqlite3_reset(local_8);
    sqlite3_bind_null(local_8,6);
  }
  return iVar1;
}

