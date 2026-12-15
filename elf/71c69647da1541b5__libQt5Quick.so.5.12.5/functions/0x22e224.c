// 功能：功能未能确认；可见对 QTimer::stop、QQmlProperty::read 的调用。
// rea decompile_all
// name: FUN_0022e224
// address: 0x22e224
// body: available
// range: 0x22e224-0x22e36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e224(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  QVariant aQStack_10 [16];
  
  if (*(double *)(param_1 + 0x80) != 0.0) {
    if (-1 < *(int *)(*(long *)(param_1 + 0x118) + 0x10)) {
      QTimer::stop();
    }
    QQmlProperty::read();
    uVar2 = QVariant::toReal((bool *)aQStack_10);
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    QVariant::~QVariant(aQStack_10);
    dVar3 = *(double *)(param_1 + 0x78);
    dVar4 = *(double *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x28);
    if (dVar3 != dVar4) {
      if ((*(double *)(param_1 + 0xa0) != 0.0) &&
         (0.0 < dVar4 - dVar3 == (bool)(*(byte *)(param_1 + 0xb8) ^ 1))) {
        if (*(int *)(param_1 + 0x90) == 1) {
          *(undefined8 *)(param_1 + 0x98) = 0;
        }
        else {
          if (*(int *)(param_1 + 0x90) == 2) {
            QVariant::QVariant(aQStack_10,dVar3);
            QQmlPropertyPrivate::write(param_1 + 0xa8,aQStack_10,3);
            QVariant::~QVariant(aQStack_10);
            *(undefined8 *)(param_1 + 0xa0) = 0;
            goto LAB_0022e244;
          }
          *(double *)(param_1 + 0x98) = -*(double *)(param_1 + 0xa0);
        }
      }
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
      *(bool *)(param_1 + 0xb8) = dVar3 < dVar4;
      cVar1 = FUN_0022def0(param_1);
      if (cVar1 != '\0') {
        return;
      }
      QVariant::QVariant(aQStack_10,*(double *)(param_1 + 0x78));
      QQmlPropertyPrivate::write(param_1 + 0xa8,aQStack_10,3);
      QVariant::~QVariant(aQStack_10);
    }
  }
LAB_0022e244:
  QAbstractAnimationJob::stop();
  return;
}

