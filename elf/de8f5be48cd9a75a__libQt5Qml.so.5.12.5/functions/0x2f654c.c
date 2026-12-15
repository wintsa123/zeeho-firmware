// 功能：功能未能确认；可见对 QEasingCurve::setType、QEasingCurve::setAmplitude 的调用。
// rea decompile_all
// name: FUN_002f654c
// address: 0x2f654c
// body: available
// range: 0x2f654c-0x2f6653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f654c(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  double *pdVar3;
  undefined8 uVar4;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar3 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QEasingCurve::setType(param_1,*(undefined4 *)pdVar3);
      return;
    case 1:
      QEasingCurve::setAmplitude(*pdVar3);
      return;
    case 2:
      QEasingCurve::setOvershoot(*pdVar3);
      return;
    case 3:
      QEasingCurve::setPeriod(*pdVar3);
      return;
    case 4:
      FUN_002f6228();
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QEasingCurve::type();
    *(undefined4 *)param_4 = uVar2;
    return;
  case 1:
    uVar4 = QEasingCurve::amplitude();
    break;
  case 2:
    uVar4 = QEasingCurve::overshoot();
    break;
  case 3:
    uVar4 = QEasingCurve::period();
    break;
  case 4:
    FUN_002f63ec(&local_10);
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *param_4;
    *param_4 = puVar1;
    FUN_001ba098();
    FUN_001ba098(&local_10);
  default:
    goto switchD_002f6580_default;
  }
  *param_4 = uVar4;
switchD_002f6580_default:
  return;
}

