// 功能：功能未能确认；可见对 QCoreApplicationPrivate::checkInstance、QEventLoop::QEventLoop 的调用。
// rea decompile_all
// name: QCoreApplication::exec
// address: 0x2cc560
// body: available
// range: 0x2cc560-0x2cc697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::exec() */

undefined4 QCoreApplication::exec(void)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  QMetaObject *this;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar1 = QCoreApplicationPrivate::checkInstance("exec");
  if (cVar1 != '\0') {
    lVar5 = *(long *)(self[1] + 0x38);
    lVar3 = FUN_001a4d84(1);
    if (lVar5 == lVar3) {
      if (*(int *)(*(long *)(lVar5 + 0x10) + 4) == 0) {
        *(undefined1 *)(lVar5 + 0x70) = 0;
        QEventLoop::QEventLoop((QEventLoop *)&local_20,(QObject *)0x0);
        lVar3 = self[1];
        *(undefined1 *)(lVar3 + 0xa8) = 1;
        *(undefined1 *)(lVar3 + 0xa9) = 0;
                    /* try { // try from 002cc658 to 002cc693 has its CatchHandler @ 002cc698 */
        uVar2 = QEventLoop::exec((QEventLoop *)&local_20,0);
        *(undefined1 *)(lVar5 + 0x70) = 0;
        if (self != (undefined8 *)0x0) {
          QCoreApplicationPrivate::execCleanup((QCoreApplicationPrivate *)self[1]);
        }
        QEventLoop::~QEventLoop((QEventLoop *)&local_20);
        return uVar2;
      }
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,"QCoreApplication::exec: The event loop is already running");
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      this = (QMetaObject *)(**(code **)*self)();
      uVar4 = QMetaObject::className(this);
      QMessageLogger::warning
                ((char *)&local_20,"%s::exec: Must be called from the main thread",uVar4);
    }
  }
  return 0xffffffff;
}

