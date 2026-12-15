// 功能：QQuickItemView：销毁 Removed。
// rea decompile_all
// name: QQuickItemView::destroyRemoved
// address: 0x3533fc
// body: available
// range: 0x3533fc-0x353563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::destroyRemoved() */

void __thiscall QQuickItemView::destroyRemoved(QQuickItemView *this)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  QObject *pQVar4;
  long *plVar5;
  long *local_18;
  long *local_10;
  long *local_8;
  
  plVar5 = *(long **)(this + 8);
  if ((QQuickItemViewTransitioner *)plVar5[0xdf] == (QQuickItemViewTransitioner *)0x0) {
    cVar3 = '\0';
    cVar2 = '\0';
  }
  else {
    cVar2 = QQuickItemViewTransitioner::canTransition
                      ((QQuickItemViewTransitioner *)plVar5[0xdf],4,0);
    cVar3 = QQuickItemViewTransitioner::canTransition
                      ((QQuickItemViewTransitioner *)plVar5[0xdf],4,1);
  }
  plVar1 = plVar5 + 0xb2;
  FUN_0034e9e0(&local_18,plVar1);
  while (FUN_00357e44(&local_8,plVar1), local_8 != local_18) {
    if ((*(int *)(*local_18 + 0x10) == -1) &&
       ((pQVar4 = *(QObject **)(*local_18 + 0x50), pQVar4 == (QObject *)0x0 ||
        (((byte)pQVar4[0x20] >> 1 & 1) == 0)))) {
      if (cVar3 == '\0') {
        if (cVar2 != '\0') {
          *(byte *)((long)plVar5 + 0x719) = *(byte *)((long)plVar5 + 0x719) | 0x40;
        }
        (**(code **)(*plVar5 + 0xb0))(plVar5);
        local_10 = local_18;
        FUN_0034ea14(&local_8,plVar1,&local_10);
        local_18 = local_8;
      }
      else {
        *(byte *)((long)plVar5 + 0x719) = *(byte *)((long)plVar5 + 0x719) | 0x40;
        QObject::disconnect(pQVar4,"2delayRemoveChanged()",(QObject *)this,"1destroyRemoved()");
        local_18 = local_18 + 1;
      }
    }
    else {
      local_18 = local_18 + 1;
    }
  }
  *(byte *)(plVar5 + 0xe3) = *(byte *)(plVar5 + 0xe3) | 0x40;
  QQuickItem::polish((QQuickItem *)plVar5[1]);
  return;
}

