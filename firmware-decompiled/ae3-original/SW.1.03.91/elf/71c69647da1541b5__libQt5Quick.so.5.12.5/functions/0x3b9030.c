// 功能：功能未能确认；可见对 QQuickItem::window、QWindow::isVisible 的调用。
// rea decompile_all
// name: FUN_003b9030
// address: 0x3b9030
// body: available
// range: 0x3b9030-0x3b924f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003b9030(long *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QQuickItem *pQVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  double dVar12;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  QVariant aQStack_10 [16];
  
  FUN_003ba11c();
  lVar5 = FUN_003ba128();
  if (lVar5 == 0) {
    return 0;
  }
  uVar9 = *(ulong *)(lVar5 + 0x18);
  local_30 = FUN_003b8fa0(param_1);
  uVar8 = (uint)uVar9;
  uVar11 = (ulong)(uVar8 >> 2 & 1);
  uVar1 = uVar8 >> 3 & 1;
  uVar2 = uVar8 >> 6 & 1;
  uVar10 = (ulong)(uVar8 >> 0x11 & 1);
  uVar8 = uVar8 >> 0x12 & 1;
  local_20 = (**(code **)(*param_1 + 0x70))(param_1);
  if (local_30._8_4_ == local_30._0_4_ + -1) {
    if (local_30._12_4_ != local_30._4_4_ + -1) goto LAB_003b90bc;
LAB_003b9148:
    uVar10 = 1;
  }
  else {
LAB_003b90bc:
    if (local_20._8_4_ == local_20._0_4_ + -1) {
      if (local_20._12_4_ == local_20._4_4_ + -1) goto LAB_003b9148;
    }
    pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
    lVar5 = QQuickItem::window(pQVar6);
    if (lVar5 == 0) goto LAB_003b9148;
    pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
    QQuickItem::window(pQVar6);
    cVar3 = QWindow::isVisible();
    if (cVar3 == '\0') goto LAB_003b9148;
    pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
    cVar3 = QQuickItem::isVisible(pQVar6);
    if (cVar3 == '\0') goto LAB_003b9148;
    pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
    dVar12 = (double)QQuickItem::opacity(pQVar6);
    if (dVar12 < 0.0) {
      dVar12 = -dVar12;
    }
    if (dVar12 <= 1e-12) goto LAB_003b9148;
  }
  cVar3 = QRect::intersects((QRect *)local_30);
  if (cVar3 == '\0') {
    uVar8 = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x78))(param_1);
  if (iVar4 == 0x2c) {
LAB_003b9178:
    pcVar7 = (char *)(**(code **)(*param_1 + 0x18))(param_1);
    QObject::property(pcVar7);
    cVar3 = QVariant::toBool();
    QVariant::~QVariant(aQStack_10);
    if (cVar3 != '\0') {
      uVar2 = 1;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar4 == 0x2d) goto LAB_003b9178;
  }
  pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
  cVar3 = QQuickItem::activeFocusOnTab(pQVar6);
  if (cVar3 == '\0') {
    iVar4 = (**(code **)(*param_1 + 0x78))(param_1);
    if (iVar4 != 0x2a) goto LAB_003b91d0;
  }
  uVar11 = 1;
LAB_003b91d0:
  pQVar6 = (QQuickItem *)FUN_003ba11c(param_1);
  cVar3 = QQuickItem::hasActiveFocus(pQVar6);
  if (cVar3 != '\0') {
    uVar1 = 1;
  }
  return uVar9 & 0xfffffffffff80000 |
         uVar9 & 0x1ff80 |
         uVar9 & 0x30 | uVar9 & 3 | uVar11 << 2 | (ulong)uVar1 << 3 | (ulong)uVar2 << 6 |
         uVar10 << 0x11 | (ulong)uVar8 << 0x12;
}

