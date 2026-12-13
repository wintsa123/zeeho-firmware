// 功能：功能未能确认；可见对 QMessageLogger::warning、QMetaObject::className 的调用。
// rea decompile_all
// name: FUN_0025e570
// address: 0x25e570
// body: available
// range: 0x25e570-0x25e737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e570(QObject *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  QMetaObject *this;
  undefined8 uVar3;
  long *plVar4;
  QString *extraout_x1;
  long local_30;
  QDir aQStack_28 [8];
  long local_20 [3];
  char *local_8;
  
  local_20[0] = 2;
  local_20[1] = 0;
  local_8 = "default";
  local_20[2] = 0;
  QMessageLogger::warning();
  if (1 < *(int *)(local_30 + 0x28)) {
    *(uint *)(local_30 + 0x48) = *(uint *)(local_30 + 0x48) | 1;
  }
  *(undefined1 *)(local_30 + 0x20) = 0;
                    /* try { // try from 0025e5e8 to 0025e667 has its CatchHandler @ 0025e77c */
  uVar2 = FUN_0019f0fc((QDebug *)&local_30,"QIODevice::");
  FUN_0019f0fc(uVar2,param_2);
  uVar2 = FUN_0019f0fc((QDebug *)&local_30," (");
  this = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
  uVar3 = QMetaObject::className(this);
  FUN_0019f0fc(uVar2,uVar3);
  QObject::objectName();
  iVar1 = *(int *)(local_20[0] + 4);
  FUN_00198570(local_20);
  if (iVar1 != 0) {
    uVar2 = FUN_0019f0fc((QDebug *)&local_30,&DAT_00419066);
    QObject::objectName();
                    /* try { // try from 0025e670 to 0025e67b has its CatchHandler @ 0025e738 */
    uVar2 = FUN_001d9a00(uVar2,local_20);
    FUN_0019f0ac(uVar2,0x22);
    FUN_00198570(local_20);
  }
                    /* try { // try from 0025e690 to 0025e6c7 has its CatchHandler @ 0025e77c */
  plVar4 = (long *)QMetaObject::cast((QMetaObject *)&QFile::staticMetaObject,param_1);
  if (plVar4 != (long *)0x0) {
    uVar2 = FUN_0019f0fc((QDebug *)&local_30,&DAT_00419066);
    (**(code **)(*plVar4 + 0xe0))(aQStack_28,plVar4);
                    /* try { // try from 0025e6d0 to 0025e6d3 has its CatchHandler @ 0025e774 */
    QDir::toNativeSeparators(aQStack_28,extraout_x1);
                    /* try { // try from 0025e6dc to 0025e6e7 has its CatchHandler @ 0025e758 */
    uVar2 = FUN_001d9a00(uVar2,local_20);
    FUN_0019f0ac(uVar2,0x22);
    FUN_00198570(local_20);
    FUN_00198570(aQStack_28);
  }
                    /* try { // try from 0025e700 to 0025e71b has its CatchHandler @ 0025e77c */
  FUN_0019f0ac((QDebug *)&local_30,0x29);
  uVar2 = FUN_0019f0fc((QDebug *)&local_30,&DAT_0043e447);
  FUN_0019f0fc(uVar2,param_3);
  QDebug::~QDebug((QDebug *)&local_30);
  return;
}

