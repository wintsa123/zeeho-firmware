// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_00115740
// address: 0x115740
// body: available
// range: 0x115740-0x1159cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115740(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long *param_6)

{
  char cVar1;
  undefined8 uVar2;
  QObjectWrapper *pQVar3;
  QRectF *pQVar4;
  Value *this;
  long lVar5;
  QWindow *pQVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  code *pcVar11;
  Value *this_00;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_5 + 0x80) == 0) {
    return;
  }
  lVar8 = param_6[2];
  iVar7 = (int)*(undefined8 *)(*param_6 + 0x28);
  if (2 < iVar7) {
    QV4::ExecutionEngine::throwTypeError();
    return;
  }
  this_00 = *(Value **)(lVar8 + 8);
  if (iVar7 < 1) {
LAB_00115954:
    pQVar4 = (QRectF *)0x0;
  }
  else {
    uVar2 = *(undefined8 *)(*param_6 + 0x30);
    *(Value **)(lVar8 + 8) = this_00 + 8;
    *(undefined8 *)this_00 = uVar2;
    pQVar3 = QV4::Value::as<QV4::QObjectWrapper>(this_00);
    puVar9 = *(undefined8 **)(lVar8 + 8);
    *(undefined8 **)(lVar8 + 8) = puVar9 + 1;
    if (pQVar3 == (QObjectWrapper *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pQVar3;
    }
    *puVar9 = uVar2;
    cVar1 = FUN_00116158(puVar9);
    if (cVar1 == '\0') goto LAB_00115954;
    FUN_00116174(puVar9);
    pQVar4 = (QRectF *)QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  }
  if (1 < (int)*(undefined8 *)(*param_6 + 0x28)) {
    uVar2 = *(undefined8 *)(*param_6 + 0x38);
    this = *(Value **)(lVar8 + 8);
    *(Value **)(lVar8 + 8) = this + 8;
    *(undefined8 *)this = uVar2;
    pQVar3 = QV4::Value::as<QV4::QObjectWrapper>(this);
    puVar9 = *(undefined8 **)(lVar8 + 8);
    *(undefined8 **)(lVar8 + 8) = puVar9 + 1;
    if (pQVar3 == (QObjectWrapper *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pQVar3;
    }
    *puVar9 = uVar2;
    cVar1 = FUN_00116158(puVar9);
    if (cVar1 != '\0') {
      FUN_00116174(puVar9);
      lVar5 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_001365d0);
      goto LAB_00115870;
    }
  }
  lVar5 = 0;
LAB_00115870:
  pQVar6 = (QWindow *)FUN_00115008(param_5,pQVar4);
  local_50._0_8_ = 0;
  local_50._8_8_ = 0xffffffffffffffff;
  if (pQVar4 == (QRectF *)0x0) {
    local_20._0_8_ = QCursor::pos();
    if (pQVar6 != (QWindow *)0x0) {
      local_20._0_8_ = QWindow::mapFromGlobal((QPoint *)pQVar6);
    }
    local_50._12_4_ = local_50._12_4_ + (local_20._4_4_ - local_50._4_4_);
    local_50._8_4_ = local_50._8_4_ + (local_20._0_4_ - local_50._0_4_);
    local_50._0_8_ = local_20._0_8_;
  }
  else {
    local_20._0_8_ = (**(code **)(*(long *)pQVar4 + 0x60))(pQVar4);
    local_20._8_8_ = param_2;
    local_10 = param_3;
    uStack_8 = param_4;
    local_40 = QQuickItem::mapRectToScene(pQVar4);
    uStack_38 = param_2;
    local_30 = param_3;
    uStack_28 = param_4;
    local_50 = QRectF::toAlignedRect();
  }
  plVar10 = *(long **)(param_5 + 0x80);
  pcVar11 = *(code **)(*plVar10 + 0xd0);
  uVar2 = QHighDpiScaling::scaleAndOrigin(pQVar6,(QPoint *)0x0);
  local_20 = FUN_00116080(uVar2,local_50);
  if (lVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00117404(lVar5);
  }
  (*pcVar11)(plVar10,pQVar6,local_20,uVar2);
  *(Value **)(lVar8 + 8) = this_00;
  return;
}

