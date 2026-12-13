// 功能：调用 QQuickItem::geometryChanged 处理状态变化。
// rea decompile_all
// name: QQuickText::geometryChanged
// address: 0x2fa808
// body: available
// range: 0x2fa808-0x2fab27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fa85c to 0x212480 QQuickItem::geometryChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::geometryChanged(QRectF const&, QRectF const&) */

void __thiscall QQuickText::geometryChanged(QQuickText *this,QRectF *param_1,QRectF *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  QQuickTextPrivate *this_00;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  this_00 = *(QQuickTextPrivate **)(this + 8);
  if (*(int *)(*(long *)(this_00 + 0x178) + 4) == 0) goto LAB_002fa83c;
  dVar11 = *(double *)(param_1 + 0x10);
  dVar13 = *(double *)(param_1 + 0x18);
  dVar10 = *(double *)(param_2 + 0x10);
  dVar12 = *(double *)(param_2 + 0x18);
  iVar6 = *(int *)(this_00 + 0x1ec);
  iVar1 = *(int *)(this_00 + 0x1dc);
  iVar5 = FUN_002fc1f8(this_00);
  if (iVar5 == 0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = QQuickItem::widthValid((QQuickItem *)this);
    if (cVar3 == '\0') {
      cVar3 = QQuickItem::heightValid((QQuickItem *)this);
    }
  }
  uVar7 = FUN_002fc1f8(this_00);
  if ((uVar7 & 2) == 0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = QQuickItem::heightValid((QQuickItem *)this);
  }
  if (*(double *)(param_1 + 0x10) < *(double *)(param_2 + 0x10)) {
    bVar8 = 0;
  }
  else {
    bVar8 = (byte)this_00[0x208] >> 4 & 1 ^ 1;
  }
  if (*(double *)(param_1 + 0x18) < *(double *)(param_2 + 0x18)) {
    bVar9 = 0;
  }
  else {
    bVar9 = (byte)this_00[0x208] >> 5 & 1 ^ 1;
  }
  if (dVar13 == dVar12) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(this_00 + 0x1e4) != 0x20;
  }
  if ((dVar11 == dVar10 && dVar13 == dVar12) || (((byte)this_00[0x208] >> 6 & 1) != 0))
  goto LAB_002fa83c;
  iVar5 = effectiveHAlign(this);
  if (((iVar5 != 1) && (dVar11 != dVar10)) || (bVar2)) {
    *(undefined4 *)(this_00 + 0x1f8) = 2;
    QQuickItem::update((QQuickItem *)this);
  }
  if (iVar6 == 0 && iVar1 == 3) {
    if (cVar3 == '\0' && !bVar2) goto LAB_002fa83c;
  }
  else if ((iVar1 != 3) &&
          ((((cVar3 = QQuickItem::widthValid((QQuickItem *)this), cVar3 != '\0' &&
             (*(double *)(param_2 + 0x10) <= 0.0)) && (*(double *)(param_1 + 0x10) <= 0.0)) ||
           (((cVar3 = QQuickItem::heightValid((QQuickItem *)this), cVar3 != '\0' &&
             (*(double *)(param_2 + 0x18) <= 0.0)) && (*(double *)(param_1 + 0x18) <= 0.0))))))
  goto LAB_002fa83c;
  if (((bVar8 != 0 && bVar9 != 0) &&
      (cVar3 = QQuickTextPrivate::isLineLaidOutConnected(this_00), cVar3 == '\0')) && (!bVar2))
  goto LAB_002fa83c;
  if (((dVar11 == dVar10 & (bVar8 ^ 1)) == 0) ||
     (cVar3 = QQuickTextPrivate::isLineLaidOutConnected(this_00), cVar3 != '\0')) {
    if (dVar13 == dVar12 && bVar8 != 0) goto LAB_002fa83c;
  }
  else {
    dVar11 = *(double *)(param_1 + 0x18);
    dVar10 = *(double *)(param_2 + 0x18);
    if (dVar11 <= dVar10) {
      if (dVar11 < dVar10) {
        if (*(int *)(this_00 + 0x1d4) < 2) {
          if (cVar4 == '\0') {
            if (0.0 < dVar11) goto LAB_002fa83c;
LAB_002faaf0:
            if ((*(int *)(this_00 + 0x1dc) != 1) &&
               ((((byte)this_00[0x208] & 1) == 0 || (((byte)this_00[0x208] >> 4 & 1) == 0))))
            goto LAB_002fa83c;
          }
        }
        else if (cVar4 == '\0') goto LAB_002faaf0;
      }
    }
    else {
      if (((byte)this_00[0x208] >> 5 & 1) == 0) {
        if (dVar10 < 0.0) {
          dVar10 = -dVar10;
        }
        if (1e-12 < dVar10) goto LAB_002fa83c;
      }
      iVar6 = FUN_002fc1c0(this_00);
      if (*(int *)(this_00 + 0x1d4) == iVar6) goto LAB_002fa83c;
    }
  }
  if ((((byte)this_00[0x208] >> 1 & 1) == 0) && (((byte)this_00[0x209] >> 6 & 1) == 0)) {
    QQuickTextPrivate::updateSize();
  }
  else {
    QQuickTextPrivate::updateLayout(this_00);
  }
LAB_002fa83c:
  QQuickItem::geometryChanged((QQuickItem *)this,param_1,param_2);
  return;
}

