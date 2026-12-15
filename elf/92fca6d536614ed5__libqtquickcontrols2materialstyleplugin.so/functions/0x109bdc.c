// 功能：功能未能确认；可见对 QQuickAnimatedNode::QQuickAnimatedNode、QColor::invalidate 的调用。
// rea decompile_all
// name: FUN_00109bdc
// address: 0x109bdc
// body: available
// range: 0x109bdc-0x109cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109bdc(QQuickAnimatedNode *param_1,QQuickItem *param_2)

{
  int iVar1;
  long *plVar2;
  QImage *pQVar3;
  undefined8 uVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;
  QImage aQStack_20 [32];
  
  QQuickAnimatedNode::QQuickAnimatedNode(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_00150ca0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00150d20;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0x3ff0000000000000;
  QColor::invalidate();
  iVar1 = (int)param_1;
  QQuickAnimatedNode::setLoopCount(iVar1);
  QQuickAnimatedNode::setCurrentTime(iVar1);
  QQuickAnimatedNode::setDuration(iVar1);
  QQuickItem::window();
  plVar2 = (long *)QQuickWindow::createImageNode();
  (**(code **)(*plVar2 + 0x80))(plVar2,1);
  QSGNode::appendChildNode((QSGNode *)(param_1 + 0x10));
  dVar6 = (double)QQuickItem::width();
  dVar7 = (double)QQuickItem::height();
  QImage::QImage(aQStack_20,(int)dVar6,(int)dVar7,6);
  QImage::fill(aQStack_20,0x13);
  pcVar5 = *(code **)(*plVar2 + 0x40);
  pQVar3 = (QImage *)QQuickItem::window();
  uVar4 = QQuickWindow::createTextureFromImage(pQVar3);
  (*pcVar5)(plVar2,uVar4);
  QImage::~QImage(aQStack_20);
  return;
}

