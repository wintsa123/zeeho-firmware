// 功能：功能未能确认；可见对 QJsonArray、QJsonValue::QJsonValue 的调用。
// rea decompile_all
// name: QJsonArray::fromStringList
// address: 0x315b0c
// body: available
// range: 0x315b0c-0x315b7b inclusive
// range: 0x315ba0-0x315bb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonArray::fromStringList(QStringList const&) */

void __thiscall QJsonArray::fromStringList(QJsonArray *this,QStringList *param_1)

{
  QString *pQVar1;
  QJsonArray *in_x8;
  QJsonValue aQStack_18 [24];
  
  QJsonArray(in_x8);
  for (pQVar1 = (QString *)FUN_00194410(this);
      pQVar1 != (QString *)(*(long *)this + 0x10 + (long)*(int *)(*(long *)this + 0xc) * 8);
      pQVar1 = pQVar1 + 8) {
                    /* try { // try from 00315b5c to 00315b5f has its CatchHandler @ 00315b98 */
    QJsonValue::QJsonValue(aQStack_18,pQVar1);
                    /* try { // try from 00315b68 to 00315b6b has its CatchHandler @ 00315b7c */
    append(in_x8,aQStack_18);
    QJsonValue::~QJsonValue(aQStack_18);
  }
  return;
}

