// 功能：功能未能确认；可见对 QSGGeometry::allocate、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_00118394
// address: 0x118394
// body: available
// range: 0x118394-0x11860b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118418 to 0x111070 <EXTERNAL>::QSGNode::markDirty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118394(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  AttributeSet *pAVar7;
  void *__dest;
  int iVar8;
  undefined4 uVar9;
  QSGGeometry *this;
  QSGGeometry *pQVar10;
  
  pQVar10 = *(QSGGeometry **)(param_3 + 0x50);
  if ((pQVar10 == (QSGGeometry *)0x0) || ((*(uint *)(param_2 + 0x94) & 0xd) == 0)) {
    return;
  }
  FUN_00117d38(param_1,param_2,pQVar10);
  this = *(QSGGeometry **)(pQVar10 + 0x50);
  if (*(int *)(*(long *)(param_2 + 0x70) + 4) == 0) {
    if ((*(int *)(this + 0xc) == 0) && (*(int *)(this + 0x10) == 0)) {
      return;
    }
    QSGGeometry::allocate((int)this,0);
  }
  else {
    iVar8 = *(int *)(param_2 + 0x28);
    if (iVar8 == 0) {
      uVar5 = QQuickItem::window();
      FUN_00118234(pQVar10,uVar5,0);
      if ((*(uint *)(param_2 + 0x94) & 5) == 4) {
        iVar1 = *(int *)(this + 0xc);
        puVar6 = (undefined1 *)(*(long *)(this + 0x20) + 8);
        for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
          uVar2 = *(undefined1 *)(param_2 + 0x15);
          uVar3 = *(undefined1 *)(param_2 + 0x16);
          uVar4 = *(undefined1 *)(param_2 + 0x17);
          *puVar6 = *(undefined1 *)(param_2 + 0x14);
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6[3] = uVar4;
          puVar6 = puVar6 + 0xc;
        }
        goto LAB_00118400;
      }
    }
    else {
      if (iVar8 == 2) {
        uVar9 = 2;
      }
      else {
        uVar9 = 3;
        if (iVar8 != 3) {
          uVar9 = 1;
        }
      }
      uVar5 = QQuickItem::window();
      FUN_00118234(pQVar10,uVar5,uVar9);
      if (((*(uint *)(param_2 + 0x94) >> 3 & 1) != 0) &&
         (QSGNode::markDirty(pQVar10,0x2000), (*(uint *)(param_2 + 0x94) & 1) == 0)) {
        return;
      }
    }
    iVar8 = *(int *)(*(long *)(param_2 + 0x78) + 4);
    if (*(int *)(param_2 + 0x80) == 0x1403) {
      iVar8 = iVar8 << 1;
    }
    if (*(int *)(param_2 + 0x80) == *(int *)(this + 0x14)) {
      QSGGeometry::allocate((int)this,*(int *)(*(long *)(param_2 + 0x70) + 4));
    }
    else {
      pAVar7 = (AttributeSet *)QSGGeometry::defaultAttributes_ColoredPoint2D();
      iVar1 = *(int *)(*(long *)(param_2 + 0x70) + 4);
      this = operator_new(0x80);
      QSGGeometry::QSGGeometry(this,pAVar7,iVar1,iVar8,*(int *)(param_2 + 0x80));
      QSGBasicGeometryNode::setGeometry(pQVar10);
    }
    QSGGeometry::setDrawingMode((uint)this);
    memcpy(*(void **)(this + 0x20),
           (void *)(*(long *)(param_2 + 0x70) + *(long *)(*(long *)(param_2 + 0x70) + 0x10)),
           (long)(*(int *)(*(long *)(this + 0x18) + 4) * *(int *)(this + 0xc)));
    __dest = (void *)QSGGeometry::indexData();
    iVar8 = *(int *)(this + 0x14);
    if (iVar8 == 0x1403) {
      iVar8 = 2;
    }
    else if (iVar8 == 0x1401) {
      iVar8 = 1;
    }
    else {
      iVar8 = (uint)(iVar8 == 0x1405) << 2;
    }
    memcpy(__dest,(void *)(*(long *)(param_2 + 0x78) + *(long *)(*(long *)(param_2 + 0x78) + 0x10)),
           (long)(*(int *)(this + 0x10) * iVar8));
  }
LAB_00118400:
  QSGNode::markDirty(pQVar10,0x1000);
  return;
}

