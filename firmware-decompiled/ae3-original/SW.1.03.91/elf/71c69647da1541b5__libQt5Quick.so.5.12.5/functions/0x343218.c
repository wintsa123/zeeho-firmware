// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00343218
// address: 0x343218
// body: available
// range: 0x343218-0x34341b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00343218(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  QByteArray aQStack_118 [8];
  undefined1 auStack_110 [8];
  char *local_108;
  undefined1 auStack_d0 [8];
  char *local_c8;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined **local_48;
  code *local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_8;
  
  __s = (char *)QMetaObject::className();
  sVar4 = strlen(__s);
  iVar2 = (int)sVar4;
  FUN_0021e0d0(auStack_110,iVar2 + 2);
  sVar4 = (size_t)iVar2;
  memcpy(local_108,__s,sVar4);
  local_108[sVar4] = '*';
  local_108[iVar2 + 1] = '\0';
  FUN_0021e13c(auStack_d0,iVar2 + 0x13);
  pcVar1 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar4);
  pcVar1[iVar2 + 0x11] = '>';
  local_c8[iVar2 + 0x12] = '\0';
  memset(&local_7c,0,0x7c);
  local_80 = 1;
  local_48 = &PTR_staticMetaObject_0043b190;
  local_8 = 1;
  QByteArray::QByteArray(aQStack_118,local_108,-1);
  local_7c = FUN_00342f1c(aQStack_118,0,1);
  FUN_0021778c(aQStack_118);
  QByteArray::QByteArray(aQStack_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType(aQStack_118,&DAT_003410f8,&LAB_003414ec,0x40,3,0);
  FUN_0021778c(aQStack_118);
  local_68 = *param_5;
  FUN_0021a4f0();
  local_40 = FUN_003413ec;
  local_38 = &PTR_PTR_004233c0;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffff;
  local_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar3 = QQmlPrivate::qmlregister(0,&local_80);
  FUN_0021a56c(&local_68);
  FUN_0021e18c(auStack_d0);
  FUN_0021e120(auStack_110);
  return uVar3;
}

