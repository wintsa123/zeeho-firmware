// 功能：构造 QOpenGLTextureGlyphCache 对象。
// rea decompile_all
// name: QOpenGLTextureGlyphCache::QOpenGLTextureGlyphCache
// address: 0x3b1ca0
// body: available
// range: 0x3b1ca0-0x3b1dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureGlyphCache::QOpenGLTextureGlyphCache(QFontEngine::GlyphFormat, QTransform const&,
   QColor const&) */

void __thiscall
QOpenGLTextureGlyphCache::QOpenGLTextureGlyphCache
          (QOpenGLTextureGlyphCache *this,undefined4 param_2,void *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR__QFontEngineGlyphCache_00489178;
  memcpy(this + 0x10,param_3,0x58);
  *(undefined4 *)(this + 0x68) = *param_4;
  *(undefined8 *)(this + 0x6c) = *(undefined8 *)(param_4 + 1);
  *(undefined2 *)(this + 0x74) = *(undefined2 *)(param_4 + 3);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 **)(this + 0x78) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 **)(this + 0x88) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined ***)this = &PTR__QImageTextureGlyphCache_0048a8d0;
  QImage::QImage((QImage *)(this + 0xa8));
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR__QOpenGLTextureGlyphCache_0048b028;
  do {
    iVar3 = DAT_004a35b8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x4a35b8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_004a35b8 = DAT_004a35b8 + 1;
    }
  } while (cVar1 != '\0');
  *(int *)(this + 0x124) = iVar3 + 1;
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this + 0x128),0x8892);
  QOpenGLVertexArrayObject::QOpenGLVertexArrayObject
            ((QOpenGLVertexArrayObject *)(this + 0x130),(QObject *)0x0);
  *(undefined4 *)(this + 0xe4) = 0xbf800000;
  *(undefined4 *)(this + 0xe8) = 0xbf800000;
  *(undefined8 *)(this + 0xec) = 0xbf8000003f800000;
  *(undefined8 *)(this + 0xf4) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xfc) = 0x3f800000bf800000;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0x10c) = 0x3f800000;
  *(undefined8 *)(this + 0x114) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x11c) = 0x3f80000000000000;
  return;
}

