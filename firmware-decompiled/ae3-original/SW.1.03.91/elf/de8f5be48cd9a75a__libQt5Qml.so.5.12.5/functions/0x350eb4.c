// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00350eb4
// address: 0x350eb4
// body: available
// range: 0x350eb4-0x351057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350eb4(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_00348ed0();
    }
    else if (param_3 == 1) {
      FUN_00348ee4();
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == FUN_00348ed0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*puVar1 == FUN_00348ee4) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  else if (param_2 == 0xb) {
    piVar5 = (int *)*param_4;
    if (param_3 == 0) {
      if (DAT_00403bc0 == 0) {
        QMetaObject::normalizedType("QQmlDelegateModel *");
        iVar3 = QMetaType::registerNormalizedType
                          (&local_8,&DAT_002c321c,&LAB_002c3220,8,0x10c,
                           &QQmlDelegateModel::staticMetaObject);
        FUN_001b9960(&local_8);
        DAT_00403bc0 = iVar3;
      }
      *piVar5 = DAT_00403bc0;
    }
    else {
      *piVar5 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      FUN_0034b464(&local_10);
      puVar1 = local_10;
      local_10 = &QListData::shared_null;
      local_8 = *param_4;
      *param_4 = puVar1;
      FUN_001b9f7c();
      FUN_001b9f7c(&local_10);
    }
    else if (param_3 == 2) {
      uVar2 = FUN_00349de0();
      *(undefined1 *)param_4 = uVar2;
    }
    else if (param_3 == 0) {
      uVar4 = FUN_0034beec();
      *param_4 = uVar4;
    }
  }
  else if ((param_2 == 2) && (param_3 == 1)) {
    FUN_00350e10(param_1,*param_4);
  }
  return;
}

