// 功能：功能未能确认；可见对 QQuickCurve::hasRelativeX、QQuickCurve::hasX 的调用。
// rea decompile_all
// name: FUN_0025ce20
// address: 0x25ce20
// body: available
// range: 0x25ce20-0x25cf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0025ce20(int *param_1,double *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  QQuickCurve *this;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  iVar1 = *param_1;
  puVar4 = (undefined8 *)FUN_00229cc4(param_1 + 6,iVar1);
  this = (QQuickCurve *)*puVar4;
  iVar3 = FUN_00229c8c(param_1 + 6);
  cVar2 = QQuickCurve::hasRelativeX(this);
  if (cVar2 == '\0') {
    if ((iVar1 == iVar3 + -1) && (cVar2 = QQuickCurve::hasX(this), cVar2 == '\0')) {
      dVar5 = *(double *)(param_1 + 2);
    }
    else {
      dVar5 = (double)QQuickCurve::x(this);
    }
  }
  else {
    dVar7 = *param_2;
    dVar5 = (double)QQuickCurve::relativeX(this);
    dVar5 = dVar5 + dVar7;
  }
  cVar2 = QQuickCurve::hasRelativeY(this);
  if (cVar2 == '\0') {
    if ((iVar1 != iVar3 + -1) || (cVar2 = QQuickCurve::hasY(this), cVar2 != '\0')) {
      QQuickCurve::y(this);
    }
  }
  else {
    QQuickCurve::relativeY(this);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}

