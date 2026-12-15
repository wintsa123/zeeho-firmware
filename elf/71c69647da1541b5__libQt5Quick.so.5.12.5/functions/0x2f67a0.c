// 功能：功能未能确认；可见对 QQuickText::leftPadding、QQuickText::topPadding 的调用。
// rea decompile_all
// name: QQuickTextPrivate::anchorAt
// address: 0x2f67a0
// body: available
// range: 0x2f67a0-0x2f692f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::anchorAt(QPointF const&) const */

void QQuickTextPrivate::anchorAt(QPointF *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  QPointF *pQVar3;
  double *in_x1;
  long *in_x8;
  QQuickText *this;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 *local_20;
  undefined8 *puStack_18;
  double local_10;
  double local_8;
  
  this = *(QQuickText **)(param_1 + 8);
  local_10 = *in_x1;
  local_8 = in_x1[1];
  dVar4 = (double)QQuickText::leftPadding(this);
  local_10 = local_10 - dVar4;
  dVar4 = (double)QQuickText::topPadding(this);
  dVar7 = *(double *)(param_1 + 0x158);
  iVar2 = lineHeightOffset((QQuickTextPrivate *)param_1);
  uVar5 = availableHeight((QQuickTextPrivate *)param_1);
  dVar7 = (double)FUN_00319f18((double)iVar2 + dVar7,uVar5,*(undefined4 *)(param_1 + 0x1e4));
  local_8 = local_8 - (dVar4 + dVar7);
  if (((byte)param_1[0x208] >> 3 & 1) == 0) {
    if (((((byte)param_1[0x208] >> 2 & 1) == 0) ||
        ((*(ulong *)(param_1 + 0x170) & 0xfffffffffffffffc) == 0)) ||
       (*(long *)((*(ulong *)(param_1 + 0x170) & 0xfffffffffffffffc) + 0x38) == 0)) {
      *in_x8 = (long)&QArrayData::shared_null;
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x150);
      uVar5 = availableWidth((QQuickTextPrivate *)param_1);
      QQuickText::effectiveHAlign(this);
      dVar4 = (double)FUN_00319ee8(uVar6,uVar5);
      local_10 = local_10 - dVar4;
      pQVar3 = (QPointF *)QTextDocument::documentLayout();
      QAbstractTextDocumentLayout::anchorAt(pQVar3);
    }
  }
  else {
    anchorAt((QTextLayout *)(param_1 + 0x1a8),(QPointF *)&local_10);
    if ((*(int *)((long)local_20 + 4) == 0) &&
       (*(QTextLayout **)(param_1 + 0x1b0) != (QTextLayout *)0x0)) {
      anchorAt(*(QTextLayout **)(param_1 + 0x1b0),(QPointF *)&local_10);
      puVar1 = local_20;
      local_20 = puStack_18;
      puStack_18 = puVar1;
      FUN_0021a56c(&puStack_18);
    }
    *in_x8 = (long)local_20;
    local_20 = &QArrayData::shared_null;
    FUN_0021a56c(&local_20);
  }
  return;
}

