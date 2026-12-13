// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_blob_open 的调用。
// rea decompile_all
// name: FUN_0019b500
// address: 0x19b500
// body: available
// range: 0x19b500-0x19b617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019b500(long param_1,undefined8 param_2,long *param_3,int *param_4,undefined4 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x1d8) == 0) {
    if (*(long *)(param_1 + 0x1d0) == 0) {
      lVar4 = sqlite3_mprintf("%s_segments",*(undefined8 *)(param_1 + 0x28));
      *(long *)(param_1 + 0x1d0) = lVar4;
      if (lVar4 == 0) {
        return 7;
      }
    }
    iVar2 = sqlite3_blob_open(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                              *(undefined8 *)(param_1 + 0x1d0),"block",param_2,0,param_1 + 0x1d8);
  }
  else {
    iVar2 = sqlite3_blob_reopen();
  }
  if (iVar2 == 0) {
    iVar3 = sqlite3_blob_bytes(*(undefined8 *)(param_1 + 0x1d8));
    *param_4 = iVar3;
    if (param_3 != (long *)0x0) {
      lVar4 = sqlite3_malloc(iVar3 + 0x14);
      if (lVar4 == 0) {
        iVar2 = 7;
      }
      else {
        if (0x4000 < iVar3 && param_5 != (undefined4 *)0x0) {
          iVar3 = 0x1000;
          *param_5 = 0x1000;
        }
        puVar1 = (undefined8 *)(lVar4 + iVar3);
        iVar2 = sqlite3_blob_read(*(undefined8 *)(param_1 + 0x1d8),lVar4,iVar3,0);
        *puVar1 = 0;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        if (iVar2 != 0) {
          sqlite3_free(lVar4);
          lVar4 = 0;
        }
      }
      *param_3 = lVar4;
    }
  }
  return iVar2;
}

