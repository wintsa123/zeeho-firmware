// 功能：QCoreApplication：移除 Translator。
// rea decompile_all
// name: QCoreApplication::removeTranslator
// address: 0x2cc7d4
// body: available
// range: 0x2cc7d4-0x2cc89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::removeTranslator(QTranslator*) */

char QCoreApplication::removeTranslator(QTranslator *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QTranslator *local_28;
  long local_20;
  QEvent aQStack_18 [24];
  
  if (param_1 != (QTranslator *)0x0) {
    local_28 = param_1;
    cVar1 = QCoreApplicationPrivate::checkInstance("removeTranslator");
    if (cVar1 != '\0') {
      lVar4 = *(long *)(self + 8);
      local_20 = lVar4 + 0x90;
      FUN_0024e58c(&local_20);
                    /* try { // try from 002cc844 to 002cc86f has its CatchHandler @ 002cc8bc */
      iVar3 = FUN_002cd708(lVar4 + 0x88,&local_28);
      if (iVar3 == 0) {
        cVar2 = '\0';
      }
      else {
        FUN_0020d144(&local_20);
        cVar2 = closingDown();
        if (cVar2 == '\0') {
          QEvent::QEvent(aQStack_18,0x59);
                    /* try { // try from 002cc87c to 002cc87f has its CatchHandler @ 002cc8a0 */
          sendEvent(self,aQStack_18);
          QEvent::~QEvent(aQStack_18);
          cVar2 = cVar1;
        }
      }
      FUN_0020d144(&local_20);
      return cVar2;
    }
  }
  return '\0';
}

