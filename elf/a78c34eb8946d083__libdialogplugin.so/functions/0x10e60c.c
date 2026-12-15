// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// rea decompile_all
// name: FUN_0010e60c
// address: 0x10e60c
// body: available
// range: 0x10e60c-0x10e6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e60c(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  char cVar2;
  QObject QVar3;
  long lVar4;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined ***)param_1 = &PTR_LAB_0012ea40;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  plVar1 = QGuiApplicationPrivate::platform_integration;
  param_1[0x18] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = *plVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
  cVar2 = (**(code **)(lVar4 + 0x10))(plVar1,7);
  QVar3 = (QObject)0x0;
  if (cVar2 != '\0') {
    QVar3 = (QObject)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                               (QGuiApplicationPrivate::platform_integration,0xc);
  }
  param_1[0x38] = QVar3;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0xffffffffffffffff;
  param_1[0x4c] = (QObject)0x0;
  param_1[0x4d] = (QObject)0x0;
  param_1[0x4e] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  return;
}

