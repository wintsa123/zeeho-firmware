// 功能：析构 QSGAbstractSoftwareRenderer 对象。
// rea decompile_all
// name: QSGAbstractSoftwareRenderer::~QSGAbstractSoftwareRenderer
// address: 0x295e60
// body: available
// range: 0x295e60-0x295f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x295f50 to 0x214220 QSGRenderer::~QSGRenderer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAbstractSoftwareRenderer::~QSGAbstractSoftwareRenderer() */

void __thiscall
QSGAbstractSoftwareRenderer::~QSGAbstractSoftwareRenderer(QSGAbstractSoftwareRenderer *this)

{
  char cVar1;
  long lVar2;
  Node *pNVar3;
  Node *pNVar4;
  QSGSoftwareRenderableNode *this_00;
  
  *(undefined ***)this = &PTR_metaObject_0042ea40;
  if (*(long **)(this + 0xf0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xf0) + 8))();
  }
  pNVar4 = *(Node **)(this + 0xe0);
  lVar2 = *(long *)(pNVar4 + 8) + 8;
  do {
    if (lVar2 == *(long *)(pNVar4 + 8) + 8 + (ulong)*(uint *)(pNVar4 + 0x20) * 8) goto LAB_00295ef0;
    pNVar3 = *(Node **)(lVar2 + -8);
    lVar2 = lVar2 + 8;
  } while (pNVar4 == pNVar3);
  do {
    this_00 = *(QSGSoftwareRenderableNode **)(pNVar3 + 0x18);
    if (this_00 != (QSGSoftwareRenderableNode *)0x0) {
      QSGSoftwareRenderableNode::~QSGSoftwareRenderableNode(this_00);
      operator_delete(this_00);
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar4 != pNVar3);
LAB_00295ef0:
  if (*(long **)(this + 0x118) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x118) + 8))();
  }
  QRegion::~QRegion((QRegion *)(this + 0x100));
  QRegion::~QRegion((QRegion *)(this + 0xf8));
  FUN_00296d20(this + 0xe8);
  cVar1 = FUN_00217750(*(long *)(this + 0xe0) + 0x10);
  if (cVar1 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0xe0));
  }
  QSGRenderer::~QSGRenderer((QSGRenderer *)this);
  return;
}

