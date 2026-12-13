// 功能：功能未能确认；可见对 QDir::isRelativePath、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: QTemporaryDir::filePath
// address: 0x26423c
// body: available
// range: 0x26423c-0x26438f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTemporaryDir::filePath(QString const&) const */

void QTemporaryDir::filePath(QString *param_1)

{
  uint uVar1;
  QString *in_x1;
  ulong uVar2;
  long lVar3;
  undefined8 *in_x8;
  undefined1 auVar4 [16];
  long local_28;
  uint *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  auVar4 = QDir::isRelativePath(in_x1);
  if ((auVar4._0_8_ & 0xff) == 0) {
    local_20 = (uint *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QString::toUtf8_helper(in_x1,auVar4._8_8_);
                    /* try { // try from 002642ac to 002642af has its CatchHandler @ 00264390 */
    QMessageLogger::warning
              ((char *)&local_20,"QTemporaryDir::filePath: Absolute paths are not allowed: %s",
               local_28 + *(long *)(local_28 + 0x10));
    FUN_00198484(&local_28);
  }
  else if (*(char *)((long)*(undefined8 **)param_1 + 9) != '\0') {
    local_20 = (uint *)**(undefined8 **)param_1;
    FUN_001945ac();
    if (*(int *)(*(long *)in_x1 + 4) != 0) {
      if ((1 < *local_20) || ((local_20[2] & 0x7fffffff) < local_20[1] + 2)) {
        QString::reallocData((QString *)&local_20,local_20[1] + 2,true);
      }
      uVar1 = local_20[1];
      lVar3 = *(long *)(local_20 + 4);
      local_20[1] = uVar1 + 1;
      uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
      *(undefined2 *)((long)local_20 + uVar2 + lVar3) = 0x2f;
      *(undefined2 *)((long)local_20 + uVar2 + lVar3 + 2) = 0;
                    /* try { // try from 00264370 to 0026438b has its CatchHandler @ 002643a4 */
      QString::append((QString *)&local_20,in_x1);
    }
    *in_x8 = local_20;
    local_20 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_20);
    return;
  }
  *in_x8 = &QArrayData::shared_null;
  return;
}

