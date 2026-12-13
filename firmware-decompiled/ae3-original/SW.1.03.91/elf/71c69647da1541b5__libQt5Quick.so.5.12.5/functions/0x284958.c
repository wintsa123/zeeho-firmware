// 功能：构造 QSGDefaultDistanceFieldGlyphCache 对象。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::QSGDefaultDistanceFieldGlyphCache
// address: 0x284958
// body: available
// range: 0x284958-0x284a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::QSGDefaultDistanceFieldGlyphCache(QOpenGLContext*, QRawFont
   const&) */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::QSGDefaultDistanceFieldGlyphCache
          (QSGDefaultDistanceFieldGlyphCache *this,QOpenGLContext *param_1,QRawFont *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QSGDistanceFieldGlyphCache::QSGDistanceFieldGlyphCache((QSGDistanceFieldGlyphCache *)this,param_2)
  ;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)this = &PTR__QSGDefaultDistanceFieldGlyphCache_0042cde0;
  *(undefined4 *)(this + 0x58) = 3;
  *(undefined8 **)(this + 0x60) = &QListData::shared_null;
  *(undefined8 **)(this + 0x68) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x70) = &QHashData::shared_null;
  QOpenGLBuffer::QOpenGLBuffer((QOpenGLBuffer *)(this + 0x88),0x8892);
  QOpenGLVertexArrayObject::QOpenGLVertexArrayObject
            ((QOpenGLVertexArrayObject *)(this + 0x90),(QObject *)0x0);
  *(undefined8 *)(this + 0xa0) = 0;
  uVar3 = QOpenGLContext::functions();
  *(undefined8 *)(this + 0xa8) = uVar3;
  cVar1 = QOpenGLBuffer::create();
  if (cVar1 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Buffer creation failed");
  }
  else {
    QOpenGLBuffer::bind();
    QOpenGLBuffer::allocate((QOpenGLBuffer *)(this + 0x88),0x3cec2c);
    QOpenGLBuffer::release();
  }
  QOpenGLContext::format();
  iVar2 = QSurfaceFormat::profile();
  this[0x5c] = (QSGDefaultDistanceFieldGlyphCache)(iVar2 == 1);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  loadPregeneratedCache(this,param_2);
  return;
}

