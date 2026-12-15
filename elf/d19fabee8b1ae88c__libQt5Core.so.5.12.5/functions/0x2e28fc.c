// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::className 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2e28fc
// body: available
// range: 0x2e28fc-0x2e2a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QObject const*) */

long * operator<<(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  QMetaObject *this;
  undefined8 uVar4;
  undefined8 *puVar5;
  QDebug *this_00;
  QDebugStateSaver aQStack_10 [8];
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  if (param_3 == (undefined8 *)0x0) {
                    /* try { // try from 002e293c to 002e29ff has its CatchHandler @ 002e2a58 */
    plVar2 = (long *)FUN_0019f0fc(param_2,"QObject(0x0)");
    lVar3 = *plVar2;
  }
  else {
    *(undefined1 *)(*param_2 + 0x20) = 0;
    this = (QMetaObject *)(**(code **)*param_3)(param_3);
    uVar4 = QMetaObject::className(this);
    uVar4 = FUN_0019f0fc(param_2,uVar4);
    puVar5 = (undefined8 *)FUN_0019f0ac(uVar4,0x28);
    QTextStream::operator<<((QTextStream *)*puVar5,param_3);
    FUN_0019f078(puVar5);
    QObject::objectName();
    iVar1 = *(int *)(local_8 + 4);
    FUN_00198570(&local_8);
    if (iVar1 != 0) {
      this_00 = (QDebug *)FUN_0019f0fc(param_2,", name = ");
      QObject::objectName();
                    /* try { // try from 002e2a14 to 002e2a1f has its CatchHandler @ 002e2a3c */
      QDebug::putString(this_00,(QChar *)(local_8 + *(long *)(local_8 + 0x10)),
                        (ulong)*(uint *)(local_8 + 4));
      FUN_0019f078(this_00);
      FUN_00198570(&local_8);
    }
                    /* try { // try from 002e2a30 to 002e2a33 has its CatchHandler @ 002e2a58 */
    FUN_0019f0ac(param_2,0x29);
    lVar3 = *param_2;
  }
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}

