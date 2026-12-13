// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_0014d3c4
// address: 0x14d3c4
// body: available
// range: 0x14d3c4-0x14d5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9de02513f4369a54208267866b68c07e5ad3630e2d3227287ba0ba8c6701379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014d3c4(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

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
  undefined4 local_74;
  code *local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 *local_48;
  code *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_8;
  
  __s = (char *)QMetaObject::className();
  sVar4 = strlen(__s);
  iVar2 = (int)sVar4;
  FUN_0013f214(auStack_110,iVar2 + 2);
  sVar4 = (size_t)iVar2;
  memcpy(local_108,__s,sVar4);
  local_108[sVar4] = '*';
  local_108[iVar2 + 1] = '\0';
  FUN_0013f280(auStack_d0,iVar2 + 0x13);
  pcVar1 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar4);
  pcVar1[iVar2 + 0x11] = '>';
  local_c8[iVar2 + 0x12] = '\0';
  memset(&local_7c,0,0x7c);
  local_80 = 1;
  local_74 = 0x40;
  local_70 = FUN_00134e04;
  local_48 = &QQuickApplicationWindow::staticMetaObject;
  local_8 = 3;
  QByteArray::QByteArray(aQStack_118,local_108,-1);
  local_7c = FUN_001397d8(aQStack_118,0,1);
  FUN_00138b78(aQStack_118);
  QByteArray::QByteArray(aQStack_118,local_c8,-1);
  local_78 = FUN_001398ac(aQStack_118,0,1);
  FUN_00138b78(aQStack_118);
  local_68 = &QArrayData::shared_null;
  local_40 = QQuickApplicationWindow::qmlAttachedProperties;
  local_38 = &QQuickApplicationWindowAttached::staticMetaObject;
  local_30 = 0xffffffff00000028;
  local_28 = 0xffffffff;
  uStack_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar3 = QQmlPrivate::qmlregister(0,&local_80);
  FUN_00138c08(&local_68);
  FUN_0013f2d0(auStack_d0);
  FUN_0013f264(auStack_110);
  return uVar3;
}

