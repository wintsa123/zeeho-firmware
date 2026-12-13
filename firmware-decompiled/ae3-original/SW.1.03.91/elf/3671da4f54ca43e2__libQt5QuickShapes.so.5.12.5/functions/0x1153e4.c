// 功能：功能未能确认；可见对 QQuickItem::contains、QQuickPath::path 的调用。
// rea decompile_all
// name: QQuickShape::contains
// address: 0x1153e4
// body: available
// range: 0x1153e4-0x115487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShape::contains(QPointF const&) const */

char QQuickShape::contains(QPointF *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  QPointF aQStack_8 [8];
  
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x178);
  if (iVar1 == 0) {
    cVar2 = QQuickItem::contains(param_1);
  }
  else if (iVar1 == 1) {
    lVar3 = *(long *)(*(long *)(param_1 + 8) + 0x148);
    lVar4 = *(long *)(lVar3 + 0x10);
    iVar1 = *(int *)(lVar3 + 4);
    lVar5 = lVar3 + lVar4;
    do {
      if (lVar5 == lVar3 + lVar4 + (long)iVar1 * 8) goto LAB_0011540c;
      lVar5 = lVar5 + 8;
      QQuickPath::path();
      cVar2 = QPainterPath::contains(aQStack_8);
      QPainterPath::~QPainterPath((QPainterPath *)aQStack_8);
    } while (cVar2 == '\0');
  }
  else {
LAB_0011540c:
    cVar2 = '\0';
  }
  return cVar2;
}

