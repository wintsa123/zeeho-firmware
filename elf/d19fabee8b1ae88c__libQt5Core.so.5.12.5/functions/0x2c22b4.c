// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2c22b4
// body: available
// range: 0x2c22b4-0x2c2333 inclusive
// range: 0x2c2350-0x2c238b inclusive
// range: 0x2c2398-0x2c23d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QUuid const&) */

long * operator<<(long *param_1,long *param_2)

{
  int iVar1;
  QDebug *this;
  undefined8 *puVar2;
  long lVar3;
  QTextStream *this_00;
  QDebugStateSaver aQStack_10 [8];
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  this_00 = (QTextStream *)*param_2;
  this_00[0x20] = (QTextStream)0x0;
                    /* try { // try from 002c2300 to 002c2303 has its CatchHandler @ 002c2390 */
  QString::fromUtf8_helper("QUuid(",6);
                    /* try { // try from 002c230c to 002c230f has its CatchHandler @ 002c2334 */
  QTextStream::operator<<(this_00,(QString *)&local_8);
  FUN_00198570((QString *)&local_8);
                    /* try { // try from 002c231c to 002c232f has its CatchHandler @ 002c2390 */
  this = (QDebug *)FUN_0019f078(param_2);
  QUuid::toString();
                    /* try { // try from 002c2364 to 002c2387 has its CatchHandler @ 002c238c */
  QDebug::putString(this,(QChar *)(local_8 + *(long *)(local_8 + 0x10)),
                    (ulong)*(uint *)(local_8 + 4));
  puVar2 = (undefined8 *)FUN_0019f078(this);
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_0019f078(puVar2);
  FUN_00198570((QString *)&local_8);
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}

