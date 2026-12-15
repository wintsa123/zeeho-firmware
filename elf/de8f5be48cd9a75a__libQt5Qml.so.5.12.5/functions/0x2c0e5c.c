// 功能：QQmlEnginePrivate：注册 BaseTypes。
// rea decompile_all
// name: QQmlEnginePrivate::registerBaseTypes
// address: 0x2c0e5c
// body: available
// range: 0x2c0e5c-0x2c1007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c0fdc to 0x2c7e48 FUN_002c7e48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::registerBaseTypes(char const*, int, int) */

void QQmlEnginePrivate::registerBaseTypes(char *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  FUN_002c72b0();
  FUN_002c58b0(param_1,param_2,param_3,"QtObject");
  FUN_002c5a84(param_1,param_2,param_3,"Binding");
  iVar1 = param_3;
  if (param_3 < 8) {
    iVar1 = 8;
  }
  FUN_002c5c64(param_1,param_2,iVar1,"Binding");
  puVar2 = operator_new(0x30);
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  *puVar2 = &PTR_FUN_003e7f58;
  puVar2[1] = &QArrayData::shared_null;
  puVar2[5] = 0;
  FUN_002c5e54(param_1,param_2,0,"Connections",puVar2);
  iVar1 = strcmp(param_1,"QtQuick");
  if (iVar1 == 0) {
    puVar2 = operator_new(0x30);
    uVar3 = 7;
    *puVar2 = &PTR_FUN_003e7f58;
    puVar2[1] = &QArrayData::shared_null;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[5] = 0;
  }
  else {
    puVar2 = operator_new(0x30);
    uVar3 = 3;
    *puVar2 = &PTR_FUN_003e7f58;
    puVar2[1] = &QArrayData::shared_null;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    puVar2[5] = 0;
  }
  FUN_002c6044(param_1,param_2,uVar3,"Connections",puVar2);
  FUN_002c6234(param_1,param_2,param_3,"Timer");
  if (param_3 < 1) {
    param_3 = 1;
  }
  FUN_002c6414(param_1,param_2,param_3,"Instantiator");
  FUN_002c66e0();
  FUN_002c7c50(param_1,param_2,8,"LoggingCategory");
  FUN_002c7e48(param_1,param_2,0xc,"LoggingCategory");
  return;
}

