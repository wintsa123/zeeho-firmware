// 功能：功能未能确认；可见对 pthread_setcancelstate、pthread_self 的调用。
// rea decompile_all
// name: FUN_001a5620
// address: 0x1a5620
// body: available
// range: 0x1a5620-0x1a5793 inclusive
// range: 0x1a57f4-0x1a5813 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5620(QThread *param_1)

{
  uint uVar1;
  int iVar2;
  pthread_t pVar3;
  QMetaObject *this;
  undefined8 uVar4;
  long lVar5;
  long local_10;
  long local_8;
  
  pthread_setcancelstate(1,(int *)0x0);
  lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x98);
  FUN_0019d4a4(&local_8);
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x8c);
  if ((int)uVar1 < 0) {
    FUN_001a54e0(*(long *)(param_1 + 8),uVar1 & 0x7fffffff);
  }
  pVar3 = pthread_self();
  *(pthread_t *)(lVar5 + 0x40) = pVar3;
                    /* try { // try from 001a5678 to 001a5693 has its CatchHandler @ 001a5794 */
  FUN_001a4a94(lVar5);
  FUN_001a38f4(lVar5);
  *(undefined1 *)(lVar5 + 0x70) = *(undefined1 *)(*(long *)(param_1 + 8) + 0x80);
  FUN_0019663c(&local_8);
  if (*(long *)(lVar5 + 0x48) == 0) {
    FUN_001a3908(lVar5);
  }
                    /* try { // try from 001a56c0 to 001a572f has its CatchHandler @ 001a57e8 */
  QObject::objectName();
  iVar2 = *(int *)(local_10 + 4);
  FUN_00198570(&local_10);
  if (iVar2 == 0) {
    this = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
    uVar4 = QMetaObject::className(this);
    prctl(0xf,uVar4,0,0,0);
  }
  else {
    QObject::objectName();
                    /* try { // try from 001a5738 to 001a573b has its CatchHandler @ 001a57d4 */
    FUN_00198520(&local_8,&local_10);
    prctl(0xf,local_8 + *(long *)(local_8 + 0x10),0,0,0);
    FUN_00198484(&local_8);
    FUN_00198570(&local_10);
  }
  QThread::started(param_1,0);
                    /* try { // try from 001a5778 to 001a578f has its CatchHandler @ 001a57e8 */
  pthread_setcancelstate(0,(int *)0x0);
  pthread_testcancel();
  (**(code **)(*(long *)param_1 + 0x60))(param_1);
  FUN_001a4bc4(param_1);
  return 0;
}

