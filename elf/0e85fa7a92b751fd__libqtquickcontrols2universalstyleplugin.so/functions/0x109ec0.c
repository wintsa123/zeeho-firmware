// 功能：功能未能确认；可见对 QQuickAnimatedNode::stop、QQuickAnimatedNode::start 的调用。
// rea decompile_all
// name: FUN_00109ec0
// address: 0x109ec0
// body: available
// range: 0x109ec0-0x10a1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109ec0(undefined1 param_1 [16],undefined8 param_2,double param_3,undefined8 param_4,
                 long param_5,long *param_6)

{
  long lVar1;
  char cVar2;
  QSGTransformNode *this;
  QSGOpacityNode *this_00;
  long lVar3;
  long lVar4;
  long *plVar5;
  QSGNode *pQVar6;
  QSGTransformNode *this_01;
  code *pcVar7;
  QSGTransformNode *this_02;
  int iVar8;
  double dVar9;
  undefined8 local_40;
  double local_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined8 uStack_10;
  undefined8 local_8;
  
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
  local_40 = (**(code **)(*param_6 + 0x60))(param_6);
  local_38 = (double)param_2;
  local_30 = param_3;
  local_28 = (double)param_4;
  local_28 = (double)QQuickItem::implicitHeight();
  dVar9 = (double)QQuickItem::height();
  local_38 = (dVar9 - local_28) * 0.5;
  if (*(char *)(param_5 + 0x118) == '\0') {
    local_30 = local_30 * (double)param_6[6];
  }
  pQVar6 = *(QSGNode **)(param_5 + 0x28);
  if (pQVar6 == (QSGNode *)0x0) {
    QQuickItem::window();
    pQVar6 = (QSGNode *)QQuickWindow::createRectangleNode();
    QSGNode::appendChildNode((QSGNode *)(param_5 + 0x10));
  }
  (**(code **)(*(long *)pQVar6 + 0x20))(pQVar6,&local_40);
  pcVar7 = *(code **)(*(long *)pQVar6 + 0x30);
  if (*(char *)(param_5 + 0x118) == '\0') {
    local_20._0_4_ = (undefined4)param_6[4];
    local_20._4_4_ = (undefined4)*(undefined8 *)((long)param_6 + 0x24);
    local_18 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x24) >> 0x20);
    uStack_14 = *(undefined2 *)((long)param_6 + 0x2c);
  }
  else {
    QColor::QColor((QColor *)&local_20,0x13);
  }
  (*pcVar7)(pQVar6,(QColor *)&local_20);
  if (*(char *)(param_5 + 0x118) == '\0') {
    while (*(long **)(pQVar6 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(pQVar6 + 0x18) + 8))();
    }
  }
  else {
    this_02 = *(QSGTransformNode **)(pQVar6 + 0x18);
    if (this_02 == (QSGTransformNode *)0x0) {
      this_02 = operator_new(0xd8);
      QSGTransformNode::QSGTransformNode(this_02);
      QSGNode::appendChildNode(pQVar6);
    }
    this_01 = *(QSGTransformNode **)(this_02 + 0x18);
    iVar8 = 4;
    while( true ) {
      if (this_01 == (QSGTransformNode *)0x0) {
        this_01 = operator_new(0xd8);
        QSGTransformNode::QSGTransformNode(this_01);
        QSGNode::appendChildNode((QSGNode *)this_02);
        this = operator_new(0xd8);
        QSGTransformNode::QSGTransformNode(this);
        QSGNode::appendChildNode((QSGNode *)this_01);
        this_00 = operator_new(0x60);
        QSGOpacityNode::QSGOpacityNode(this_00);
        QSGNode::appendChildNode((QSGNode *)this);
        lVar3 = *(long *)(*(long *)(*(long *)(lVar1 + 0xc0) + 8) + 0x200);
        lVar4 = *(long *)(lVar3 + 0x10);
        if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x10a19c);
          (*pcVar7)();
        }
        plVar5 = (long *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x78))();
        (**(code **)(*plVar5 + 0x60))(plVar5,1);
        (**(code **)(*plVar5 + 0x58))(0x4000000000000000,plVar5);
        QSGNode::appendChildNode((QSGNode *)this_00);
      }
      plVar5 = *(long **)(*(long *)(*(long *)(this_01 + 0x18) + 0x18) + 0x18);
      pcVar7 = *(code **)(*plVar5 + 0x28);
      dVar9 = (double)QQuickItem::height();
      local_20 = (double)iVar8;
      iVar8 = iVar8 + -1;
      local_20 = local_20 * 8.0;
      local_8 = 0x4010000000000000;
      dVar9 = (dVar9 - 4.0) * 0.5;
      local_18 = SUB84(dVar9,0);
      uStack_14 = (undefined2)((ulong)dVar9 >> 0x20);
      uStack_12 = (undefined2)((ulong)dVar9 >> 0x30);
      uStack_10 = 0x4010000000000000;
      (*pcVar7)(plVar5,(QColor *)&local_20);
      local_20._0_4_ = (undefined4)param_6[4];
      local_20._4_4_ = (undefined4)*(undefined8 *)((long)param_6 + 0x24);
      local_18 = (undefined4)((ulong)*(undefined8 *)((long)param_6 + 0x24) >> 0x20);
      uStack_14 = *(undefined2 *)((long)param_6 + 0x2c);
      (**(code **)(*plVar5 + 0x30))(plVar5,(QColor *)&local_20);
      (**(code **)(*plVar5 + 0x70))(plVar5);
      if (iVar8 == -1) break;
      this_01 = *(QSGTransformNode **)(this_01 + 0x28);
    }
  }
  return;
}

