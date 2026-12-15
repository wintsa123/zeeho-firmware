// 功能：功能未能确认；可见对 QQuickSinglePointHandler::QQuickSinglePointHandler、QGuiApplication::styleHints 的调用。
// rea decompile_all
// name: FUN_003b0430
// address: 0x3b0430
// body: available
// range: 0x3b0430-0x3b054b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0430(QQuickSinglePointHandler *param_1,QQuickItem *param_2)

{
  int iVar1;
  QVariant aQStack_10 [16];
  
  QQuickSinglePointHandler::QQuickSinglePointHandler(param_1,param_2);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_004437b0;
  *(undefined8 *)(param_1 + 0xd0) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0xd8) = 0x8000000000000000;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  iVar1 = DAT_004502f8;
  *(undefined ***)param_1 = &PTR_LAB_004436e8;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  param_1[0xf0] = (QQuickSinglePointHandler)0x0;
  if (iVar1 < 0) {
    QGuiApplication::styleHints();
    iVar1 = QStyleHints::mouseDoubleClickInterval();
    DAT_00451608 = (double)iVar1 / 1000.0;
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
              (aQStack_10,QGuiApplicationPrivate::platform_theme,0x1f);
    DAT_004502f8 = QVariant::toInt((bool *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    DAT_004502f8 = DAT_004502f8 * DAT_004502f8;
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
              (aQStack_10,QGuiApplicationPrivate::platform_theme,0x21);
    DAT_004502fc = QVariant::toInt((bool *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    DAT_004502fc = DAT_004502fc * DAT_004502fc;
  }
  return;
}

