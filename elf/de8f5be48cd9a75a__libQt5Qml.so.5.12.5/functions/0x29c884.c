// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::userType 的调用。
// rea decompile_all
// name: FUN_0029c884
// address: 0x29c884
// body: available
// range: 0x29c884-0x29c993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029c884(long *param_1,Value *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  QObjectWrapper *pQVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  QVariant aQStack_10 [16];
  
  cVar1 = FUN_00212538(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  plVar8 = (long *)*param_1;
  *param_1 = (long)(plVar8 + 1);
  plVar3 = (long *)FUN_0024cac8(param_2);
  if (plVar3 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar3;
  }
  *plVar8 = lVar6;
  cVar1 = FUN_001c05cc(plVar8);
  if (cVar1 != '\0') {
    QVariant::QVariant(aQStack_10,*(QVariant **)(lVar6 + 0x20));
    iVar2 = QVariant::userType();
    if (iVar2 == 0x27) {
      puVar4 = (undefined8 *)QVariant::constData();
      uVar7 = *puVar4;
      QVariant::~QVariant(aQStack_10);
      goto LAB_0029c914;
    }
    QVariant::~QVariant(aQStack_10);
  }
  plVar3 = (long *)*param_1;
  *param_1 = (long)(plVar3 + 1);
  pQVar5 = QV4::Value::as<QV4::QObjectWrapper>(param_2);
  if (pQVar5 == (QObjectWrapper *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)pQVar5;
  }
  *plVar3 = lVar6;
  cVar1 = FUN_001c05cc(plVar3);
  if (cVar1 == '\0') {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_002427c4(lVar6 + 0x18);
  }
LAB_0029c914:
  *param_1 = (long)plVar8;
  return uVar7;
}

