// 功能：功能未能确认；可见对 QVariant::isNull、QVariant::toString 的调用。
// rea decompile_all
// name: FUN_003b9538
// address: 0x3b9538
// body: available
// range: 0x3b9538-0x3b965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003b9538(undefined8 *param_1,long *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  QVariant aQStack_10 [16];
  
  if (param_3 == 0) {
    uVar4 = (**(code **)(*param_2 + 0x18))();
    pcVar5 = "name";
LAB_003b95c4:
    FUN_003ba1a0(aQStack_10,uVar4,pcVar5);
    cVar1 = QVariant::isNull();
    if (cVar1 == '\0') {
      QVariant::toString();
      goto LAB_003b95e8;
    }
    QVariant::~QVariant(aQStack_10);
  }
  else if (param_3 == 1) {
    uVar4 = (**(code **)(*param_2 + 0x18))();
    pcVar5 = "description";
    goto LAB_003b95c4;
  }
  iVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  if ((iVar2 != 0x2a) || (param_3 != 2)) {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  lVar3 = FUN_003b940c(param_2);
  if (lVar3 != 0) {
    QTextDocument::toPlainText();
    return param_1;
  }
  pcVar5 = (char *)(**(code **)(*param_2 + 0x18))(param_2);
  QObject::property(pcVar5);
  QVariant::toString();
LAB_003b95e8:
  QVariant::~QVariant(aQStack_10);
  return param_1;
}

