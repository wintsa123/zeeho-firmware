// 功能：功能未能确认；可见对 QImage::isNull、QImage::cacheKey 的调用。
// rea decompile_all
// name: QOpenGLTextureCache::bindTexture
// address: 0x3a7bf4
// body: available
// range: 0x3a7bf4-0x3a7d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureCache::bindTexture(QOpenGLContext*, QImage const&,
   QFlags<QOpenGLTextureUploader::BindOption>) */

int __thiscall
QOpenGLTextureCache::bindTexture
          (QOpenGLTextureCache *this,QOpenGLContext *param_1,QImage *param_2,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  QOpenGLFunctions *pQVar5;
  undefined1 auStack_28 [8];
  undefined8 local_20 [4];
  
  cVar1 = QImage::isNull(param_2);
  if (cVar1 != '\0') {
    return 0;
  }
  FUN_001fa2b0(auStack_28,this + 0x10);
  uVar3 = QImage::cacheKey(param_2);
  if (((*(short *)(param_2 + 8) == 0) &&
      (local_20[0] = uVar3, plVar4 = (long *)FUN_003a802c(this + 0x18,(QImage *)local_20),
      plVar4 != (long *)0x0)) && (*(uint *)(plVar4 + 1) == param_4)) {
    pQVar5 = (QOpenGLFunctions *)QOpenGLContext::functions(param_1);
    QOpenGLFunctions::glBindTexture(pQVar5,0xde1,*(uint *)(*plVar4 + 0x10));
    iVar2 = *(int *)(*plVar4 + 0x10);
  }
  else {
    QImage::QImage((QImage *)local_20,param_2);
    pQVar5 = (QOpenGLFunctions *)QOpenGLContext::functions(param_1);
    cVar1 = QOpenGLFunctions::hasOpenGLFeature(pQVar5,0x1000);
    if (cVar1 == '\0') {
      param_4 = param_4 | 8;
    }
    iVar2 = bindTexture(this,param_1,uVar3,(QImage *)local_20,param_4);
    if (iVar2 != 0) {
      QImagePixmapCleanupHooks::enableCleanupHooks(param_2);
    }
    QImage::~QImage((QImage *)local_20);
  }
  FUN_001fa2ec(auStack_28);
  return iVar2;
}

