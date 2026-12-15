// 功能：功能未能确认；可见对 QMessageLogger::warning、filePath 的调用。
// rea decompile_all
// name: QDir::exists
// address: 0x25392c
// body: available
// range: 0x25392c-0x2539a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::exists(QString const&) const */

undefined1 __thiscall QDir::exists(QDir *this,QString *param_1)

{
  undefined1 uVar1;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    uVar1 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QDir::exists: Empty or null file name");
  }
  else {
    filePath((QString *)this);
                    /* try { // try from 00253990 to 00253993 has its CatchHandler @ 002539a4 */
    uVar1 = QFile::exists((QString *)&local_20);
    FUN_00198570((QString *)&local_20);
  }
  return uVar1;
}

