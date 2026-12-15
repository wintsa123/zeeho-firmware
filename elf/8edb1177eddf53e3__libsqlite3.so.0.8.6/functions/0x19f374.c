// 功能：功能未能确认；可见对 sqlite3_last_insert_rowid、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_0019f374
// address: 0x19f374
// body: available
// range: 0x19f374-0x19f46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019f374(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  uVar3 = sqlite3_last_insert_rowid(*(undefined8 *)(param_1 + 0x18));
  iVar1 = FUN_0019d420(param_1);
  if ((((iVar1 == 0) && (4 < *(uint *)(param_1 + 100))) && (*(int *)(param_1 + 0x60) != 0)) &&
     (*(int *)(param_1 + 0x60) != 0xff)) {
    local_8 = 0;
    iVar1 = FUN_00188918(param_1,0x24,&local_8,0);
    if (iVar1 == 0) {
      iVar1 = sqlite3_step(local_8);
      iVar2 = 0;
      if (iVar1 == 100) {
        iVar2 = sqlite3_column_int(local_8,0);
      }
      iVar1 = sqlite3_reset(local_8);
    }
    else {
      iVar2 = 0;
    }
    iVar2 = iVar2 * *(int *)(param_1 + 100);
    iVar2 = iVar2 / 2 + iVar2;
    if (0x40 < iVar2) {
      iVar1 = FUN_0019ddc4(param_1,iVar2,*(undefined4 *)(param_1 + 0x60));
    }
  }
  FUN_00165d20(param_1 + 0x1d8);
  sqlite3_set_last_insert_rowid(*(undefined8 *)(param_1 + 0x18),uVar3);
  return iVar1;
}

