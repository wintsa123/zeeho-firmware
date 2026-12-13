// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::type 的调用。
// rea decompile_all
// name: FUN_0024c7d0
// address: 0x24c7d0
// body: available
// range: 0x24c7d0-0x24c8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024c7d0(undefined8 *param_1,ulong *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  ExecutionEngine *this;
  double dVar5;
  QString aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  plVar3 = (long *)FUN_0024cac8(param_2);
  if (plVar3 == (long *)0x0) {
LAB_0024c8f0:
    uVar4 = *param_2;
  }
  else {
    QVariant::QVariant(aQStack_10,*(QVariant **)(*plVar3 + 0x20));
    uVar1 = QVariant::type();
    switch(uVar1) {
    case 0:
      uVar4 = 0;
      break;
    case 1:
      uVar4 = QVariant::toBool();
      uVar4 = uVar4 & 0xff | 0x3000000000000;
      break;
    case 3:
    case 6:
      dVar5 = (double)QVariant::toDouble((bool *)aQStack_10);
      if (NAN(dVar5)) {
        dVar5 = NAN;
      }
      uVar4 = (ulong)dVar5 ^ 0xfffc000000000000;
      break;
    default:
      iVar2 = QVariant::userType();
      uVar4 = QMetaType::typeFlags(iVar2);
      if ((uVar4 & 0x10) == 0) {
        QVariant::~QVariant(aQStack_10);
        goto LAB_0024c8f0;
      }
    case 2:
      uVar4 = QVariant::toInt((bool *)aQStack_10);
      uVar4 = uVar4 & 0xffffffff | 0x3800000000000;
      break;
    case 10:
      this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
      QVariant::toString();
      uVar4 = QV4::ExecutionEngine::newString(this,aQStack_18);
      FUN_001be5ec(aQStack_18);
    }
    QVariant::~QVariant(aQStack_10);
  }
  return uVar4;
}

