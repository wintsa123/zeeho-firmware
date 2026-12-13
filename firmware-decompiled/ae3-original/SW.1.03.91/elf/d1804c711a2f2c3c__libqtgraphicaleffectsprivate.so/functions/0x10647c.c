// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_0010647c
// address: 0x10647c
// body: available
// range: 0x10647c-0x106733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0010647c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t sVar6;
  QByteArray aQStack_e0 [8];
  undefined8 *local_d8;
  int local_d0;
  int local_cc;
  char *local_c8;
  char acStack_c0 [48];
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
  int local_50;
  int local_4c;
  char *local_48;
  char local_40 [64];
  
  pcVar5 = (char *)QMetaObject::className();
  sVar6 = strlen(pcVar5);
  iVar3 = (int)sVar6;
  local_d0 = iVar3 + 2;
  local_cc = local_d0;
  if (local_d0 < 0x31) {
    local_c8 = acStack_c0;
    local_d0 = 0x30;
  }
  else {
    local_c8 = malloc((long)local_d0);
  }
  sVar6 = (size_t)iVar3;
  memcpy(local_c8,pcVar5,sVar6);
  local_c8[sVar6] = '*';
  local_c8[iVar3 + 1] = '\0';
  local_50 = iVar3 + 0x13;
  local_4c = local_50;
  if (local_50 < 0x41) {
    local_48 = local_40;
    local_50 = 0x40;
  }
  else {
    local_48 = malloc((long)local_50);
  }
  pcVar1 = local_48;
  builtin_strncpy(local_48,"QQmlListProperty<",0x11);
  memcpy(local_48 + 0x11,pcVar5,sVar6);
  pcVar1[iVar3 + 0x11] = '>';
  local_48[iVar3 + 0x12] = '\0';
  local_8c = 0;
  uStack_88 = (undefined4)param_1;
  uStack_84 = (undefined4)((ulong)param_1 >> 0x20);
  uStack_70 = 0;
  uStack_78 = (undefined4)param_4;
  uStack_74 = (undefined4)((ulong)param_4 >> 0x20);
  local_6c = 0;
  local_90 = 2;
  uStack_58 = 0;
  uStack_68 = (undefined4)param_5;
  uStack_64 = (undefined4)((ulong)param_5 >> 0x20);
  uStack_60 = 0x11acc0;
  local_5c = 0;
  local_54 = 0;
  local_80 = param_2;
  local_7c = param_3;
  QByteArray::QByteArray(aQStack_e0,local_c8,-1);
  iVar3 = DAT_0011b4e0;
  if (DAT_0011b4e0 == 0) {
    pcVar5 = (char *)QMetaObject::className();
    local_d8 = &QArrayData::shared_null;
    sVar6 = strlen(pcVar5);
    FUN_001060fc(&local_d8,(int)sVar6 + 1);
    cVar2 = QByteArray::append((char *)&local_d8);
    QByteArray::append(cVar2);
    iVar3 = QMetaType::registerNormalizedType
                      (&local_d8,FUN_00105ef0,FUN_00105ef4,8,0x10c,&PTR_staticMetaObject_0011acc0);
    DAT_0011b4e0 = iVar3;
    FUN_001060b8(&local_d8);
  }
  if (iVar3 == -1) {
    uStack_58 = QMetaType::registerNormalizedType
                          (aQStack_e0,FUN_00105ef0,FUN_00105ef4,8,0x10c,
                           &PTR_staticMetaObject_0011acc0);
  }
  else {
    uStack_58 = QMetaType::registerNormalizedTypedef(aQStack_e0,iVar3);
  }
  FUN_001060b8(aQStack_e0);
  uVar4 = QQmlPrivate::qmlregister(3,&local_90);
  if (local_48 != local_40) {
    free(local_48);
  }
  if (local_c8 != acStack_c0) {
    free(local_c8);
  }
  return uVar4;
}

