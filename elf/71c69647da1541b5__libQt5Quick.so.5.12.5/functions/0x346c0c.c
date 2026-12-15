// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_00346c0c
// address: 0x346c0c
// body: available
// range: 0x346c0c-0x346d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickItemGrabResult * FUN_00346c0c(QQuickItem *param_1,int *param_2)

{
  char cVar1;
  long lVar2;
  QQuickItemGrabResult *this;
  undefined8 uVar3;
  QQuickItemPrivate *this_00;
  QQuickWindow *this_01;
  char *pcVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  QQmlInfo aQStack_10 [16];
  
  iVar6 = *param_2;
  if ((iVar6 < 1) || (iVar5 = param_2[1], iVar5 < 1)) {
    dVar7 = (double)QQuickItem::width(param_1);
    iVar6 = (int)dVar7;
    dVar7 = (double)QQuickItem::height(param_1);
    iVar5 = (int)dVar7;
    if ((iVar6 < 1) || (iVar5 < 1)) {
      QtQml::qmlWarning((QObject *)param_1);
      pcVar4 = "grabToImage: item has invalid dimensions";
      goto LAB_00346c7c;
    }
  }
  lVar2 = QQuickItem::window(param_1);
  if (lVar2 == 0) {
    QtQml::qmlWarning((QObject *)param_1);
    pcVar4 = "grabToImage: item is not attached to a window";
  }
  else {
    QQuickItem::window(param_1);
    cVar1 = QWindow::isVisible();
    if (cVar1 != '\0') {
      this = operator_new(0x10);
      QQuickItemGrabResult::QQuickItemGrabResult(this,(QObject *)0x0);
      lVar2 = *(long *)(this + 8);
      FUN_002534e4(lVar2 + 0xb0,param_1);
      uVar3 = QQuickItem::window(param_1);
      FUN_002534e4(lVar2 + 0xc0,uVar3);
      this_00 = *(QQuickItemPrivate **)(param_1 + 8);
      *(int *)(lVar2 + 0xe8) = iVar6;
      *(int *)(lVar2 + 0xec) = iVar5;
      QQuickItemPrivate::refFromEffectItem(this_00,false);
      this_01 = (QQuickWindow *)QQuickItem::window(param_1);
      QQuickWindow::update(this_01);
      return this;
    }
    QtQml::qmlWarning((QObject *)param_1);
    pcVar4 = "grabToImage: item\'s window is not visible";
  }
LAB_00346c7c:
  FUN_00229d88(aQStack_10,pcVar4);
  QQmlInfo::~QQmlInfo(aQStack_10);
  return (QQuickItemGrabResult *)0x0;
}

