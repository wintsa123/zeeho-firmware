// 功能：功能未能确认；可见对 QMutex::QMutex、QImagePixmapCleanupHooks::instance 的调用。
// rea decompile_all
// name: FUN_003a7584
// address: 0x3a7584
// body: available
// range: 0x3a7584-0x3a7657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_003a7584(void)

{
  int iVar1;
  undefined *puVar2;
  QImagePixmapCleanupHooks *pQVar3;
  
  if (DAT_004a32f8 < -1) {
    puVar2 = (undefined *)0x0;
  }
  else if (((DAT_004a3300 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004a3300), iVar1 != 0)) {
    QOpenGLMultiGroupSharedResource::QOpenGLMultiGroupSharedResource
              ((QOpenGLMultiGroupSharedResource *)&DAT_004a32d8);
    QMutex::QMutex((QMutex *)&DAT_004a32f0,0);
    pQVar3 = (QImagePixmapCleanupHooks *)QImagePixmapCleanupHooks::instance();
    QImagePixmapCleanupHooks::addPlatformPixmapModificationHook
              (pQVar3,(_func_void_QPlatformPixmap_ptr *)&DAT_003a7ac0);
    pQVar3 = (QImagePixmapCleanupHooks *)QImagePixmapCleanupHooks::instance();
    QImagePixmapCleanupHooks::addPlatformPixmapDestructionHook
              (pQVar3,(_func_void_QPlatformPixmap_ptr *)&DAT_003a7ac0);
    pQVar3 = (QImagePixmapCleanupHooks *)QImagePixmapCleanupHooks::instance();
    QImagePixmapCleanupHooks::addImageHook(pQVar3,FUN_003a7a30);
    DAT_004a32f8 = -1;
    __cxa_guard_release(&DAT_004a3300);
    __cxa_atexit(FUN_003a7658,&DAT_004a32d8,&PTR_LOOP_004988d8);
    puVar2 = &DAT_004a32d8;
  }
  else {
    puVar2 = &DAT_004a32d8;
  }
  return puVar2;
}

