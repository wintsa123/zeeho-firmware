// 功能：功能未能确认；可见对 removeFromDirtyList、QQuickWindowPrivate::removeGrabber 的调用。
// rea decompile_all
// name: QQuickItemPrivate::derefWindow
// address: 0x2bad8c
// body: available
// range: 0x2bad8c-0x2baf93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::derefWindow() */

void __thiscall QQuickItemPrivate::derefWindow(QQuickItemPrivate *this)

{
  QQuickWindowPrivate *pQVar1;
  ulong uVar2;
  QQuickItem *pQVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  QQuickWindowPrivate *this_00;
  QQuickItem *local_10;
  undefined8 local_8;
  
  local_10 = *(QQuickItem **)(this + 8);
  if ((*(long *)(this + 0xc0) != 0) &&
     (iVar4 = *(int *)(this + 200), *(int *)(this + 200) = iVar4 + -1, iVar4 + -1 < 1)) {
    (**(code **)(*(long *)local_10 + 0x158))();
    removeFromDirtyList(this);
    this_00 = *(QQuickWindowPrivate **)(*(long *)(this + 0xc0) + 8);
    if (((byte)this[0xa2] >> 6 & 1) != 0) {
      FUN_002c024c(this_00 + 0x1d8,&local_10);
    }
    QQuickWindowPrivate::removeGrabber(this_00,local_10,true,true);
    if (*(QQuickItem **)(this_00 + 0x170) == local_10) {
      *(undefined8 *)(this_00 + 0x170) = 0;
      QWindow::unsetCursor();
    }
    pQVar1 = this_00 + 0x1b8;
    iVar4 = FUN_002be474(pQVar1,&local_10,0);
    pQVar3 = local_10;
    if (iVar4 != -1) {
      FUN_002bfadc(pQVar1);
      plVar6 = (long *)FUN_00229cc4(pQVar1,iVar4);
      plVar7 = (long *)FUN_00229d28(pQVar1);
      plVar10 = plVar6;
      plVar8 = plVar6;
      while (plVar8 = plVar8 + 1, plVar7 != plVar8) {
        if (pQVar3 != (QQuickItem *)*plVar8) {
          *plVar10 = *plVar8;
          plVar10 = plVar10 + 1;
        }
      }
      *(int *)(*(long *)(this_00 + 0x1b8) + 0xc) =
           *(int *)(*(long *)(this_00 + 0x1b8) + 0xc) -
           (int)((long)((long)plVar6 +
                       ((((long)plVar7 - (long)(plVar6 + 1) & 0xfffffffffffffff8U) + 8) -
                       (long)plVar10)) >> 3);
    }
    if (*(QSGNode **)(this + 0x130) != (QSGNode *)0x0) {
      QQuickWindowPrivate::cleanup(this_00,*(QSGNode **)(this + 0x130));
    }
    if (*(long *)(this + 0xd0) == 0) {
      FUN_002bf858(this_00 + 0x160,&local_10);
    }
    *(undefined8 *)(this + 0xc0) = 0;
    *(undefined8 *)(this + 0x130) = 0;
    uVar2 = *(ulong *)(this + 0x70) & 0xfffffffffffffffc;
    if (uVar2 != 0) {
      *(undefined8 *)(uVar2 + 0x80) = 0;
      *(undefined8 *)(uVar2 + 0x88) = 0;
      *(undefined8 *)(uVar2 + 0x90) = 0;
    }
    *(undefined8 *)(this + 0x138) = 0;
    for (iVar4 = 0; iVar5 = FUN_00229c8c(this + 0xd8), iVar4 < iVar5; iVar4 = iVar4 + 1) {
      plVar8 = (long *)FUN_00229cc4(this + 0xd8,iVar4);
      derefWindow(*(QQuickItemPrivate **)(*plVar8 + 8));
    }
    dirty(this,0x2000);
    if (((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) != 0) &&
       (lVar9 = *(long *)((*(ulong *)(this + 0x70) & 0xfffffffffffffffc) + 0x28), lVar9 != 0)) {
      FUN_00344730(lVar9,0);
    }
    local_8 = 0;
    itemChange(this,2);
  }
  return;
}

