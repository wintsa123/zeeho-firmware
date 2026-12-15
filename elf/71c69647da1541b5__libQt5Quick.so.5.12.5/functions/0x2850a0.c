// 功能：析构 QSGDefaultDistanceFieldGlyphCache 对象。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::~QSGDefaultDistanceFieldGlyphCache
// address: 0x2850a0
// body: available
// range: 0x2850a0-0x2851b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2851b4 to 0x20fa80 QSGDistanceFieldGlyphCache::~QSGDistanceFieldGlyphCache (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::~QSGDefaultDistanceFieldGlyphCache() */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::~QSGDefaultDistanceFieldGlyphCache
          (QSGDefaultDistanceFieldGlyphCache *this)

{
  char cVar1;
  long lVar2;
  QSGAreaAllocator *this_00;
  QOpenGLFunctions *this_01;
  
  *(undefined ***)this = &PTR__QSGDefaultDistanceFieldGlyphCache_0042cde0;
  for (lVar2 = 0;
      (int)lVar2 < *(int *)(*(long *)(this + 0x60) + 0xc) - *(int *)(*(long *)(this + 0x60) + 8);
      lVar2 = lVar2 + 1) {
    this_01 = *(QOpenGLFunctions **)(this + 0xa8);
    FUN_002855d4(this + 0x60);
    QOpenGLFunctions::glDeleteTextures
              (this_01,1,
               *(uint **)(*(long *)(this + 0x60) +
                          (*(int *)(*(long *)(this + 0x60) + 8) + lVar2) * 8 + 0x10));
  }
  if (*(long *)(this + 0xa0) != 0) {
    QOpenGLSharedResource::free();
  }
  if (*(long **)(this + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x80) + 0x20))();
  }
  this_00 = *(QSGAreaAllocator **)(this + 0x78);
  if (this_00 != (QSGAreaAllocator *)0x0) {
    QSGAreaAllocator::~QSGAreaAllocator(this_00);
    operator_delete(this_00);
  }
  QOpenGLVertexArrayObject::~QOpenGLVertexArrayObject((QOpenGLVertexArrayObject *)(this + 0x90));
  QOpenGLBuffer::~QOpenGLBuffer((QOpenGLBuffer *)(this + 0x88));
  FUN_00277edc(this + 0x70);
  cVar1 = FUN_00217750(*(long *)(this + 0x68) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x68));
  }
  cVar1 = FUN_00217750(*(undefined8 *)(this + 0x60));
  if (cVar1 == '\0') {
    FUN_00283190(*(undefined8 *)(this + 0x60));
  }
  QSGDistanceFieldGlyphCache::~QSGDistanceFieldGlyphCache((QSGDistanceFieldGlyphCache *)this);
  return;
}

