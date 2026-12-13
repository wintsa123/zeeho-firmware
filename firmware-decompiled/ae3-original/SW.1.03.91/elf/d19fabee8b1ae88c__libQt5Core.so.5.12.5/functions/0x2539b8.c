// 功能：功能未能确认；可见对 QString::endsWith 的调用。
// rea decompile_all
// name: QDir::absoluteFilePath
// address: 0x2539b8
// body: available
// range: 0x2539b8-0x253a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::absoluteFilePath(QString const&) const */

void QDir::absoluteFilePath(QString *param_1)

{
  char cVar1;
  long *in_x1;
  long *in_x8;
  long lVar2;
  undefined1 local_30 [8];
  long local_28;
  QString *local_20;
  undefined1 *puStack_18;
  QString *local_10 [2];
  
  cVar1 = FUN_00251cd4();
  if (cVar1 == '\0') {
    lVar2 = *(long *)param_1;
    FUN_00254b1c(lVar2);
    FUN_00278024((QString *)&local_28,lVar2 + 0x48);
    if (*(int *)(*in_x1 + 4) == 0) {
      *in_x8 = local_28;
      FUN_001945ac();
    }
    else {
                    /* try { // try from 00253a50 to 00253a93 has its CatchHandler @ 00253a98 */
      cVar1 = QString::endsWith((QString *)&local_28,0x2f,1);
      if (cVar1 == '\0') {
        local_30[0] = 0x2f;
        puStack_18 = local_30;
        local_10[0] = (QString *)&local_20;
        local_20 = (QString *)&local_28;
        FUN_001e8ee8();
      }
      else {
        local_10[0] = (QString *)&local_28;
        FUN_002549c8(local_10);
      }
    }
    FUN_00198570((QString *)&local_28);
  }
  else {
    *in_x8 = *in_x1;
    FUN_001945ac();
  }
  return;
}

