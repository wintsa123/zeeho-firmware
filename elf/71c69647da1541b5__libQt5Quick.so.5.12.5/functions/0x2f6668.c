// 功能：功能未能确认；可见对 QTextLayout::lineCount、QTextLayout::lineAt 的调用。
// rea decompile_all
// name: QQuickTextPrivate::anchorAt
// address: 0x2f6668
// body: available
// range: 0x2f6668-0x2f679f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::anchorAt(QTextLayout const*, QPointF const&) */

void QQuickTextPrivate::anchorAt(QTextLayout *param_1,QPointF *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 *in_x8;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined1 local_30 [16];
  long local_20 [4];
  
  iVar3 = 0;
  while( true ) {
    iVar2 = QTextLayout::lineCount();
    if (iVar2 <= iVar3) goto LAB_002f6788;
    auVar6 = QTextLayout::lineAt((int)param_1);
    local_30 = auVar6;
    local_20[0] = QTextLine::naturalTextRect();
    cVar1 = QRectF::contains((QPointF *)local_20);
    if (cVar1 != '\0') break;
    iVar3 = iVar3 + 1;
  }
  iVar3 = QTextLine::xToCursor(*(undefined8 *)param_2,local_30,1);
  QTextLayout::formats();
  piVar5 = (int *)(local_20[0] + *(long *)(local_20[0] + 0x10));
  piVar4 = (int *)FUN_002f4f40();
  for (; piVar4 != piVar5; piVar5 = piVar5 + 6) {
    iVar2 = (int)piVar5 + 8;
    cVar1 = QTextFormat::boolProperty(iVar2);
    if (((cVar1 != '\0') && (*piVar5 <= iVar3)) && (iVar3 < *piVar5 + piVar5[1])) {
      QTextFormat::stringProperty(iVar2);
      FUN_002fc214((QPointF *)local_20);
      return;
    }
  }
  FUN_002fc214((QPointF *)local_20);
LAB_002f6788:
  *in_x8 = &QArrayData::shared_null;
  return;
}

