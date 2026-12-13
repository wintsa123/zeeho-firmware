// 功能：功能未能确认；可见对 QQuickAnimatedNode::stop、QQuickAnimatedNode::start 的调用。
// rea decompile_all
// name: FUN_001114c4
// address: 0x1114c4
// body: available
// range: 0x1114c4-0x111757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001114c4(long param_1,long param_2)

{
  QMatrix4x4 *pQVar1;
  char cVar2;
  int iVar3;
  QSGTransformNode *this;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  float fVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [72];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  undefined2 uStack_3a;
  double local_38;
  undefined8 uStack_30;
  
  cVar2 = *(char *)(param_2 + 0x28);
  if (*(char *)(param_1 + 0x118) != cVar2) {
    *(char *)(param_1 + 0x118) = cVar2;
    if (cVar2 == '\0') {
      QQuickAnimatedNode::stop();
    }
    else {
      QQuickAnimatedNode::start((int)param_1);
    }
  }
  uVar8 = QQuickItem::width();
  lVar5 = *(long *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x120) = uVar8;
  FUN_001119d4(auStack_90);
  pQVar1 = (QMatrix4x4 *)(param_1 + 0x10);
  dVar9 = (double)QQuickItem::height();
  dVar10 = (double)QQuickItem::implicitHeight();
  QMatrix4x4::translate(0.0,(float)((dVar9 - dVar10) * 0.5));
  QSGTransformNode::setMatrix(pQVar1);
  if (*(char *)(param_1 + 0x118) == '\0') {
    iVar3 = QSGNode::childCount();
    if (1 < iVar3) {
      QSGNode::removeAllChildNodes();
    }
    plVar4 = *(long **)(param_1 + 0x28);
    if (plVar4 == (long *)0x0) {
      plVar4 = (long *)FUN_001112dc(*(undefined8 *)(lVar5 + 0xc0));
      plVar4 = (long *)(**(code **)(*plVar4 + 0x78))();
      local_48 = *(undefined4 *)(param_2 + 0x2c);
      uStack_44 = (undefined4)*(undefined8 *)(param_2 + 0x30);
      uStack_40 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20);
      local_3c = *(undefined2 *)(param_2 + 0x38);
      (**(code **)(*plVar4 + 0x30))(plVar4,&local_48);
      QSGNode::appendChildNode((QSGNode *)pQVar1);
    }
    dVar10 = *(double *)(param_2 + 0x20);
    pcVar6 = *(code **)(*plVar4 + 0x28);
    dVar9 = (double)QQuickItem::width();
    uStack_30 = QQuickItem::implicitHeight();
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_3c = 0;
    uStack_3a = 0;
    local_38 = dVar9 * dVar10;
    (*pcVar6)(plVar4,&local_48);
    (**(code **)(*plVar4 + 0x70))(plVar4);
  }
  else {
    iVar3 = QSGNode::childCount();
    if (iVar3 != 4) {
      QSGNode::removeAllChildNodes();
    }
    this = *(QSGTransformNode **)(param_1 + 0x28);
    iVar3 = -0x10;
    do {
      if (this == (QSGTransformNode *)0x0) {
        this = operator_new(0xd8);
        QSGTransformNode::QSGTransformNode(this);
        QSGNode::appendChildNode((QSGNode *)pQVar1);
      }
      plVar4 = *(long **)(this + 0x18);
      if (plVar4 == (long *)0x0) {
        plVar4 = (long *)FUN_001112dc(*(undefined8 *)(lVar5 + 0xc0));
        plVar4 = (long *)(**(code **)(*plVar4 + 0x78))();
        local_48 = *(undefined4 *)(param_2 + 0x2c);
        uStack_44 = (undefined4)*(undefined8 *)(param_2 + 0x30);
        uStack_40 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20);
        local_3c = *(undefined2 *)(param_2 + 0x38);
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_48);
        QSGNode::appendChildNode((QSGNode *)this);
      }
      FUN_001119d4(&local_48);
      fVar7 = (float)iVar3;
      iVar3 = iVar3 + -0x40;
      QMatrix4x4::translate(fVar7,0.0);
      QSGTransformNode::setMatrix((QMatrix4x4 *)this);
      pcVar6 = *(code **)(*plVar4 + 0x28);
      uStack_98 = QQuickItem::implicitHeight();
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = 0x4030000000000000;
      (*pcVar6)(plVar4,&local_b0);
      (**(code **)(*plVar4 + 0x70))(plVar4);
      this = *(QSGTransformNode **)(this + 0x28);
    } while (iVar3 != -0x110);
  }
  return;
}

