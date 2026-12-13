// 功能：功能未能确认；可见对 QQuickBasePositioner::topPadding、QQuickBasePositioner::leftPadding 的调用。
// rea decompile_all
// name: FUN_00371aa0
// address: 0x371aa0
// body: available
// range: 0x371aa0-0x371c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371aa0(QQuickBasePositioner *param_1,double *param_2)

{
  PositionedItem *this;
  QQuickItem *this_00;
  long lVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  lVar1 = 0;
  dVar4 = (double)QQuickBasePositioner::topPadding(param_1);
  dVar5 = (double)QQuickBasePositioner::leftPadding(param_1);
  dVar6 = (double)QQuickBasePositioner::rightPadding(param_1);
  dVar5 = dVar5 + dVar6;
  dVar6 = *param_2;
  if (*param_2 < dVar5) {
    dVar6 = dVar5;
  }
  *param_2 = dVar6;
  while ((int)lVar1 < *(int *)(param_1 + 0x20)) {
    lVar2 = lVar1 * 0x38;
    lVar3 = *(long *)(param_1 + 0x28);
    lVar1 = lVar1 + 1;
    this = (PositionedItem *)(lVar3 + lVar2);
    dVar6 = (double)QQuickBasePositioner::PositionedItem::itemX(this);
    dVar7 = (double)QQuickBasePositioner::leftPadding(param_1);
    QQuickBasePositioner::positionItem
              (param_1,(dVar6 + dVar7) - *(double *)(this + 0x20),dVar4,this);
    dVar6 = (double)QQuickBasePositioner::leftPadding(param_1);
    dVar7 = (double)QQuickBasePositioner::topPadding(param_1);
    dVar8 = (double)QQuickBasePositioner::rightPadding(param_1);
    dVar9 = (double)QQuickBasePositioner::bottomPadding(param_1);
    QQuickBasePositioner::PositionedItem::updatePadding(this,dVar6,dVar7,dVar8,dVar9);
    dVar6 = *param_2;
    dVar7 = (double)QQuickItem::width(*(QQuickItem **)(lVar3 + lVar2));
    this_00 = *(QQuickItem **)(lVar3 + lVar2);
    if (dVar6 < dVar5 + dVar7) {
      dVar6 = dVar5 + dVar7;
    }
    *param_2 = dVar6;
    dVar6 = (double)QQuickItem::height(this_00);
    dVar7 = (double)QQuickBasePositioner::spacing(param_1);
    dVar4 = dVar4 + dVar6 + dVar7;
  }
  dVar6 = (double)QQuickBasePositioner::topPadding(param_1);
  if (dVar4 - dVar6 != 0.0) {
    dVar6 = (double)QQuickBasePositioner::spacing(param_1);
    dVar4 = dVar4 - dVar6;
  }
  dVar6 = (double)QQuickBasePositioner::bottomPadding(param_1);
  param_2[1] = dVar6 + dVar4;
  return;
}

