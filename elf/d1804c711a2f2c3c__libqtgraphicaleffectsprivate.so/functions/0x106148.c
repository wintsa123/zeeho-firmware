// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00106148
// address: 0x106148
// body: available
// range: 0x106148-0x10647b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00106148(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  size_t sVar7;
  QByteArray aQStack_120 [8];
  undefined8 *local_118;
  int local_110;
  int local_10c;
  char *local_108;
  char acStack_100 [48];
  int local_d0;
  int local_cc;
  char *local_c8;
  char local_c0 [64];
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  QArrayData *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  pcVar6 = (char *)QMetaObject::className();
  sVar7 = strlen(pcVar6);
  iVar4 = (int)sVar7;
  local_110 = iVar4 + 2;
  local_10c = local_110;
  if (local_110 < 0x31) {
    local_108 = acStack_100;
    local_110 = 0x30;
  }
  else {
    local_108 = malloc((long)local_110);
  }
  sVar7 = (size_t)iVar4;
  iVar1 = iVar4 + 0x13;
  memcpy(local_108,pcVar6,sVar7);
  local_108[sVar7] = '*';
  local_108[iVar4 + 1] = '\0';
  local_cc = iVar1;
  if (iVar1 < 0x41) {
    local_c8 = local_c0;
    local_d0 = 0x40;
  }
  else {
    local_c8 = malloc((long)iVar1);
    local_d0 = iVar1;
  }
  pcVar2 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,pcVar6,sVar7);
  pcVar2[iVar4 + 0x11] = '>';
  local_c8[iVar4 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_74 = 0x60;
  local_70 = FUN_00105f84;
  local_48 = &PTR_staticMetaObject_0011ac08;
  QByteArray::QByteArray(aQStack_120,local_108,-1);
  iVar4 = DAT_0011b4e4;
  if (DAT_0011b4e4 == 0) {
    pcVar6 = (char *)QMetaObject::className();
    local_118 = &QArrayData::shared_null;
    sVar7 = strlen(pcVar6);
    FUN_001060fc((QByteArray *)&local_118,(int)sVar7 + 1);
    cVar3 = QByteArray::append((char *)&local_118);
    QByteArray::append(cVar3);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_118,FUN_00105ed4,FUN_00105ed8,8,0x10c,
                       &PTR_staticMetaObject_0011ac08);
    DAT_0011b4e4 = iVar4;
    FUN_001060b8((QByteArray *)&local_118);
  }
  if (iVar4 == -1) {
    local_7c = QMetaType::registerNormalizedType
                         (aQStack_120,FUN_00105ed4,FUN_00105ed8,8,0x10c,
                          &PTR_staticMetaObject_0011ac08);
  }
  else {
    local_7c = QMetaType::registerNormalizedTypedef(aQStack_120,iVar4);
  }
  FUN_001060b8(aQStack_120);
  QByteArray::QByteArray((QByteArray *)&local_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType
                       ((QByteArray *)&local_118,FUN_00105eec,FUN_00106038,0x40,3,0);
  FUN_001060b8((QByteArray *)&local_118);
  local_30 = 0xffffffff00000010;
  local_68 = (QArrayData *)&QArrayData::shared_null;
  local_40 = 0;
  uStack_38 = 0;
  local_28 = 0xffffffff;
  uStack_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar5 = QQmlPrivate::qmlregister(0,auStack_80);
  cVar3 = FUN_0010607c(local_68);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_68,2,8);
  }
  if (local_c8 != local_c0) {
    free(local_c8);
  }
  if (local_108 != acStack_100) {
    free(local_108);
  }
  return uVar5;
}

