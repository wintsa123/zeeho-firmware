// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_blob_reopen
// address: 0x194268
// body: available
// range: 0x194268-0x194323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sqlite3_blob_reopen(long param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long local_8;
  
  if (param_1 == 0) {
    uVar2 = FUN_001407c0(0x16267);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x20);
    sqlite3_mutex_enter(*(undefined8 *)(lVar4 + 0x18));
    if (*(long *)(param_1 + 0x18) == 0) {
      iVar3 = 4;
    }
    else {
      iVar3 = FUN_00193a50(param_1,param_2,&local_8);
      if (iVar3 != 0) {
        pcVar1 = "%s";
        if (local_8 == 0) {
          pcVar1 = (char *)0x0;
        }
        FUN_00144b9c(lVar4,iVar3,pcVar1);
        FUN_001269e8(lVar4,local_8);
      }
    }
    uVar2 = FUN_00127654(lVar4,iVar3);
    sqlite3_mutex_leave(*(undefined8 *)(lVar4 + 0x18));
  }
  return uVar2;
}

