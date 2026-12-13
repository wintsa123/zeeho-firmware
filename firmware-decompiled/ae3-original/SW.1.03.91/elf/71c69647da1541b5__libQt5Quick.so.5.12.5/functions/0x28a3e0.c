// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::invalidate
// address: 0x28a3e0
// body: available
// range: 0x28a3e0-0x28a697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::invalidate() */

void __thiscall QSGDefaultRenderContext::invalidate(QSGDefaultRenderContext *this)

{
  char cVar1;
  int iVar2;
  Node *pNVar3;
  long lVar4;
  long *plVar5;
  QHashData *pQVar6;
  void *pvVar7;
  QSGDefaultRenderContext *local_28;
  undefined8 *local_20 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(this + 0x48) == 0) {
    return;
  }
  pQVar6 = *(QHashData **)(this + 0x30);
  for (pNVar3 = (Node *)QHashData::firstNode(pQVar6); pQVar6 != (QHashData *)pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    if (*(long **)(pNVar3 + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar3 + 0x10) + 0x20))();
    }
  }
  local_10 = *(undefined8 *)(this + 0x30);
  *(undefined8 **)(this + 0x30) = &QHashData::shared_null;
  local_20[0] = &QHashData::shared_null;
  FUN_002797c4((QVariant *)&local_10);
  FUN_002797c4((QVariant *)local_20);
  pQVar6 = *(QHashData **)(this + 0x28);
  for (pNVar3 = (Node *)QHashData::firstNode(pQVar6); pQVar6 != (QHashData *)pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    if (*(long **)(pNVar3 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar3 + 0x18) + 0x20))();
    }
  }
  local_10 = *(undefined8 *)(this + 0x28);
  *(undefined8 **)(this + 0x28) = &QHashData::shared_null;
  local_20[0] = &QHashData::shared_null;
  FUN_0028a7bc((QVariant *)&local_10);
  FUN_0028a7bc((QVariant *)local_20);
  FUN_00274da0(*(undefined8 *)(this + 0x60));
  QObject::deleteLater();
  pQVar6 = *(QHashData **)(this + 0x40);
  *(undefined8 *)(this + 0x60) = 0;
  for (pNVar3 = (Node *)QHashData::firstNode(pQVar6); pQVar6 != (QHashData *)pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    QFontEngine::clearGlyphCache(*(void **)(pNVar3 + 0x10));
    cVar1 = FUN_002487a4(*(long *)(pNVar3 + 0x10) + 0xc);
    if ((cVar1 == '\0') && (*(long **)(pNVar3 + 0x10) != (long *)0x0)) {
      (**(code **)(**(long **)(pNVar3 + 0x10) + 8))();
    }
  }
  local_10 = *(undefined8 *)(this + 0x40);
  *(undefined8 **)(this + 0x40) = &QHashData::shared_null;
  local_20[0] = &QHashData::shared_null;
  FUN_0028aad8((QVariant *)&local_10);
  FUN_0028aad8((QVariant *)local_20);
  pvVar7 = *(void **)(this + 0x50);
  if (pvVar7 != (void *)0x0) {
    FUN_00273038(pvVar7);
    operator_delete(pvVar7);
  }
  pQVar6 = *(QHashData **)(this + 0x38);
  *(undefined8 *)(this + 0x50) = 0;
  for (pNVar3 = (Node *)QHashData::firstNode(pQVar6); pNVar3 != (Node *)pQVar6;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    if (*(long **)(pNVar3 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar3 + 0x18) + 8))();
    }
  }
  local_10 = *(undefined8 *)(this + 0x38);
  *(undefined8 **)(this + 0x38) = &QHashData::shared_null;
  local_20[0] = &QHashData::shared_null;
  FUN_0028a804((QVariant *)&local_10);
  FUN_0028a804((QVariant *)local_20);
  QObject::property(*(char **)(this + 0x48));
  local_28 = this;
  iVar2 = FUN_0028aa28();
  QVariant::QVariant((QVariant *)&local_10,iVar2,&local_28,1);
  cVar1 = QVariant::cmp((QVariant *)local_20);
  QVariant::~QVariant((QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)local_20);
  if (cVar1 != '\0') {
    local_8 = 0x80000000;
    local_10 = 0;
    QObject::setProperty(*(char **)(this + 0x48),(QVariant *)"_q_sgrendercontext");
    QVariant::~QVariant((QVariant *)&local_10);
  }
  *(undefined8 *)(this + 0x48) = 0;
  lVar4 = FUN_002375c8(this + 0x10);
  if (lVar4 != 0) {
    plVar5 = (long *)FUN_002375c8(this + 0x10);
    (**(code **)(*plVar5 + 0x68))(plVar5,this);
  }
  QSGRenderContext::invalidated((QSGRenderContext *)this);
  return;
}

