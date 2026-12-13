// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QTransform::fromScale 的调用。
// rea decompile_all
// name: FUN_00281c94
// address: 0x281c94
// body: available
// range: 0x281c94-0x281dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281c94(long param_1,int param_2)

{
  char cVar1;
  QFontEngineGlyphCache *pQVar2;
  undefined8 uVar3;
  QOpenGLTextureGlyphCache *pQVar4;
  QSGRenderContext *this;
  QFontEngine *pQVar5;
  double dVar6;
  undefined1 auStack_b0 [88];
  QTransform aQStack_58 [88];
  
  pQVar2 = (QFontEngineGlyphCache *)QOpenGLContext::currentContext();
  pQVar5 = (QFontEngine *)**(undefined8 **)(param_1 + 0x28);
  if (pQVar5 != (QFontEngine *)0x0) {
    if ((param_2 == 0) && (param_2 = *(int *)(pQVar5 + 0x80), param_2 == 0)) {
      param_2 = 3;
    }
    dVar6 = (double)FUN_00281298(pQVar2);
    QTransform::fromScale(dVar6,dVar6);
    cVar1 = (**(code **)(*(long *)pQVar5 + 0x150))(pQVar5,auStack_b0);
    if (cVar1 == '\0') {
      QTransform::QTransform(aQStack_58);
      memcpy(auStack_b0,aQStack_58,0x58);
    }
    if (param_2 == 4) {
      QColor::fromRgbF((double)*(float *)(param_1 + 0x30),(double)*(float *)(param_1 + 0x34),
                       (double)*(float *)(param_1 + 0x38),(double)*(float *)(param_1 + 0x3c));
    }
    else {
      QColor::invalidate();
    }
    uVar3 = QFontEngine::glyphCache(pQVar5,pQVar2,param_2,auStack_b0,aQStack_58);
    FUN_00282aa4(param_1 + 0x20,uVar3);
    if ((*(long *)(param_1 + 0x20) == 0) || (param_2 != *(int *)(*(long *)(param_1 + 0x20) + 0xc)))
    {
      pQVar4 = operator_new(0x140);
      QOpenGLTextureGlyphCache::QOpenGLTextureGlyphCache(pQVar4,param_2,auStack_b0,aQStack_58);
      FUN_00282aa4(param_1 + 0x20,pQVar4);
      QFontEngine::setGlyphCache(pQVar5,pQVar2);
      this = (QSGRenderContext *)QSGDefaultRenderContext::from((QOpenGLContext *)pQVar2);
      QSGRenderContext::registerFontengineForCleanup(this,pQVar5);
    }
  }
  return;
}

