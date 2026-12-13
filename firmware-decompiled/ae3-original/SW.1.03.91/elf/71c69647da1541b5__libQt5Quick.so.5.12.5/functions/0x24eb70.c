// 功能：功能未能确认；可见对 QColor::alpha、QColor::alphaF 的调用。
// rea decompile_all
// name: FUN_0024eb70
// address: 0x24eb70
// body: available
// range: 0x24eb70-0x24ec9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_0024eb70(QVariant *param_1,undefined8 param_2,QVariant *param_3,QVariant *param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  FUN_0022b3ec(auStack_30,param_4);
  iVar1 = QColor::alpha();
  if (iVar1 == 0xff) {
    param_3 = param_4;
  }
  else if (iVar1 != 0) {
    FUN_0022b3ec(auStack_20,param_3);
    dVar2 = (double)QColor::alphaF();
    dVar10 = 1.0 - dVar2;
    dVar3 = (double)QColor::redF();
    dVar4 = (double)QColor::redF();
    dVar5 = (double)QColor::greenF();
    dVar6 = (double)QColor::greenF();
    dVar7 = (double)QColor::blueF();
    dVar8 = (double)QColor::blueF();
    dVar9 = (double)QColor::alphaF();
    QColor::fromRgbF(dVar4 * dVar10 + dVar2 * dVar3,dVar6 * dVar10 + dVar2 * dVar5,
                     dVar8 * dVar10 + dVar2 * dVar7,dVar2 + dVar10 * dVar9);
    FUN_0024e3b8(param_1,auStack_10);
    return param_1;
  }
  QVariant::QVariant(param_1,param_3);
  return param_1;
}

