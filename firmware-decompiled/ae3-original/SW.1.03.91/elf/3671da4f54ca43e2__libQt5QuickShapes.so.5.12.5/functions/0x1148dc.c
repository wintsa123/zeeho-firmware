// 功能：QQuickShape：更新 Polish。
// rea decompile_all
// name: QQuickShape::updatePolish
// address: 0x1148dc
// body: available
// range: 0x1148dc-0x114983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11496c to 0x1109e0 <EXTERNAL>::QQuickItem::update (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShape::updatePolish() */

void __thiscall QQuickShape::updatePolish(QQuickShape *this)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 8);
  uVar1 = *(ulong *)(lVar4 + 0x70) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(uVar1 + 0x78);
  }
  if ((*(char *)(lVar4 + 0x17c) == '\0') && (iVar3 <= *(int *)(lVar4 + 0x140))) {
    return;
  }
  *(int *)(lVar4 + 0x140) = iVar3;
  *(undefined1 *)(lVar4 + 0x17c) = 0;
  if (*(long *)(lVar4 + 0x160) == 0) {
    FUN_0011342c(lVar4);
    if (*(long *)(lVar4 + 0x160) == 0) {
      return;
    }
    rendererChanged(this);
  }
  cVar2 = QQuickItem::isVisible();
  if ((cVar2 != '\0') || (0 < *(int *)(lVar4 + 0x140))) {
    FUN_00114528(lVar4);
  }
  QQuickItem::update();
  return;
}

