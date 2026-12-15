// 功能：功能未能确认；可见对 QQuickAnimatedNode::stop、QQuickAnimatedNode::start 的调用。
// rea decompile_all
// name: FUN_0010a1dc
// address: 0x10a1dc
// body: available
// range: 0x10a1dc-0x10a45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a1dc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long *param_6)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  QMatrix4x4 *this;
  QMatrix4x4 *pQVar6;
  QSGNode *pQVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  double dVar11;
  undefined8 local_88;
  double local_80;
  undefined8 local_78;
  double local_70;
  undefined8 local_68;
  double local_60;
  double dStack_58;
  double local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  undefined2 uStack_3a;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  cVar2 = (char)param_6[7];
  if (*(char *)(param_5 + 0x118) != cVar2) {
    *(char *)(param_5 + 0x118) = cVar2;
    if (cVar2 == '\0') {
      QQuickAnimatedNode::stop();
    }
    else {
      QQuickAnimatedNode::start((int)param_5);
    }
  }
  lVar1 = param_6[1];
  local_88 = (**(code **)(*param_6 + 0x60))(param_6);
  local_80 = (double)param_2;
  local_78 = param_3;
  local_70 = (double)param_4;
  local_70 = (double)QQuickItem::implicitHeight();
  dVar11 = (double)QQuickItem::height();
  pQVar7 = *(QSGNode **)(param_5 + 0x28);
  local_80 = (dVar11 - local_70) * 0.5;
  if (pQVar7 == (QSGNode *)0x0) {
    QQuickItem::window();
    pQVar7 = (QSGNode *)QQuickWindow::createRectangleNode();
    pcVar9 = *(code **)(*(long *)pQVar7 + 0x30);
    QColor::QColor((QColor *)&local_48,0x13);
    (*pcVar9)(pQVar7,(QColor *)&local_48);
    QSGNode::appendChildNode((QSGNode *)(param_5 + 0x10));
  }
  (**(code **)(*(long *)pQVar7 + 0x20))(pQVar7,&local_88);
  if (*(char *)(param_5 + 0x118) == '\0') {
    dVar11 = (double)param_6[6];
    iVar10 = 1;
    dStack_58 = (double)QQuickItem::width();
    dStack_58 = dStack_58 * dVar11;
  }
  else {
    dStack_58 = 0.0;
    iVar10 = 2;
  }
  local_68 = 0;
  iVar8 = 0;
  local_60 = local_80;
  this = *(QMatrix4x4 **)(pQVar7 + 0x18);
  local_50 = local_70;
  do {
    if (this == (QMatrix4x4 *)0x0) {
      this = operator_new(0xd8);
      QSGTransformNode::QSGTransformNode((QSGTransformNode *)this);
      QSGNode::appendChildNode(pQVar7);
      lVar3 = *(long *)(*(long *)(*(long *)(lVar1 + 0xc0) + 8) + 0x200);
      lVar4 = *(long *)(lVar3 + 0x10);
      if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x10a440);
        (*pcVar9)();
      }
      plVar5 = (long *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x78))();
      (**(code **)(*plVar5 + 0x60))(plVar5,1);
      QSGNode::appendChildNode((QSGNode *)this);
    }
    local_48 = 0x3f800000;
    uStack_44 = 0;
    uStack_40 = 0;
    local_3c = 0;
    uStack_3a = 0;
    iVar8 = iVar8 + 1;
    local_38 = 0x3f80000000000000;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0x3f800000;
    local_18 = 0;
    uStack_10 = 0x3f80000000000000;
    local_8 = 0;
    QSGTransformNode::setMatrix(this);
    plVar5 = *(long **)(this + 0x18);
    (**(code **)(*plVar5 + 0x28))(plVar5,&local_68);
    local_48 = (undefined4)param_6[4];
    uStack_44 = (undefined4)*(undefined8 *)((long)param_6 + 0x24);
    uStack_40 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x24) >> 0x20);
    local_3c = *(undefined2 *)((long)param_6 + 0x2c);
    (**(code **)(*plVar5 + 0x30))(plVar5,(QColor *)&local_48);
    (**(code **)(*plVar5 + 0x70))(plVar5);
    this = *(QMatrix4x4 **)(this + 0x28);
    if (iVar8 == iVar10) {
      while (this != (QMatrix4x4 *)0x0) {
        pQVar6 = *(QMatrix4x4 **)(this + 0x28);
        (**(code **)(*(long *)this + 8))(this);
        this = pQVar6;
      }
      return;
    }
  } while( true );
}

