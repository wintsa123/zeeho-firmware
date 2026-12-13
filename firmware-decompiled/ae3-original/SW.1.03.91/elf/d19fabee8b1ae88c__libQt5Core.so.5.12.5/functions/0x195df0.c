// 功能：调用 QVariantAnimation::valueChanged 处理状态变化。
// rea decompile_all
// name: FUN_00195df0
// address: 0x195df0
// body: available
// range: 0x195df0-0x195f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195df0(QVariantAnimation *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  Private *pPVar3;
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QVariantAnimation::valueChanged(param_1,(QVariant *)param_4[1]);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != QVariantAnimation::valueChanged) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    switch(param_3) {
    case 0:
      QVariantAnimation::setStartValue((QVariant *)param_1);
      return;
    case 1:
      QVariantAnimation::setEndValue((QVariant *)param_1);
      return;
    default:
      return;
    case 3:
      QVariantAnimation::setDuration(param_1,*(int *)*param_4);
      return;
    case 4:
      QVariantAnimation::setEasingCurve(param_1,(QEasingCurve *)*param_4);
      return;
    }
  }
  pPVar3 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    QVariantAnimation::startValue();
    break;
  case 1:
    QVariantAnimation::endValue();
    break;
  case 2:
    QVariantAnimation::currentValue();
    break;
  case 3:
    uVar1 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
    *(undefined4 *)pPVar3 = uVar1;
    return;
  case 4:
    QVariantAnimation::easingCurve();
    uVar2 = *(undefined8 *)pPVar3;
    *(undefined8 *)pPVar3 = local_10[0];
    local_10[0] = uVar2;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_10);
  default:
    goto switchD_00195e78_default;
  }
  std::swap<QVariant::Private>(pPVar3,(Private *)local_10);
  QVariant::~QVariant((QVariant *)local_10);
switchD_00195e78_default:
  return;
}

