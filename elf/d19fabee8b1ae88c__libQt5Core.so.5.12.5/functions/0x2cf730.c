// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: QMetaObject::invokeMethodImpl
// address: 0x2cf730
// body: available
// range: 0x2cf730-0x2cf93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::invokeMethodImpl(QObject*, QtPrivate::QSlotObjectBase*, Qt::ConnectionType, void*)
    */

undefined8
QMetaObject::invokeMethodImpl(QObject *param_1,QSlotObjectBase *param_2,int param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  void **ppvVar3;
  int *piVar4;
  QMetaCallEvent *pQVar5;
  char *pcVar6;
  undefined8 uVar7;
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 != (QObject *)0x0) {
                    /* try { // try from 002cf758 to 002cf857 has its CatchHandler @ 002cf97c */
    lVar1 = QThread::currentThread();
    lVar2 = QObject::thread(param_1);
    local_28 = param_4;
    if (param_3 == 0) {
      if (lVar1 == lVar2) {
LAB_002cf7b0:
        (**(code **)(param_2 + 8))(1,param_2,param_1,&local_28,0);
      }
      else {
LAB_002cf778:
        if (param_4 != (void *)0x0) {
          pcVar6 = 
          "QMetaObject::invokeMethod: Unable to invoke methods with return values in queued connections"
          ;
          goto LAB_002cf7a0;
        }
        ppvVar3 = calloc(1,8);
        if (ppvVar3 == (void **)0x0) {
          qBadAlloc();
        }
        piVar4 = calloc(1,4);
        if (piVar4 == (int *)0x0) {
          qBadAlloc();
        }
        pQVar5 = operator_new(0x58);
                    /* try { // try from 002cf878 to 002cf87b has its CatchHandler @ 002cf940 */
        QMetaCallEvent::QMetaCallEvent
                  (pQVar5,param_2,(QObject *)0x0,-1,1,piVar4,ppvVar3,(QSemaphore *)0x0);
                    /* try { // try from 002cf888 to 002cf89b has its CatchHandler @ 002cf97c */
        QCoreApplication::postEvent(param_1,(QEvent *)pQVar5,0);
      }
LAB_002cf8ec:
      uVar7 = 1;
      goto LAB_002cf8f0;
    }
    if (param_3 == 1) goto LAB_002cf7b0;
    if (param_3 == 2) goto LAB_002cf778;
    if (param_3 == 3) {
      if (lVar1 == lVar2) {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning((char *)&local_20,"QMetaObject::invokeMethod: Dead lock detected");
      }
      QSemaphore::QSemaphore((QSemaphore *)&local_20,0);
                    /* try { // try from 002cf8a0 to 002cf8a3 has its CatchHandler @ 002cf974 */
      pQVar5 = operator_new(0x58);
                    /* try { // try from 002cf8c4 to 002cf8c7 has its CatchHandler @ 002cf95c */
      QMetaCallEvent::QMetaCallEvent
                (pQVar5,param_2,(QObject *)0x0,-1,0,(int *)0x0,&local_28,(QSemaphore *)&local_20);
                    /* try { // try from 002cf8d4 to 002cf8e3 has its CatchHandler @ 002cf974 */
      QCoreApplication::postEvent(param_1,(QEvent *)pQVar5,0);
      QSemaphore::acquire((QSemaphore *)&local_20,1);
      QSemaphore::~QSemaphore((QSemaphore *)&local_20);
      goto LAB_002cf8ec;
    }
    pcVar6 = "QMetaObject::invokeMethod: Unknown connection type";
LAB_002cf7a0:
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 2;
    QMessageLogger::warning((char *)&local_20,pcVar6);
  }
  uVar7 = 0;
LAB_002cf8f0:
  FUN_002d30d8(param_2);
  return uVar7;
}

