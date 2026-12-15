// 功能：功能未能确认；可见对 QPlatformWindow::setGeometry、QPlatformWindow::window 的调用。
// rea decompile_all
// name: FUN_001194e8
// address: 0x1194e8
// body: available
// range: 0x1194e8-0x119613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001194e8(QRect *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  QWindow *pQVar6;
  QRegion aQStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  int iStack_4;
  
  uVar3 = *param_2;
  local_18 = param_2[1];
  iVar5 = (int)uVar3;
  if ((int)local_18 - iVar5 < 0) {
    local_18._4_4_ = (int)((ulong)local_18 >> 0x20);
    local_18 = CONCAT44(local_18._4_4_,iVar5);
  }
  local_20._4_4_ = (int)((ulong)uVar3 >> 0x20);
  iVar4 = local_20._4_4_;
  if (local_18._4_4_ - local_20._4_4_ < 0) {
    local_18 = CONCAT44(local_20._4_4_,(int)local_18);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (param_1[0x38] == (QRect)0x0) {
    if (iVar5 < iVar1) {
      local_20 = CONCAT44(local_20._4_4_,iVar1 + iVar5);
      local_18 = CONCAT44(local_18._4_4_,(int)local_18 + iVar1);
      uVar3 = local_20;
    }
    local_20 = uVar3;
    if (iVar2 <= iVar4) goto LAB_00119554;
    local_20 = CONCAT44(iVar4 + iVar2,(int)local_20);
  }
  else {
    local_20 = CONCAT44(local_20._4_4_ + iVar2,iVar1 + iVar5);
    local_18 = CONCAT44(local_18._4_4_,(int)local_18 + iVar1);
  }
  local_18 = CONCAT44(local_18._4_4_ + iVar2,(int)local_18);
LAB_00119554:
  QPlatformWindow::setGeometry(param_1);
  if (param_1[0x39] == (QRect)0x0) {
    param_1[0x3a] = (QRect)0x1;
  }
  else {
    pQVar6 = (QWindow *)QPlatformWindow::window();
    QWindowSystemInterface::handleGeometryChange<QWindowSystemInterface::DefaultDelivery>
              (pQVar6,(QRect *)&local_20);
    pQVar6 = (QWindow *)QPlatformWindow::window();
    local_10 = 0;
    local_8 = (int)local_18 - (int)local_20;
    iStack_4 = local_18._4_4_ - local_20._4_4_;
    QRegion::QRegion(aQStack_28,&local_10,0);
    QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
              (pQVar6,aQStack_28);
    QRegion::~QRegion(aQStack_28);
  }
  return;
}

