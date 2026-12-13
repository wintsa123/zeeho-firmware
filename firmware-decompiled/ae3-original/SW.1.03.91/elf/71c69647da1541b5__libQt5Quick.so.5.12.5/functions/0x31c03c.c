// 功能：QQuickImage：更新 PaintedGeometry。
// rea decompile_all
// name: QQuickImage::updatePaintedGeometry
// address: 0x31c03c
// body: available
// range: 0x31c03c-0x31c2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31c098 to 0x213420 QQuickItem::setImplicitSize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c18c to 0x20ae00 QQuickImage::paintedGeometryChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickImage::updatePaintedGeometry() */

void __thiscall QQuickImage::updatePaintedGeometry(QQuickImage *this)

{
  QQuickPixmap *pQVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  lVar4 = *(long *)(this + 8);
  iVar3 = *(int *)(lVar4 + 0x194);
  if (iVar3 == 1) {
    pQVar1 = (QQuickPixmap *)(lVar4 + 0x140);
    iVar3 = QQuickPixmap::width(pQVar1);
    if ((iVar3 == 0) || (iVar3 = QQuickPixmap::height(pQVar1), iVar3 == 0)) {
      QQuickItem::setImplicitSize((QQuickItem *)this,0.0,0.0);
      return;
    }
    iVar3 = QQuickPixmap::width(pQVar1);
    dVar9 = (double)iVar3 / *(double *)(lVar4 + 0x180);
    iVar3 = QQuickPixmap::height(pQVar1);
    dVar10 = (double)iVar3 / *(double *)(lVar4 + 0x180);
    cVar2 = QQuickItem::widthValid((QQuickItem *)this);
    if (cVar2 == '\0') {
      dVar5 = dVar9;
    }
    else {
      dVar5 = (double)QQuickItem::width((QQuickItem *)this);
    }
    dVar11 = dVar5 / dVar9;
    cVar2 = QQuickItem::heightValid((QQuickItem *)this);
    if (cVar2 == '\0') {
      dVar6 = dVar10;
    }
    else {
      dVar6 = (double)QQuickItem::height((QQuickItem *)this);
    }
    dVar8 = dVar6 / dVar10;
    if (dVar8 < dVar11) {
      if (dVar8 < dVar11) {
        *(double *)(lVar4 + 0x198) = dVar9 * dVar8;
        *(double *)(lVar4 + 0x1a0) = dVar6;
      }
    }
    else {
      *(double *)(lVar4 + 0x198) = dVar5;
      *(double *)(lVar4 + 0x1a0) = dVar10 * dVar11;
    }
    cVar2 = QQuickItem::widthValid((QQuickItem *)this);
    if ((cVar2 != '\0') && (cVar2 = QQuickItem::heightValid((QQuickItem *)this), cVar2 == '\0')) {
      dVar10 = *(double *)(lVar4 + 0x1a0);
    }
    cVar2 = QQuickItem::heightValid((QQuickItem *)this);
    if ((cVar2 != '\0') && (cVar2 = QQuickItem::widthValid((QQuickItem *)this), cVar2 == '\0')) {
      dVar9 = *(double *)(lVar4 + 0x198);
    }
    QQuickItem::setImplicitSize((QQuickItem *)this,dVar9,dVar10);
  }
  else if (iVar3 == 2) {
    pQVar1 = (QQuickPixmap *)(lVar4 + 0x140);
    iVar3 = QQuickPixmap::width(pQVar1);
    if ((iVar3 == 0) || (iVar3 = QQuickPixmap::height(pQVar1), iVar3 == 0)) {
      return;
    }
    iVar3 = QQuickPixmap::width(pQVar1);
    dVar5 = (double)iVar3 / *(double *)(lVar4 + 0x180);
    iVar3 = QQuickPixmap::height(pQVar1);
    dVar11 = (double)iVar3 / *(double *)(lVar4 + 0x180);
    dVar10 = (double)QQuickItem::width((QQuickItem *)this);
    dVar10 = dVar10 / dVar5;
    dVar9 = (double)QQuickItem::height((QQuickItem *)this);
    dVar9 = dVar9 / dVar11;
    if (dVar10 < dVar9) {
      dVar10 = dVar9;
    }
    else if (dVar9 < dVar10) {
      dVar9 = dVar10;
    }
    *(double *)(lVar4 + 0x198) = dVar10 * dVar5;
    *(double *)(lVar4 + 0x1a0) = dVar9 * dVar11;
  }
  else {
    if (iVar3 == 6) {
      iVar3 = QQuickPixmap::width((QQuickPixmap *)(lVar4 + 0x140));
      *(double *)(lVar4 + 0x198) = (double)iVar3 / *(double *)(lVar4 + 0x180);
      iVar3 = QQuickPixmap::height((QQuickPixmap *)(lVar4 + 0x140));
      dVar9 = (double)iVar3 / *(double *)(lVar4 + 0x180);
    }
    else {
      uVar7 = QQuickItem::width((QQuickItem *)this);
      *(undefined8 *)(lVar4 + 0x198) = uVar7;
      dVar9 = (double)QQuickItem::height((QQuickItem *)this);
    }
    *(double *)(lVar4 + 0x1a0) = dVar9;
  }
  paintedGeometryChanged(this);
  return;
}

