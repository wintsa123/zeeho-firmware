// 功能：调用 QQuickTumblerAttached::displacementChanged 处理状态变化。
// rea decompile_all
// name: FUN_001d85d0
// address: 0x1d85d0
// body: available
// range: 0x1d85d0-0x1d86df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d85d0(QQuickTumblerAttached *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickTumblerAttached::displacementChanged(param_1);
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QQuickTumblerAttached::displacementChanged) &&
       (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 0xb) {
    piVar2 = (int *)*param_4;
    if (param_3 == 0) {
      if (DAT_00227e10 == 0) {
        QMetaObject::normalizedType("QQuickTumbler *");
        iVar1 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_001d9b20,&LAB_001d9b24,8,0x10c,
                           &QQuickTumbler::staticMetaObject);
        FUN_00194620(auStack_8);
        DAT_00227e10 = iVar1;
      }
      *piVar2 = DAT_00227e10;
    }
    else {
      *piVar2 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      uVar3 = QQuickTumblerAttached::tumbler(param_1);
      *param_4 = uVar3;
    }
    else if (param_3 == 1) {
      uVar3 = QQuickTumblerAttached::displacement(param_1);
      *param_4 = uVar3;
    }
  }
  return;
}

