// 功能：功能未能确认；可见对 QQuickPath::path、QPainterPath::length 的调用。
// rea decompile_all
// name: FUN_0036acbc
// address: 0x36acbc
// body: available
// range: 0x36acbc-0x36ae2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0036acbc(undefined1 param_1 [16],double param_2,long param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QPainterPath aQStack_8 [8];
  
  QQuickPath::path();
  dVar1 = (double)QPainterPath::length();
  QPainterPath::~QPainterPath(aQStack_8);
  dVar7 = dVar1 / 5.0;
  if (500.0 <= dVar1 / 5.0) {
    dVar7 = 500.0;
  }
  dVar2 = (double)QQuickPath::pointAt(*(QQuickPath **)(param_3 + 0x148),0.0);
  dVar8 = 0.0;
  dVar10 = 10000000000.0;
  for (dVar9 = 1.0; dVar9 < dVar7; dVar9 = dVar9 + 1.0) {
    dVar3 = (double)QQuickPath::pointAt(*(QQuickPath **)(param_3 + 0x148),dVar9 / dVar7);
    dVar5 = (param_2 - param_4[1]) * (param_2 - param_4[1]) +
            (dVar3 - *param_4) * (dVar3 - *param_4);
    if (dVar5 < dVar10) {
      dVar8 = dVar9;
      dVar10 = dVar5;
      dVar2 = dVar3;
    }
  }
  dVar9 = dVar8 + 1.0;
  for (dVar3 = dVar8 - 1.0; dVar3 < dVar9; dVar3 = dVar3 + 1.0 / (dVar1 / dVar7 + dVar1 / dVar7)) {
    dVar5 = (double)QQuickPath::pointAt(*(QQuickPath **)(param_3 + 0x148),dVar3 / dVar7);
    dVar6 = (param_2 - param_4[1]) * (param_2 - param_4[1]) +
            (dVar5 - *param_4) * (dVar5 - *param_4);
    if (dVar6 < dVar10) {
      dVar8 = dVar3;
      dVar10 = dVar6;
      dVar2 = dVar5;
    }
  }
  if (param_5 != (double *)0x0) {
    *param_5 = dVar8 / dVar7;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar2;
  return auVar4;
}

