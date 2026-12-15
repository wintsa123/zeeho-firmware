// 功能：功能未能确认；可见对 QQuickControlPrivate::handlePress、QQuickSpinButton::indicator 的调用。
// rea decompile_all
// name: FUN_001c6b3c
// address: 0x1c6b3c
// body: available
// range: 0x1c6b3c-0x1c6c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c6b3c(undefined1 param_1 [16],undefined8 param_2,QPointF *param_3)

{
  char cVar1;
  undefined1 uVar2;
  QQuickItem *pQVar3;
  QQuickItem *pQVar4;
  QPointF *pQVar5;
  QQuickSpinButton *pQVar6;
  code *pcVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar5 = *(QPointF **)(param_3 + 8);
  QQuickControlPrivate::handlePress(param_3);
  pQVar3 = (QQuickItem *)QQuickSpinButton::indicator(*(QQuickSpinButton **)(param_3 + 0x200));
  pQVar4 = (QQuickItem *)QQuickSpinButton::indicator(*(QQuickSpinButton **)(param_3 + 0x208));
  pQVar6 = *(QQuickSpinButton **)(param_3 + 0x200);
  if ((pQVar3 == (QQuickItem *)0x0) || (cVar1 = QQuickItem::isEnabled(), cVar1 == '\0')) {
    uVar2 = false;
  }
  else {
    pcVar7 = *(code **)(*(long *)pQVar3 + 0x70);
    local_10 = QQuickItem::mapFromItem(pQVar3,pQVar5);
    uStack_8 = param_2;
    uVar2 = (*pcVar7)(pQVar3,(QVariant *)&local_10);
  }
  QQuickSpinButton::setPressed(pQVar6,(bool)uVar2);
  pQVar6 = *(QQuickSpinButton **)(param_3 + 0x208);
  if ((pQVar4 == (QQuickItem *)0x0) || (cVar1 = QQuickItem::isEnabled(), cVar1 == '\0')) {
    uVar2 = false;
  }
  else {
    pcVar7 = *(code **)(*(long *)pQVar4 + 0x70);
    local_10 = QQuickItem::mapFromItem(pQVar4,pQVar5);
    uStack_8 = param_2;
    uVar2 = (*pcVar7)(pQVar4,(QVariant *)&local_10);
  }
  QQuickSpinButton::setPressed(pQVar6,(bool)uVar2);
  cVar1 = QQuickSpinButton::isPressed(*(QQuickSpinButton **)(param_3 + 0x200));
  if (cVar1 == '\0') {
    cVar1 = QQuickSpinButton::isPressed(*(QQuickSpinButton **)(param_3 + 0x208));
  }
  QVariant::QVariant((QVariant *)&local_10,(bool)cVar1);
  QQuickControl::setAccessibleProperty((char *)pQVar5,(QVariant *)"pressed");
  QVariant::~QVariant((QVariant *)&local_10);
  if ((bool)cVar1 != false) {
    FUN_001c5694(param_3);
  }
  return;
}

