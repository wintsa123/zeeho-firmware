// 功能：功能未能确认；可见对 QQmlTypeLoader::engine、QQmlDataBlob::setError 的调用。
// rea decompile_all
// name: FUN_002e9ed0
// address: 0x2e9ed0
// body: available
// range: 0x2e9ed0-0x2ea017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e9ed0(QQmlDataBlob *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *local_68;
  QQmlCompileError aQStack_60 [8];
  long local_58;
  undefined8 local_50;
  long lStack_48;
  QQmlDataBlob *local_40;
  long lStack_38;
  undefined8 **local_30;
  long local_28;
  long local_20;
  undefined8 *puStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_002ed734(*(long *)(param_1 + 0xd8) + 0xa0);
  lVar2 = *(long *)(param_1 + 0xd8);
  if (*(long *)(lVar2 + 0xd0) != *param_3) {
    FUN_0020a3f8(&local_28,param_3);
    lVar1 = *(long *)(lVar2 + 0xd0);
    *(long *)(lVar2 + 0xd0) = local_28;
    local_28 = lVar1;
    FUN_001d63d8(&local_28);
  }
  lVar2 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
  uVar3 = *(undefined8 *)(lVar2 + 8);
  lStack_48 = *(long *)(param_1 + 0xd8);
  local_40 = param_1 + 0x68;
  lStack_38 = lStack_48 + 0x98;
  local_68 = &QArrayData::shared_null;
  local_50 = uVar3;
  local_30 = &local_68;
  FUN_002096e0(lStack_38,*(undefined4 *)(*(long *)(lStack_48 + 0x30) + 8));
  local_20 = 0;
  puStack_18 = &QArrayData::shared_null;
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  local_10 = 0;
  uStack_8 = 0;
  FUN_002f3680(aQStack_60,&local_50,0,&local_28);
  FUN_002094f0(&local_28);
  if (*(int *)(local_58 + 4) == 0) {
    FUN_001be5ec(&local_58);
    local_20 = *(long *)(param_1 + 0xd8);
    local_28 = local_20 + 0x98;
    FUN_002f40fc(&local_28);
    FUN_0020ce44(&local_68,uVar3,*(long *)(param_1 + 0xd8) + 0x98);
  }
  else {
    QQmlDataBlob::setError(param_1,aQStack_60);
    FUN_001be5ec(&local_58);
  }
  FUN_002edeac(&local_68);
  return;
}

