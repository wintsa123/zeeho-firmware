// 功能：QWindow：设置 MaximumSize。
// rea decompile_all
// name: QWindow::setMaximumSize
// address: 0x210658
// body: available
// range: 0x210658-0x21071b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x210708 to 0x1e0900 QWindow::maximumHeightChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindow::setMaximumSize(QSize const&) */

void __thiscall QWindow::setMaximumSize(QWindow *this,QSize *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  lVar6 = *(long *)(this + 8);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (0xffffff < iVar4) {
    iVar4 = 0xffffff;
  }
  iVar1 = *(int *)(lVar6 + 0xf0);
  iVar2 = *(int *)(lVar6 + 0xf4);
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (0xffffff < iVar5) {
    iVar5 = 0xffffff;
  }
  if ((iVar1 != iVar4) || (iVar2 != iVar5)) {
    *(int *)(lVar6 + 0xf0) = iVar4;
    *(int *)(lVar6 + 0xf4) = iVar5;
    if ((*(long *)(lVar6 + 0x80) != 0) && (cVar3 = isTopLevel(this), cVar3 != '\0')) {
      (**(code **)(**(long **)(lVar6 + 0x80) + 0xe0))();
    }
    if (*(int *)(lVar6 + 0xf0) != iVar1) {
      maximumWidthChanged(this,*(int *)(lVar6 + 0xf0));
    }
    if (iVar2 != *(int *)(lVar6 + 0xf4)) {
      maximumHeightChanged(this,*(int *)(lVar6 + 0xf4));
      return;
    }
  }
  return;
}

