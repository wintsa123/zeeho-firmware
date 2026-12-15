// 功能：功能未能确认；可见对 QQuickAnimatedNode::QQuickAnimatedNode、QEasingCurve::QEasingCurve 的调用。
// rea decompile_all
// name: FUN_001094c8
// address: 0x1094c8
// body: available
// range: 0x1094c8-0x1097cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001094c8(QQuickAnimatedNode *param_1,QQuickItem *param_2)

{
  QQuickAnimatedNode *pQVar1;
  int iVar2;
  QPointF *pQVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  QEasingCurve aQStack_8 [8];
  
  QQuickAnimatedNode::QQuickAnimatedNode(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_00144e78;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00144ef8;
  pQVar3 = (QPointF *)(param_1 + 0x130);
  do {
    *(undefined4 *)(pQVar3 + -0x18) = 0;
    *(undefined8 *)(pQVar3 + -0x10) = 0;
    *(undefined8 *)(pQVar3 + -8) = 0;
    *(undefined8 *)pQVar3 = 0;
    pQVar1 = (QQuickAnimatedNode *)(pQVar3 + 0x20);
    QEasingCurve::QEasingCurve((QEasingCurve *)pQVar3,0);
    pQVar3 = (QPointF *)pQVar1;
  } while (pQVar1 != param_1 + 0x1f0);
  iVar2 = (int)param_1;
  QQuickAnimatedNode::setLoopCount(iVar2);
  QQuickAnimatedNode::setDuration(iVar2);
  QQuickAnimatedNode::setCurrentTime(iVar2);
  local_20._0_4_ = 0x1b1;
  local_10 = 0x4024000000000000;
  local_18 = 0xc05b800000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0x2d);
  FUN_00109ad8(param_1 + 0x118,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_18 = 0x4024000000000000;
  local_20._0_4_ = 0x2ff;
  local_10 = 0x4057400000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0);
  FUN_00109ad8(param_1 + 0x138,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_18 = 0x4057400000000000;
  local_20._0_4_ = 0x1a1;
  local_10 = 0x4069a00000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0x2d);
  FUN_00109ad8(param_1 + 0x158,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_18 = 0x4069a00000000000;
  local_20._0_4_ = 400;
  local_10 = 0x4076500000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0x2d);
  FUN_00109ad8(param_1 + 0x178,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_18 = 0x4076500000000000;
  local_20._0_4_ = 0x2fe;
  local_10 = 0x407b700000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0);
  FUN_00109ad8(param_1 + 0x198,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_18 = 0x407b700000000000;
  local_20 = CONCAT44(local_20._4_4_,0x1b2);
  local_10 = 0x4082480000000000;
  QEasingCurve::QEasingCurve(aQStack_8,0x2d);
  FUN_00109ad8(param_1 + 0x1b8,&local_20);
  QEasingCurve::~QEasingCurve(aQStack_8);
  local_40 = 0x3f947ae147ae147b;
  local_20 = 0x3ff0000000000000;
  local_18 = 0x3ff0000000000000;
  local_38 = 0x3fd51eb851eb851f;
  local_30 = 0x3fd851eb851eb852;
  local_28 = 0x3fe8a3d70a3d70a4;
  QEasingCurve::addCubicBezierSegment
            ((QPointF *)(param_1 + 0x130),(QPointF *)&local_40,(QPointF *)&local_30);
  local_20 = 0x3ff0000000000000;
  local_18 = 0x3ff0000000000000;
  local_40 = 0x3fe23d70a3d70a3d;
  local_38 = 0x3fc5c28f5c28f5c3;
  local_30 = 0x3fee666666666666;
  local_28 = 0x3fe8000000000000;
  QEasingCurve::addCubicBezierSegment
            ((QPointF *)(param_1 + 0x170),(QPointF *)&local_40,(QPointF *)&local_30);
  local_40 = 0;
  local_20 = 0x3ff0000000000000;
  local_18 = 0x3ff0000000000000;
  local_38 = 0x3fc851eb851eb852;
  local_30 = 0x3fb1eb851eb851ec;
  local_28 = 0x3fe70a3d70a3d70a;
  QEasingCurve::addCubicBezierSegment
            ((QPointF *)(param_1 + 400),(QPointF *)&local_40,(QPointF *)&local_30);
  local_40 = 0;
  local_38 = 0;
  local_30 = 0x3fee666666666666;
  local_28 = 0x3fd7ae147ae147ae;
  local_20 = 0x3ff0000000000000;
  local_18 = 0x3ff0000000000000;
  QEasingCurve::addCubicBezierSegment
            ((QPointF *)(param_1 + 0x1d0),(QPointF *)&local_40,(QPointF *)&local_30);
  return;
}

