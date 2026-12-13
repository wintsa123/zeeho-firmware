// 功能：功能未能确认；可见对 QQuickTextInput::leftPadding、QQuickTextInput::topPadding 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::positionAt
// address: 0x304a78
// body: available
// range: 0x304a78-0x304b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::positionAt(double, double, QTextLine::CursorPosition) const */

undefined8
QQuickTextInputPrivate::positionAt
          (double param_1,double param_2,undefined1 param_3 [16],double param_4,long param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  QQuickTextInput *this;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  dVar11 = *(double *)(param_5 + 0x1a8);
  this = *(QQuickTextInput **)(param_5 + 8);
  iVar1 = (int)param_5 + 0x1b8;
  dVar8 = param_2;
  dVar5 = (double)QQuickTextInput::leftPadding(this);
  dVar9 = *(double *)(param_5 + 0x1b0);
  iVar4 = 1;
  dVar6 = (double)QQuickTextInput::topPadding(this);
  auVar12 = QTextLayout::lineAt(iVar1);
  auVar13._8_8_ = local_30._8_8_;
  auVar13._0_8_ = local_30._0_8_;
  local_30 = auVar12;
  while( true ) {
    local_40 = local_30;
    local_30 = auVar13;
    iVar2 = QTextLayout::lineCount();
    if (iVar2 <= iVar4) break;
    auVar13 = QTextLayout::lineAt(iVar1);
    local_30 = auVar13;
    QTextLine::rect();
    dVar10 = param_4 + dVar8;
    dVar7 = (double)QTextLine::y();
    if ((dVar9 - dVar6) + param_2 < (dVar7 + dVar10) * 0.5) break;
    iVar4 = iVar4 + 1;
    auVar13 = local_30;
  }
  if (local_40._8_8_ == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = QTextLine::xToCursor((dVar11 - dVar5) + param_1,local_40,param_6);
  }
  return uVar3;
}

