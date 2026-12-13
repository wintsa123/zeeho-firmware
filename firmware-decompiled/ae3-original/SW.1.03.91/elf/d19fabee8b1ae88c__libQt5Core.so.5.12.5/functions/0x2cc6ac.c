// 功能：功能未能确认；可见对 QCoreApplicationPrivate::checkInstance、QListData::prepend 的调用。
// rea decompile_all
// name: QCoreApplication::installTranslator
// address: 0x2cc6ac
// body: available
// range: 0x2cc6ac-0x2cc78f inclusive
// range: 0x2cc7b0-0x2cc7bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::installTranslator(QTranslator*) */

char QCoreApplication::installTranslator(QTranslator *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  long local_18 [3];
  
  if (param_1 != (QTranslator *)0x0) {
    cVar1 = QCoreApplicationPrivate::checkInstance("installTranslator");
    if (cVar1 != '\0') {
      lVar4 = *(long *)(self + 8);
      local_18[0] = lVar4 + 0x90;
      FUN_0024e58c((QEvent *)local_18);
      cVar2 = FUN_0019a450(*(undefined8 *)(lVar4 + 0x88));
      if (cVar2 == '\0') {
                    /* try { // try from 002cc748 to 002cc74b has its CatchHandler @ 002cc790 */
        puVar3 = (undefined8 *)QListData::prepend((QListData *)(lVar4 + 0x88));
      }
      else {
                    /* try { // try from 002cc73c to 002cc73f has its CatchHandler @ 002cc7bc */
        puVar3 = (undefined8 *)FUN_002cd3ac((QListData *)(lVar4 + 0x88),0,1);
      }
      *puVar3 = param_1;
      FUN_0020d144((QEvent *)local_18);
      cVar2 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
      if (cVar2 == '\0') {
        QEvent::QEvent((QEvent *)local_18,0x59);
                    /* try { // try from 002cc788 to 002cc78b has its CatchHandler @ 002cc7c4 */
        sendEvent(self,(QEvent *)local_18);
        QEvent::~QEvent((QEvent *)local_18);
        return cVar1;
      }
    }
  }
  return '\0';
}

