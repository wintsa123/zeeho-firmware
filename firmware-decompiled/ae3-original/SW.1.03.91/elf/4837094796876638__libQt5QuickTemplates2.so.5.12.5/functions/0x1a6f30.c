// 功能：功能未能确认；可见对 QQuickControl::availableWidth、QQuickContainer::itemAt 的调用。
// rea decompile_all
// name: FUN_001a6f30
// address: 0x1a6f30
// body: available
// range: 0x1a6f30-0x1a716f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a6f30(long param_1)

{
  QArrayData *pQVar1;
  QArrayData *pQVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  QQuickControl *this;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  QArrayData *local_10;
  long local_8;
  
  this = *(QQuickControl **)(param_1 + 8);
  iVar6 = (**(code **)(**(long **)(param_1 + 0x1f8) + 0x60))();
  if (0 < iVar6) {
    uVar4 = *(uint *)(param_1 + 0x20c);
    local_10 = (QArrayData *)&QArrayData::shared_null;
    uVar3 = uVar4 & 0x1f;
    if (uVar3 == 0) {
      dVar12 = (double)QQuickControl::availableWidth(this);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x1e0);
    }
    dVar13 = *(double *)(param_1 + 400);
    iVar10 = 0;
    do {
      lVar7 = QQuickContainer::itemAt((int)this);
      if ((lVar7 != 0) && (lVar11 = *(long *)(lVar7 + 8), (*(byte *)(lVar11 + 0xa0) >> 5 & 1) == 0))
      {
        if (uVar3 == 0) {
          QQuickItem::setWidth((dVar12 - dVar13 * (double)(iVar6 + -1)) / (double)iVar6);
        }
        else {
          QQuickItem::resetWidth();
        }
        if ((uVar4 & 0x1e0) == 0) {
          QQuickItem::setHeight(*(double *)(param_1 + 0x1e8));
        }
        else {
          QQuickItem::resetHeight();
        }
        *(byte *)(lVar11 + 0xa0) = *(byte *)(lVar11 + 0xa0) & 0xdf;
      }
      iVar10 = iVar10 + 1;
      local_8 = lVar7;
      FUN_001a7498(&local_10,&local_8);
    } while (iVar6 != iVar10);
    FUN_00196290(&local_10);
    pQVar1 = local_10 + *(long *)(local_10 + 0x10);
    FUN_00196290(&local_10);
    pQVar2 = local_10 + *(long *)(local_10 + 0x10) + (long)*(int *)(local_10 + 4) * 8;
    uVar8 = QPlatformDialogHelper::buttonLayout(1,*(undefined4 *)(param_1 + 0x218));
    lVar7 = (long)pQVar2 - (long)pQVar1 >> 3;
    if (0x7ffffffffffffff8 < (long)pQVar2 - (long)pQVar1) {
      lVar7 = 0xfffffffffffffff;
    }
    for (; 0 < lVar7; lVar7 = lVar7 >> 1) {
      pvVar9 = operator_new(lVar7 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar9 != (void *)0x0) {
        FUN_001a6e60(pQVar1,pQVar2,pvVar9,lVar7,uVar8);
        goto LAB_001a70b4;
      }
    }
    pvVar9 = (void *)0x0;
    FUN_001a68d8(pQVar1,pQVar2,uVar8);
LAB_001a70b4:
    lVar7 = 0;
    operator_delete(pvVar9,(nothrow_t *)&std::nothrow);
    while (iVar6 = (int)lVar7, iVar6 < *(int *)(local_10 + 4) + -1) {
      lVar11 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      QQuickContainer::insertItem
                ((QQuickContainer *)this,iVar6,
                 *(QQuickItem **)(local_10 + *(long *)(local_10 + 0x10) + lVar11));
    }
    cVar5 = FUN_0018cb6c();
    if (cVar5 == '\0') {
      QArrayData::deallocate(local_10,8,8);
    }
  }
  return;
}

