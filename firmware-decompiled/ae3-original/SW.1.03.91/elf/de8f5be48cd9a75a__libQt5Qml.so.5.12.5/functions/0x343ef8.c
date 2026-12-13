// 功能：功能未能确认；可见对 QVariant::type、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: FUN_00343ef8
// address: 0x343ef8
// body: available
// range: 0x343ef8-0x344047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00343ef8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  QObject *extraout_x1;
  undefined8 uVar5;
  QQmlInfo aQStack_10 [16];
  
  uVar2 = QVariant::type();
  if (uVar2 == 8) {
    uVar5 = 5;
    goto LAB_00343fa8;
  }
  if (uVar2 < 9) {
    if ((uVar2 == 2) || (uVar2 == 6)) {
      uVar5 = 1;
    }
    else {
      if (uVar2 != 1) {
LAB_00343f44:
        QtQml::qmlWarning((QtQml *)0x0,extraout_x1);
        FUN_001b8980(aQStack_10,"Can\'t create role for unsupported data type");
        QQmlInfo::~QQmlInfo(aQStack_10);
        return 0;
      }
      uVar5 = 2;
    }
    goto LAB_00343fa8;
  }
  if (uVar2 == 0x10) {
    uVar5 = 6;
    goto LAB_00343fa8;
  }
  if (uVar2 == 0x400) {
    iVar3 = QVariant::userType();
    iVar4 = FUN_001b9f00();
    if (iVar3 == iVar4) {
      FUN_001ba52c((QJSValue *)aQStack_10,param_3);
      cVar1 = QJSValue::isCallable();
      QJSValue::~QJSValue((QJSValue *)aQStack_10);
      uVar5 = 7;
      if (cVar1 != '\0') goto LAB_00343fa8;
    }
    iVar3 = QVariant::userType();
    iVar4 = FUN_00346a4c();
    if (iVar3 == iVar4) {
      FUN_00348668(param_3);
      cVar1 = FUN_0034658c();
      if (cVar1 != '\0') goto LAB_00343f9c;
    }
    uVar5 = 3;
  }
  else {
    if (uVar2 != 10) goto LAB_00343f44;
LAB_00343f9c:
    uVar5 = 0;
  }
LAB_00343fa8:
  uVar5 = FUN_00341b80(param_1,param_2,uVar5);
  return uVar5;
}

