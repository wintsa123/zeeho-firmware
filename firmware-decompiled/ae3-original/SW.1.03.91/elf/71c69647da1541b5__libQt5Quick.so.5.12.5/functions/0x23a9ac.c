// 功能：功能未能确认；可见对 QEasingCurve::type、QEasingCurve::valueForProgress 的调用。
// rea decompile_all
// name: FUN_0023a9ac
// address: 0x23a9ac
// body: available
// range: 0x23a9ac-0x23ab5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0023a9ac(double param_1,undefined8 param_2,undefined4 *param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  
  *param_5 = 1;
  switch(*param_3) {
  case 0:
    *param_5 = 0;
    break;
  case 1:
    param_1 = *(double *)(param_3 + 2);
    break;
  case 2:
    if (param_4 == 0) break;
    if (param_3[1] == param_4) {
      param_1 = *(double *)(param_3 + 2);
      break;
    }
    dVar3 = *(double *)(param_3 + 2) - param_1;
    dVar2 = (double)param_4 / (double)(int)param_3[1];
    iVar1 = QEasingCurve::type();
    if (iVar1 == 0) {
      param_1 = param_1 + dVar2 * dVar3;
      break;
    }
    goto LAB_0023aa94;
  case 3:
    if (param_4 == 0) break;
    dVar3 = *(double *)(param_3 + 2);
    if (param_3[1] == param_4) {
      param_1 = param_1 + dVar3;
      break;
    }
    dVar2 = (double)param_4 / (double)(int)param_3[1];
    iVar1 = QEasingCurve::type();
    if (iVar1 == 0) {
      param_1 = param_1 + dVar3 * dVar2;
      break;
    }
LAB_0023aa94:
    dVar2 = (double)QEasingCurve::valueForProgress(dVar2);
    param_1 = param_1 + dVar3 * dVar2;
    break;
  case 4:
    if (param_4 == 0) break;
    dVar3 = (double)param_4 / 1000.0;
    dVar5 = *(double *)(param_3 + 2);
    dVar2 = *(double *)(param_3 + 4) * 0.5 * dVar3 * dVar3;
LAB_0023aad8:
    dVar2 = dVar2 + dVar3 * dVar5;
    goto LAB_0023aaf4;
  case 5:
    if (param_4 == 0) break;
    if (param_3[1] != param_4) {
      dVar5 = *(double *)(param_3 + 2);
      dVar3 = (double)param_4 / 1000.0;
      dVar2 = ((dVar5 * -1000.0) / (double)(int)param_3[1]) * 0.5 * dVar3 * dVar3;
      goto LAB_0023aad8;
    }
    dVar2 = *(double *)(param_3 + 4);
LAB_0023aaf4:
    param_1 = param_1 + dVar2;
    break;
  case 6:
    (**(code **)(param_3 + 8))(*(undefined8 *)(param_3 + 10));
    *param_5 = 0;
    param_1 = -1.0;
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

