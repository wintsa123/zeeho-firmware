// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2a3b08
// body: available
// range: 0x2a3b08-0x2a3bb7 inclusive
// range: 0x2a3bd4-0x2a3c17 inclusive
// range: 0x2a3c60-0x2a3cb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QItemSelectionRange const&) */

long * operator<<(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  QTextStream *this;
  QDebugStateSaver aQStack_28 [8];
  long local_20;
  QDebug aQStack_18 [8];
  long local_10;
  QString aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  this = (QTextStream *)*param_2;
  this[0x20] = (QTextStream)0x0;
                    /* try { // try from 002a3b58 to 002a3b5b has its CatchHandler @ 002a3c58 */
  QString::fromUtf8_helper("QItemSelectionRange(",0x14);
                    /* try { // try from 002a3b64 to 002a3b67 has its CatchHandler @ 002a3bb8 */
  QTextStream::operator<<(this,aQStack_8);
  FUN_00198570(aQStack_8);
  if (((QTextStream *)*param_2)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 002a3bb0 to 002a3bb3 has its CatchHandler @ 002a3c58 */
    QTextStream::operator<<((QTextStream *)*param_2,' ');
  }
  local_20 = *param_2;
  *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
                    /* try { // try from 002a3ba4 to 002a3ba7 has its CatchHandler @ 002a3c50 */
  operator<<(aQStack_18,(QDebug *)&local_20,param_3);
                    /* try { // try from 002a3bdc to 002a3bdf has its CatchHandler @ 002a3c48 */
  plVar2 = (long *)FUN_0019f0ac(aQStack_18,0x2c);
  local_10 = *plVar2;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
                    /* try { // try from 002a3c04 to 002a3c07 has its CatchHandler @ 002a3c40 */
  operator<<(aQStack_8,(QDebug *)&local_10,param_3 + 8);
                    /* try { // try from 002a3c10 to 002a3c13 has its CatchHandler @ 002a3c18 */
  FUN_0019f0ac(aQStack_8,0x29);
  QDebug::~QDebug((QDebug *)aQStack_8);
  QDebug::~QDebug((QDebug *)&local_10);
  QDebug::~QDebug(aQStack_18);
  QDebug::~QDebug((QDebug *)&local_20);
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

