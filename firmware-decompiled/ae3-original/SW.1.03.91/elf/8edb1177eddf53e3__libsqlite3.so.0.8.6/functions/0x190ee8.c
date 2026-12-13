// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00190ee8
// address: 0x190ee8
// body: available
// range: 0x190ee8-0x190fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190ee8(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_8;
  
  if (*param_1 == 0) {
    lVar3 = sqlite3_malloc(*(int *)(param_2 + 0x30) * 10);
    if (lVar3 == 0) {
      iVar2 = 7;
    }
    else {
      uVar5 = (ulong)*(uint *)(param_2 + 0x30);
      iVar2 = 0;
      for (lVar4 = 0; (int)lVar4 < (int)uVar5; lVar4 = lVar4 + 1) {
        iVar1 = FUN_00116cb4(lVar3 + iVar2,*(undefined4 *)(param_3 + lVar4 * 4));
        iVar2 = iVar2 + iVar1;
      }
      iVar1 = FUN_00188918(param_2,0x14,&local_8,0);
      if (iVar1 != 0) {
        sqlite3_free(lVar3);
        *param_1 = iVar1;
        return;
      }
      sqlite3_bind_int64(local_8,1,*(undefined8 *)(param_2 + 0x1f8));
      sqlite3_bind_blob(local_8,2,lVar3,iVar2,sqlite3_free);
      sqlite3_step(local_8);
      iVar2 = sqlite3_reset(local_8);
    }
    *param_1 = iVar2;
  }
  return;
}

