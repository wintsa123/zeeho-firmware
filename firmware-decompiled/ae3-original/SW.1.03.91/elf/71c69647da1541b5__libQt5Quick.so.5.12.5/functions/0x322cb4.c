// 功能：功能未能确认；可见对 QQuickItem::isVisible、QTouchEvent::TouchPoint::state 的调用。
// rea decompile_all
// name: FUN_00322cb4
// address: 0x322cb4
// body: available
// range: 0x322cb4-0x322dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x322cf4 to 0x202d90 QQuickItem::touchEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x322da0 to 0x3222f4 FUN_003222f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x322db8 to 0x32246c FUN_0032246c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x322dd0 to 0x3221b8 FUN_003221b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322cb4(QQuickItem *param_1,QTouchEvent *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  if (((*(byte *)(lVar6 + 0x140) & 1) != 0) &&
     (cVar2 = QQuickItem::isVisible(param_1), cVar2 != '\0')) {
    uVar1 = *(ushort *)(param_2 + 0x10);
    if (uVar1 == 0xc4) {
      FUN_003221b8(param_1);
      return;
    }
    if (uVar1 < 0xc5) {
      if (0xc1 < uVar1) {
        lVar6 = lVar6 + 0x208;
        FUN_00323438(lVar6);
        for (lVar5 = 0; iVar3 = FUN_00229c8c(param_2 + 0x40), (int)lVar5 < iVar3; lVar5 = lVar5 + 1)
        {
          uVar4 = QTouchEvent::TouchPoint::state();
          if ((uVar4 & 8) == 0) {
            FUN_0032351c(lVar6,*(long *)(param_2 + 0x40) + 0x10 +
                               (*(int *)(*(long *)(param_2 + 0x40) + 8) + lVar5) * 8);
          }
        }
        FUN_0032246c(param_1);
        return;
      }
    }
    else if (uVar1 == 0xd1) {
      FUN_003222f4(param_1);
      return;
    }
  }
  QQuickItem::touchEvent(param_1,param_2);
  return;
}

