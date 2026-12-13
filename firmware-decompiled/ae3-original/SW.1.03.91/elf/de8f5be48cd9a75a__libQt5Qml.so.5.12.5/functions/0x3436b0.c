// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toString 的调用。
// rea decompile_all
// name: FUN_003436b0
// address: 0x3436b0
// body: available
// range: 0x3436b0-0x34388b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003436b0(undefined8 param_1,long param_2,bool *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 local_8;
  
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    iVar2 = QVariant::userType();
    iVar3 = FUN_00346a4c();
    if (iVar2 != iVar3) {
      QVariant::toString();
      uVar6 = FUN_00340398(param_1,param_2,&local_8);
      FUN_001be5ec(&local_8);
      return uVar6;
    }
    uVar7 = FUN_00348668(param_3);
    uVar6 = FUN_00340480(param_1,param_2,uVar7);
    break;
  case 1:
    QVariant::toDouble(param_3);
    uVar6 = FUN_0033ef9c(param_1,param_2);
    break;
  case 2:
    uVar6 = QVariant::toBool();
    uVar6 = FUN_0033eff8(param_1,param_2,uVar6);
    break;
  case 3:
    uVar4 = FUN_003469d0();
    uVar5 = QVariant::userType();
    if (uVar4 == uVar5) {
      puVar8 = (undefined8 *)QVariant::constData();
      local_8 = *puVar8;
    }
    else {
      cVar1 = QVariant::convert((int)param_3,(void *)(ulong)uVar4);
      if (cVar1 == '\0') {
        local_8 = 0;
      }
    }
    uVar6 = FUN_003407a4(param_1,param_2,local_8);
    break;
  default:
    return 0xffffffff;
  case 5:
    QVariant::toMap();
    uVar6 = FUN_00341648(param_1,param_2,&local_8);
    FUN_002a740c(&local_8);
    return uVar6;
  case 6:
    QVariant::toDateTime();
    uVar6 = FUN_0033f044(param_1,param_2,(QDateTime *)&local_8);
    QDateTime::~QDateTime((QDateTime *)&local_8);
    return uVar6;
  case 7:
    FUN_001ba52c((QJSValue *)&local_8,param_3);
    uVar6 = FUN_0033f0b0(param_1,param_2,(QJSValue *)&local_8);
    QJSValue::~QJSValue((QJSValue *)&local_8);
    return uVar6;
  }
  return uVar6;
}

