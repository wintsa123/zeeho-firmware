// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_0010e8e4
// address: 0x10e8e4
// body: available
// range: 0x10e8e4-0x10ea7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0010e8e4(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  QByteArray aQStack_d8 [8];
  undefined1 auStack_d0 [8];
  char *local_c8;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 auStack_50 [8];
  char *local_48;
  
  __s = (char *)QMetaObject::className();
  sVar4 = strlen(__s);
  iVar2 = (int)sVar4;
  FUN_0010e80c(auStack_d0,iVar2 + 2);
  sVar4 = (size_t)iVar2;
  memcpy(local_c8,__s,sVar4);
  local_c8[sVar4] = '*';
  local_c8[iVar2 + 1] = '\0';
  FUN_0010e878(auStack_50,iVar2 + 0x13);
  pcVar1 = local_48;
  builtin_strncpy(local_48,"QQmlListProperty<",0x11);
  memcpy(local_48 + 0x11,__s,sVar4);
  pcVar1[iVar2 + 0x11] = '>';
  local_48[iVar2 + 0x12] = '\0';
  local_8c = 0;
  uStack_88 = (undefined4)param_1;
  uStack_84 = (undefined4)((ulong)param_1 >> 0x20);
  uStack_70 = 0;
  uStack_78 = (undefined4)param_4;
  uStack_74 = (undefined4)((ulong)param_4 >> 0x20);
  local_6c = 0;
  uStack_58 = 0;
  local_90 = 2;
  uStack_68 = (undefined4)param_5;
  uStack_64 = (undefined4)((ulong)param_5 >> 0x20);
  uStack_60 = 0x127d78;
  local_5c = 0;
  local_54 = 0;
  local_80 = param_2;
  local_7c = param_3;
  QByteArray::QByteArray(aQStack_d8,local_c8,-1);
  uStack_58 = FUN_0010e738(aQStack_d8,0,1);
  FUN_0010dfe0(aQStack_d8);
  uVar3 = QQmlPrivate::qmlregister(3,&local_90);
  FUN_0010e8c8(auStack_50);
  FUN_0010e85c(auStack_d0);
  return uVar3;
}

