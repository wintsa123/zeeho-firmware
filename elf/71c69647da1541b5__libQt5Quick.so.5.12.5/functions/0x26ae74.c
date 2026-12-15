// 功能：析构 Renderer 对象。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::~Renderer
// address: 0x26ae74
// body: available
// range: 0x26ae74-0x26b08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26b08c to 0x214220 QSGRenderer::~QSGRenderer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::~Renderer() */

void __thiscall QSGBatchRenderer::Renderer::~Renderer(Renderer *this)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  Node *pNVar4;
  void *pvVar5;
  QHashData *this_00;
  
  *(undefined ***)this = &PTR_metaObject_0042ae48;
  lVar3 = QOpenGLContext::currentContext();
  if (lVar3 != 0) {
    uVar1 = QSGDefaultRenderContext::separateIndexBuffer();
    for (lVar3 = 0; (int)lVar3 < *(int *)(this + 0x13c); lVar3 = lVar3 + 1) {
      FUN_002629d8(*(undefined8 *)(*(long *)(this + 0x140) + lVar3 * 8),this + 0xe0,uVar1);
    }
    for (lVar3 = 0; (int)lVar3 < *(int *)(this + 0x14c); lVar3 = lVar3 + 1) {
      FUN_002629d8(*(undefined8 *)(*(long *)(this + 0x150) + lVar3 * 8),this + 0xe0,uVar1);
    }
    for (lVar3 = 0; (int)lVar3 < *(int *)(this + 0x164); lVar3 = lVar3 + 1) {
      FUN_002629d8(*(undefined8 *)(*(long *)(this + 0x168) + lVar3 * 8),this + 0xe0,uVar1);
    }
  }
  this_00 = *(QHashData **)(this + 0x158);
  for (pNVar4 = (Node *)QHashData::firstNode(this_00); pNVar4 != (Node *)this_00;
      pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    FUN_0026d6f4(this + 0x260,*(undefined8 *)(pNVar4 + 0x18));
  }
  for (lVar3 = 0; (int)lVar3 < *(int *)(this + 0x174); lVar3 = lVar3 + 1) {
    pvVar5 = *(void **)(*(long *)(this + 0x178) + lVar3 * 8);
    if ((*(byte *)((long)pvVar5 + 0x34) >> 5 & 1) == 0) {
      FUN_0026d924(this + 0x270,pvVar5);
    }
    else {
      operator_delete(pvVar5);
    }
  }
  FUN_0026c134(this + 0x270);
  FUN_0026c0a0(this + 0x260);
  FUN_0026c058(this + 0x250);
  if (*(void **)(this + 0x240) != (void *)0x0) {
    free(*(void **)(this + 0x240));
  }
  if (*(void **)(this + 0x230) != (void *)0x0) {
    free(*(void **)(this + 0x230));
  }
  QOpenGLShaderProgram::~QOpenGLShaderProgram((QOpenGLShaderProgram *)(this + 0x200));
  FUN_0026c038(this + 400);
  FUN_0026c038(this + 0x180);
  FUN_0026c038(this + 0x170);
  FUN_0026c048(this + 0x160);
  cVar2 = FUN_00217750(*(long *)(this + 0x158) + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x158));
  }
  FUN_0026c048(this + 0x148);
  FUN_0026c048(this + 0x138);
  cVar2 = FUN_00217750(*(long *)(this + 0x130) + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x130));
  }
  FUN_0026c038(this + 0x108);
  FUN_0026c038(this + 0xf8);
  FUN_0026bcd0(this + 0xf0);
  QSGRenderer::~QSGRenderer((QSGRenderer *)this);
  return;
}

