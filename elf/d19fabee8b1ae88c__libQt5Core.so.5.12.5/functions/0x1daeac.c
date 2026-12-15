// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、qt_QMetaEnum_debugOperator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1daeac
// body: available
// range: 0x1daeac-0x1db0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QEasingCurve const&) */

long * operator<<(long *param_1,long *param_2,long *param_3)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  QDebugStateSaver aQStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined1 auStack_18 [8];
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_38,(QDebug *)param_2);
                    /* try { // try from 001daef0 to 001daef3 has its CatchHandler @ 001db184 */
  plVar3 = (long *)FUN_0019f0fc(param_2,"type:");
  local_10 = *plVar3;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
                    /* try { // try from 001daf30 to 001daf33 has its CatchHandler @ 001db118 */
  qt_QMetaEnum_debugOperator
            ((QDebug *)&local_10,*(int *)*param_3,(QMetaObject *)QEasingCurve::staticMetaObject,
             "Type");
                    /* try { // try from 001daf40 to 001daf77 has its CatchHandler @ 001db0f0 */
  puVar4 = (undefined8 *)FUN_0019f0fc(aQStack_8,"func:");
  pcVar1 = "true";
  if (*(long *)(*param_3 + 0x10) == 0) {
    pcVar1 = "false";
  }
  QTextStream::operator<<((QTextStream *)*puVar4,pcVar1);
  FUN_0019f078(puVar4);
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug((QDebug *)&local_10);
  if (*(long *)(*param_3 + 8) != 0) {
                    /* try { // try from 001dafa0 to 001dafa3 has its CatchHandler @ 001db184 */
    local_30 = QString::fromLatin1_helper("period:%1",9);
                    /* try { // try from 001dafd4 to 001dafd7 has its CatchHandler @ 001db17c */
    QString::arg(auStack_28,*(undefined8 *)(*(long *)(*param_3 + 8) + 0x10),&local_30,0,0x66,0x14,
                 0x20);
                    /* try { // try from 001dafe0 to 001daff7 has its CatchHandler @ 001db174 */
    uVar5 = FUN_001d9a00(param_2,auStack_28);
    local_20 = QString::fromLatin1_helper("amp:%1",6);
                    /* try { // try from 001db028 to 001db02b has its CatchHandler @ 001db16c */
    QString::arg(auStack_18,*(undefined8 *)(*(long *)(*param_3 + 8) + 0x18),&local_20,0,0x66,0x14,
                 0x20);
                    /* try { // try from 001db034 to 001db04b has its CatchHandler @ 001db164 */
    uVar5 = FUN_001d9a00(uVar5,auStack_18);
    local_10 = QString::fromLatin1_helper("overshoot:%1",0xc);
                    /* try { // try from 001db074 to 001db077 has its CatchHandler @ 001db15c */
    QString::arg(aQStack_8,*(undefined8 *)(*(long *)(*param_3 + 8) + 0x20),(QDebug *)&local_10,0,
                 0x66,0x14,0x20);
                    /* try { // try from 001db080 to 001db083 has its CatchHandler @ 001db120 */
    FUN_001d9a00(uVar5,aQStack_8);
    FUN_00198570(aQStack_8);
    FUN_00198570((QDebug *)&local_10);
    FUN_00198570(auStack_18);
    FUN_00198570(&local_20);
    FUN_00198570(auStack_28);
    FUN_00198570(&local_30);
  }
  lVar6 = *param_2;
  iVar2 = *(int *)(lVar6 + 0x18);
  *param_1 = lVar6;
  *(int *)(lVar6 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_38);
  return param_1;
}

