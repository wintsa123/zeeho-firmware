// 功能：功能未能确认；可见对 QQuickFlickable::cancelFlick、countChanged 的调用。
// rea decompile_all
// name: QQuickItemView::modelUpdated
// address: 0x355134
// body: available
// range: 0x355134-0x35527b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3551ec to 0x20f350 QQuickItem::polish (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::modelUpdated(QQmlChangeSet const&, bool) */

void __thiscall
QQuickItemView::modelUpdated(QQuickItemView *this,QQmlChangeSet *param_1,bool param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 8);
  if (param_2) {
    QQuickFlickable::cancelFlick((QQuickFlickable *)this);
    if (plVar4[0xdf] != 0) {
      *(undefined1 *)(plVar4[0xdf] + 0x148) = 1;
    }
    *(undefined4 *)((long)plVar4 + 0x58c) = 1;
    FUN_00354fc8(plVar4,0);
    if ((plVar4[0xd6] != 0) && (plVar4[0xb4] != 0)) {
      if ((*(byte *)((long)plVar4 + 0x719) >> 1 & 1) != 0) {
        (**(code **)(*plVar4 + 0x148))(plVar4);
      }
      FUN_00350af4(plVar4);
    }
    *(undefined4 *)((long)plVar4 + 0x58c) = 0;
    countChanged(this);
    if ((plVar4[0xdf] == 0) || (*(long *)(plVar4[0xdf] + 0x48) == 0)) {
      return;
    }
    this = (QQuickItemView *)plVar4[1];
    *(byte *)(plVar4 + 0xe3) = *(byte *)(plVar4 + 0xe3) | 0x40;
  }
  else {
    plVar1 = plVar4 + 0xbf;
    if ((*(byte *)(plVar4 + 0xe3) >> 4 & 1) == 0) {
      plVar3 = plVar4 + 0xb8;
      cVar2 = FUN_0034f610(plVar1);
      if (cVar2 != '\0') {
        FUN_0034f7c4(plVar3,plVar1);
        FUN_00352d4c(plVar1);
      }
      FUN_00352f48(plVar3,*(undefined4 *)((long)plVar4 + 0x59c),(int)plVar4[0xae]);
    }
    else {
      FUN_00352f48(plVar1,*(undefined4 *)((long)plVar4 + 0x59c),(int)plVar4[0xae]);
      plVar3 = plVar1;
    }
    FUN_0034f648(plVar3,param_1);
  }
  QQuickItem::polish((QQuickItem *)this);
  return;
}

