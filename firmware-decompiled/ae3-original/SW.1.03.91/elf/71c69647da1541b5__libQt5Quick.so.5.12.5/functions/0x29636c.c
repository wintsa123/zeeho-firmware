// 功能：功能未能确认；可见对 QMessageLogger::debug、renderableNode 的调用。
// rea decompile_all
// name: QSGAbstractSoftwareRenderer::nodeRemoved
// address: 0x29636c
// body: available
// range: 0x29636c-0x29654b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAbstractSoftwareRenderer::nodeRemoved(QSGNode*) */

void __thiscall
QSGAbstractSoftwareRenderer::nodeRemoved(QSGAbstractSoftwareRenderer *this,QSGNode *param_1)

{
  QSGAbstractSoftwareRenderer *pQVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  QSGSoftwareRenderableNode *this_00;
  long *plVar7;
  QSGNode *pQVar8;
  void *pvVar9;
  QSGNode *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_38 = param_1;
  lVar6 = FUN_00295d24();
  cVar5 = FUN_0026c2a4(lVar6 + 0x10);
  if (cVar5 != '\0') {
    lVar6 = FUN_00295d24();
    uStack_8 = *(undefined8 *)(lVar6 + 8);
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"nodeRemoved %p",local_38);
  }
  this_00 = (QSGSoftwareRenderableNode *)renderableNode(this,local_38);
  if (this_00 != (QSGSoftwareRenderableNode *)0x0) {
    QSGSoftwareRenderableNode::previousDirtyRegion(SUB81(this_00,0));
    cVar5 = QRegion::isEmpty();
    if (cVar5 != '\0') {
      local_20 = *(undefined8 *)(this_00 + 0xa0);
      local_18 = *(undefined8 *)(this_00 + 0xa8);
      QRegion::QRegion((QRegion *)&uStack_28,&local_20,0);
      uVar3 = local_30;
      local_30 = uStack_28;
      uStack_28 = uVar3;
      QRegion::~QRegion((QRegion *)&uStack_28);
    }
    QRegion::operator+=((QRegion *)(this + 0xf8),(QRegion *)&local_30);
    pQVar1 = this + 0xe0;
    if (*(int *)(*(long *)(this + 0xe0) + 0x14) != 0) {
      FUN_00296d60(pQVar1);
      plVar7 = (long *)FUN_00296e30(pQVar1,&local_38,0);
      if (*plVar7 != *(long *)(this + 0xe0)) {
        do {
          pvVar9 = *(void **)*plVar7;
          if (pvVar9 == *(void **)pQVar1) {
            bVar4 = false;
          }
          else {
            bVar4 = *(long *)((long)pvVar9 + 0x10) == ((undefined8 *)*plVar7)[2];
          }
          QHashData::freeNode(*(void **)pQVar1);
          *plVar7 = (long)pvVar9;
          lVar6 = *(long *)pQVar1;
          iVar2 = *(int *)(lVar6 + 0x14) + -1;
          *(int *)(lVar6 + 0x14) = iVar2;
        } while (bVar4);
        if ((iVar2 <= *(int *)(lVar6 + 0x20) >> 3) &&
           (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
          QHashData::rehash((int)lVar6);
        }
      }
    }
    QSGSoftwareRenderableNode::~QSGSoftwareRenderableNode(this_00);
    operator_delete(this_00);
    QRegion::~QRegion((QRegion *)&local_30);
  }
  for (pQVar8 = *(QSGNode **)(local_38 + 0x18); pQVar8 != (QSGNode *)0x0;
      pQVar8 = *(QSGNode **)(pQVar8 + 0x28)) {
    nodeRemoved(this,pQVar8);
  }
  FUN_0029dc94(*(undefined8 *)(this + 0x118),local_38,1);
  return;
}

