// 功能：QQuickComboBox：过滤 Qt 事件。
// rea decompile_all
// name: QQuickComboBox::eventFilter
// address: 0x19908c
// body: available
// range: 0x19908c-0x1991a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1990fc to 0x185ab0 <EXTERNAL>::QObject::eventFilter (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::eventFilter(QObject*, QEvent*) */

void __thiscall QQuickComboBox::eventFilter(QQuickComboBox *this,QObject *param_1,QEvent *param_2)

{
  short sVar1;
  char cVar2;
  QQuickComboBox *pQVar3;
  QKeyEvent *pQVar4;
  
  pQVar4 = *(QKeyEvent **)(this + 8);
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 6) {
    cVar2 = QQuickItemPrivate::filterKeyEvent(pQVar4,SUB81(param_2,0));
    if (cVar2 != '\0') {
      return;
    }
    param_2[0x12] = (QEvent)((byte)param_2[0x12] | 4);
    if ((*(ulong *)(pQVar4 + 0x238) & 0xfffffffffffffffc) != 0) {
      *(bool *)((*(ulong *)(pQVar4 + 0x238) & 0xfffffffffffffffc) + 2) =
           (*(uint *)(param_2 + 0x28) & 0xfffffffb) != 0x1000003;
    }
  }
  else if (sVar1 == 9) {
    pQVar3 = (QQuickComboBox *)QGuiApplication::focusObject();
    if ((this != pQVar3) &&
       (((*(ulong *)(pQVar4 + 0x230) & 0xfffffffffffffffc) == 0 ||
        (cVar2 = QQuickPopup::hasActiveFocus(), cVar2 == '\0')))) {
      FUN_00198f58(pQVar4,0);
      setPressed(this,false);
    }
  }
  else if ((sVar1 == 3) && (cVar2 = FUN_001976b8(pQVar4), cVar2 != '\0')) {
    FUN_00198f58(pQVar4,0);
  }
  QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  return;
}

