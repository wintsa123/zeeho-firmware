// 功能：QQuickMenuPrivate：处理 ItemHovered 事件。
// rea decompile_all
// name: QQuickMenuPrivate::onItemHovered
// address: 0x1adb60
// body: available
// range: 0x1adb60-0x1adc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1adc4c to 0x188270 QQuickMenuPrivate::startHoverTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::onItemHovered() */

void __thiscall QQuickMenuPrivate::onItemHovered(QQuickMenuPrivate *this)

{
  QQuickMenuPrivate *pQVar1;
  char cVar2;
  int iVar3;
  QQuickControl *this_00;
  QQuickMenuItem *pQVar4;
  QQuickMenuItem *pQVar5;
  QQuickPopup *this_01;
  long lVar6;
  QQuickMenu *this_02;
  
  QObject::sender();
  this_00 = (QQuickControl *)QMetaObject::cast((QObject *)&QQuickAbstractButton::staticMetaObject);
  if (((this_00 != (QQuickControl *)0x0) &&
      (cVar2 = QQuickControl::isHovered(this_00), cVar2 != '\0')) &&
     (*(int *)(*(long *)(this_00 + 8) + 0x160) == -1)) {
    pQVar1 = this + 400;
    pQVar4 = (QQuickMenuItem *)FUN_0018cd70(pQVar1);
    iVar3 = (**(code **)(**(long **)(this + 0x1b0) + 0xa0))(*(long **)(this + 0x1b0),this_00,0);
    if (iVar3 != -1) {
      setCurrentIndex(this,iVar3,7);
      pQVar5 = (QQuickMenuItem *)FUN_0018cd70(pQVar1);
      if (pQVar4 != pQVar5) {
        if ((pQVar4 != (QQuickMenuItem *)0x0) &&
           (this_01 = (QQuickPopup *)QQuickMenuItem::subMenu(pQVar4), this_01 != (QQuickPopup *)0x0)
           ) {
          QQuickPopup::close(this_01);
        }
        lVar6 = FUN_0018cd70(pQVar1);
        if (lVar6 != 0) {
          pQVar4 = (QQuickMenuItem *)FUN_0018cd70(pQVar1);
          this_02 = (QQuickMenu *)QQuickMenuItem::menu(pQVar4);
          if ((this_02 != (QQuickMenu *)0x0) &&
             (cVar2 = QQuickMenu::cascade(this_02), cVar2 != '\0')) {
            startHoverTimer(this);
            return;
          }
        }
      }
    }
  }
  return;
}

