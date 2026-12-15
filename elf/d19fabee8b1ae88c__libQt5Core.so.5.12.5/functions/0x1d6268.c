// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDateTime::isValid 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1d6268
// body: available
// range: 0x1d6268-0x1d6453 inclusive
// range: 0x1d64a8-0x1d64df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDateTime const&) */

long * operator<<(long *param_1,QDebug *param_2,QDateTime *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  QTextStream *pQVar6;
  QDebugStateSaver aQStack_20 [8];
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_20,param_2);
  *(undefined1 *)(*(long *)param_2 + 0x20) = 0;
                    /* try { // try from 001d62b0 to 001d6307 has its CatchHandler @ 001d64a0 */
  FUN_0019f0fc(param_2,"QDateTime(");
  cVar1 = QDateTime::isValid();
  if (cVar1 == '\0') {
    *(undefined1 *)(*(long *)param_2 + 0x20) = 0;
                    /* try { // try from 001d644c to 001d644f has its CatchHandler @ 001d64a0 */
    FUN_0019f0fc(param_2,"Invalid");
  }
  else {
    iVar2 = QDateTime::timeSpec();
    lVar3 = *(long *)param_2;
    if (1 < *(int *)(lVar3 + 0x28)) {
      *(uint *)(lVar3 + 0x48) = *(uint *)(lVar3 + 0x48) | 1;
    }
    QDateTime::toString(auStack_18,param_3,0x19,L"yyyy-MM-dd HH:mm:ss.zzz t");
                    /* try { // try from 001d6310 to 001d631b has its CatchHandler @ 001d6478 */
    uVar4 = FUN_001d9a00(param_2,auStack_18);
    plVar5 = (long *)FUN_0019f0ac(uVar4,0x20);
    local_10 = *plVar5;
    *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
                    /* try { // try from 001d6354 to 001d6357 has its CatchHandler @ 001d6454 */
    qt_QMetaEnum_debugOperator
              ((QDebug *)&local_10,iVar2,(QMetaObject *)QObject::staticQtMetaObject,"TimeSpec");
    QDebug::~QDebug((QDebug *)&local_8);
    QDebug::~QDebug((QDebug *)&local_10);
    FUN_00198570(auStack_18);
    if (iVar2 == 2) {
      pQVar6 = *(QTextStream **)param_2;
      pQVar6[0x20] = (QTextStream)0x1;
      QTextStream::operator<<(pQVar6,' ');
      iVar2 = QDateTime::offsetFromUtc(param_3);
      QTextStream::operator<<(*(QTextStream **)param_2,iVar2);
      uVar4 = FUN_0019f078(param_2);
      FUN_0019f0ac(uVar4,0x73);
    }
    else if (iVar2 == 3) {
      pQVar6 = *(QTextStream **)param_2;
      pQVar6[0x20] = (QTextStream)0x1;
      QTextStream::operator<<(pQVar6,' ');
      QDateTime::timeZone();
                    /* try { // try from 001d63fc to 001d63ff has its CatchHandler @ 001d6498 */
      QTimeZone::id();
                    /* try { // try from 001d6418 to 001d6423 has its CatchHandler @ 001d6480 */
      QDebug::putByteArray
                (param_2,local_8 + *(long *)(local_8 + 0x10),(long)*(int *)(local_8 + 4),0);
      FUN_0019f078(param_2);
      FUN_00198484((QDebug *)&local_8);
      QTimeZone::~QTimeZone((QTimeZone *)&local_10);
    }
  }
  *(undefined1 *)(*(long *)param_2 + 0x20) = 0;
                    /* try { // try from 001d6390 to 001d63f3 has its CatchHandler @ 001d64a0 */
  plVar5 = (long *)FUN_0019f0ac(param_2,0x29);
  lVar3 = *plVar5;
  iVar2 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  return param_1;
}

