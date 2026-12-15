// 功能：QQuickMenu：处理按键按下事件。
// rea decompile_all
// name: QQuickMenu::keyPressEvent
// address: 0x1aeb64
// body: available
// range: 0x1aeb64-0x1aeca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aebd8 to 0x188fb0 QQuickMenuPrivate::propagateKeyEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1aebec to 0x189aa0 QQuickMenuPrivate::activateNextItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenu::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickMenu::keyPressEvent(QQuickMenu *this,QKeyEvent *param_1)

{
  char cVar1;
  long lVar2;
  QQuickPopup *this_00;
  QQuickItem *pQVar3;
  QQuickMenuPrivate *this_01;
  
  this_01 = *(QQuickMenuPrivate **)(this + 8);
  QQuickPopup::keyPressEvent((QQuickPopup *)this,param_1);
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0x1000012:
  case 0x1000014:
    break;
  case 0x1000013:
    cVar1 = QQuickMenuPrivate::activatePreviousItem(this_01);
    if (cVar1 != '\0') {
      return;
    }
    goto LAB_001aebc4;
  case 0x1000015:
    QQuickMenuPrivate::activateNextItem(this_01);
    return;
  default:
    goto switchD_001aebb0_default;
  }
  param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
  cVar1 = QQuickControl::isMirrored(*(QQuickControl **)(this_01 + 0x120));
  if ((*(int *)(param_1 + 0x28) == 0x1000014) == (bool)cVar1) {
    lVar2 = FUN_0018cd70(this_01 + 0x180);
    if ((lVar2 != 0) && (lVar2 = FUN_0018cd70(this_01 + 400), lVar2 != 0)) {
      if (this_01[0x168] == (QQuickMenuPrivate)0x0) {
        this_00 = (QQuickPopup *)FUN_0018cd70(this_01 + 0x180);
        QQuickPopup::open(this_00);
      }
      QQuickPopup::close((QQuickPopup *)this);
LAB_001aec58:
      param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
    }
  }
  else {
    pQVar3 = (QQuickItem *)QQuickMenuPrivate::currentSubMenu(this_01);
    if (pQVar3 != (QQuickItem *)0x0) {
      QQuickMenuPrivate::firstEnabledMenuItem(*(QQuickMenuPrivate **)(pQVar3 + 8));
      popup(pQVar3);
      goto LAB_001aec58;
    }
  }
  if (((byte)param_1[0x12] >> 2 & 1) == 0) {
LAB_001aebc4:
    QQuickMenuPrivate::propagateKeyEvent(this_01,param_1);
    return;
  }
switchD_001aebb0_default:
  return;
}

