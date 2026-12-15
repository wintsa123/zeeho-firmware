// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QQuickPopup::resetParentItem 的调用。
// rea decompile_all
// name: QQuickMenu::popup
// address: 0x1ad800
// body: available
// range: 0x1ad800-0x1adb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenu::popup(QQmlV4Function*) */

void QQuickMenu::popup(QQmlV4Function *param_1)

{
  int iVar1;
  Value *pVVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  QObjectWrapper *pQVar7;
  QQuickItem *pQVar8;
  long lVar9;
  ulong uVar10;
  long *in_x1;
  ulong uVar11;
  Value *pVVar12;
  long lVar13;
  double in_d1;
  double dVar14;
  double dVar15;
  Value *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 uStack_18;
  double local_10;
  double dStack_8;
  
  iVar6 = (int)*(undefined8 *)(*in_x1 + 0x28);
  pVVar12 = (Value *)in_x1[2];
  if (4 < iVar6) {
    QV4::ExecutionEngine::throwTypeError();
    return;
  }
  uStack_18 = *(undefined8 *)(pVVar12 + 8);
  lVar13 = *(long *)(param_1 + 8);
  local_20 = pVVar12;
  if (iVar6 < 1) {
    pQVar8 = (QQuickItem *)0x0;
  }
  else {
    local_10 = *(double *)(*in_x1 + 0x30);
    FUN_001af0ac(&local_30,&local_20,&local_10);
    pVVar2 = local_30;
    pQVar7 = QV4::Value::as<QV4::QObjectWrapper>(local_30);
    if (pQVar7 == (QObjectWrapper *)0x0) {
      if (*(long *)pVVar2 != 0) goto LAB_001ad8b0;
      QQuickPopup::resetParentItem((QQuickPopup *)param_1);
      pQVar8 = *(QQuickItem **)(lVar13 + 0xf8);
    }
    else {
      FUN_001af0cc();
      pQVar8 = (QQuickItem *)FUN_001af0f4();
      if ((pQVar8 == (QQuickItem *)0x0) ||
         (cVar4 = QQuickItem::isAncestorOf(*(QQuickItem **)(lVar13 + 0x120)), cVar4 != '\0')) {
LAB_001ad8b0:
        pQVar8 = (QQuickItem *)0x0;
      }
    }
    if (iVar6 + -1 < (int)*(undefined8 *)(*in_x1 + 0x28)) {
      local_10 = *(double *)(*in_x1 + (long)(iVar6 + -1) * 8 + 0x30);
    }
    else {
      local_10 = 0.0;
    }
    FUN_001af0ac(&local_28,&local_20,&local_10);
    pQVar7 = QV4::Value::as<QV4::QObjectWrapper>(local_28);
    if (pQVar7 != (QObjectWrapper *)0x0) {
      FUN_001af0cc();
      lVar9 = FUN_001af0f4();
      if (lVar9 != 0) {
        QQuickItem::isAncestorOf(*(QQuickItem **)(lVar13 + 0x120));
      }
    }
  }
  if (iVar6 < 3) {
    if ((pQVar8 == (QQuickItem *)0x0 && iVar6 != 1) && (pQVar8 != (QQuickItem *)0x0 || 0 < iVar6)) {
      uVar5 = 0;
      goto LAB_001ad99c;
    }
LAB_001ad92c:
    dVar14 = 0.0;
    bVar3 = true;
    dVar15 = 0.0;
    if (iVar6 < 2) {
      if ((pQVar8 == (QQuickItem *)0x0 && iVar6 != 0) && (pQVar8 != (QQuickItem *)0x0 || -1 < iVar6)
         ) {
        uVar5 = 0;
        goto LAB_001adaac;
      }
      if (pQVar8 != (QQuickItem *)0x0) goto LAB_001adb28;
    }
    else {
      uVar5 = (uint)(pQVar8 != (QQuickItem *)0x0);
LAB_001adaac:
      if ((int)uVar5 < (int)*(undefined8 *)(*in_x1 + 0x28)) {
        local_10 = *(double *)(*in_x1 + ((long)(int)uVar5 + 6) * 8);
      }
      else {
        local_10 = 0.0;
      }
      FUN_001af0ac(&local_28,&local_20,(QVariant *)&local_10);
      QV4::ExecutionEngine::toVariant(pVVar12,(int)local_28,true);
      iVar6 = QVariant::userType();
      bVar3 = iVar6 != 0x1a;
      if (!bVar3) {
        dVar15 = (double)QVariant::toPointF();
        dVar14 = in_d1;
      }
      QVariant::~QVariant((QVariant *)&local_10);
      if (pQVar8 != (QQuickItem *)0x0) {
LAB_001adb28:
        QQuickPopup::setParentItem((QQuickPopup *)param_1,pQVar8);
      }
      if (!bVar3) goto LAB_001ada5c;
    }
    popup((QQuickItem *)param_1);
  }
  else {
    uVar5 = (uint)(pQVar8 != (QQuickItem *)0x0);
LAB_001ad99c:
    if ((int)uVar5 < (int)*(undefined8 *)(*in_x1 + 0x28)) {
      local_10 = *(double *)(*in_x1 + ((long)(int)uVar5 + 6) * 8);
    }
    else {
      local_10 = 0.0;
    }
    FUN_001af0ac(&local_30,&local_20,&local_10);
    iVar1 = (pQVar8 != (QQuickItem *)0x0) + 1;
    if (iVar1 < (int)*(undefined8 *)(*in_x1 + 0x28)) {
      local_10 = *(double *)(*in_x1 + (long)iVar1 * 8 + 0x30);
    }
    else {
      local_10 = 0.0;
    }
    FUN_001af0ac(&local_28,&local_20,&local_10);
    uVar11 = *(ulong *)local_30;
    if ((uVar11 >> 0x2f < 7) || (uVar10 = *(ulong *)local_28, uVar10 >> 0x2f < 7))
    goto LAB_001ad92c;
    if (uVar11 >> 0x20 == 0x38000) {
      dVar15 = (double)(int)uVar11;
    }
    else {
      dVar15 = (double)(uVar11 ^ 0xfffc000000000000);
    }
    if (uVar10 >> 0x20 == 0x38000) {
      dVar14 = (double)(int)uVar10;
    }
    else {
      dVar14 = (double)(uVar10 ^ 0xfffc000000000000);
    }
    bVar3 = false;
    if (pQVar8 != (QQuickItem *)0x0) goto LAB_001adb28;
LAB_001ada5c:
    local_10 = dVar15;
    dStack_8 = dVar14;
    popup((QPointF *)param_1,(QQuickItem *)&local_10);
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return;
}

