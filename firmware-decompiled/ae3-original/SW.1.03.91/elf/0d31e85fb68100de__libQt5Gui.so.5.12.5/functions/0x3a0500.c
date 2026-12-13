// 功能：QOpenGLPaintDevice：绘制 Engine。
// rea decompile_all
// name: QOpenGLPaintDevice::paintEngine
// address: 0x3a0500
// body: available
// range: 0x3a0500-0x3a061f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLPaintDevice::paintEngine() const */

QOpenGL2PaintEngineEx * __thiscall QOpenGLPaintDevice::paintEngine(QOpenGLPaintDevice *this)

{
  int iVar1;
  long *plVar2;
  QOpenGLPaintDevice *pQVar3;
  QOpenGL2PaintEngineEx *pQVar4;
  undefined *puVar5;
  
  pQVar4 = *(QOpenGL2PaintEngineEx **)(*(long *)(this + 0x18) + 0x38);
  if (pQVar4 == (QOpenGL2PaintEngineEx *)0x0) {
    if (DAT_004a3200 < -1) {
      puVar5 = (undefined *)0x0;
    }
    else if (((DAT_004a3208 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004a3208), iVar1 != 0))
    {
      puVar5 = &DAT_004a3204;
      QThreadStorageData::QThreadStorageData
                ((QThreadStorageData *)&DAT_004a3204,(_func_void_void_ptr *)&LAB_003a093c);
      DAT_004a3200 = -1;
      __cxa_guard_release(&DAT_004a3208);
      __cxa_atexit(FUN_003a04d0,&DAT_004a3204,&PTR_LOOP_004988d8);
    }
    else {
      puVar5 = &DAT_004a3204;
    }
    plVar2 = (long *)QThreadStorageData::get();
    if (plVar2 == (long *)0x0) {
      plVar2 = (long *)QThreadStorageData::set(puVar5);
    }
    if (*plVar2 == 0) {
      pQVar4 = operator_new(0x20);
      QOpenGL2PaintEngineEx::QOpenGL2PaintEngineEx(pQVar4);
      *plVar2 = (long)pQVar4;
    }
    pQVar4 = (QOpenGL2PaintEngineEx *)*plVar2;
    if ((((byte)*(QPaintEngine *)(pQVar4 + 0x14) & 1) != 0) &&
       (pQVar3 = (QOpenGLPaintDevice *)QPaintEngine::paintDevice((QPaintEngine *)pQVar4),
       this != pQVar3)) {
      pQVar4 = operator_new(0x20);
      QOpenGL2PaintEngineEx::QOpenGL2PaintEngineEx(pQVar4);
      *(QOpenGL2PaintEngineEx **)(*(long *)(this + 0x18) + 0x38) = pQVar4;
    }
  }
  return pQVar4;
}

