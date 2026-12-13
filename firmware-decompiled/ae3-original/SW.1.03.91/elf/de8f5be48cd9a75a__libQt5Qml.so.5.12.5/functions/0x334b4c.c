// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00334b4c
// address: 0x334b4c
// body: available
// range: 0x334b4c-0x334e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00334b4c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  QByteArray aQStack_120 [8];
  undefined8 *local_118;
  undefined1 auStack_110 [8];
  char *local_108;
  undefined1 auStack_d0 [8];
  char *local_c8;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  int *local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  __s = (char *)QMetaObject::className();
  sVar5 = strlen(__s);
  iVar3 = (int)sVar5;
  FUN_002c57d8(auStack_110,iVar3 + 2);
  sVar5 = (size_t)iVar3;
  memcpy(local_108,__s,sVar5);
  local_108[sVar5] = '*';
  local_108[iVar3 + 1] = '\0';
  FUN_002c5844(auStack_d0,iVar3 + 0x13);
  pcVar6 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar5);
  pcVar6[iVar3 + 0x11] = '>';
  local_c8[iVar3 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_48 = &QQmlAbstractDelegateComponent::staticMetaObject;
  QByteArray::QByteArray(aQStack_120,local_108,-1);
  iVar3 = FUN_002c4350(&DAT_00405f80);
  if (iVar3 == 0) {
    pcVar6 = (char *)QMetaObject::className();
    local_118 = &QArrayData::shared_null;
    sVar5 = strlen(pcVar6);
    FUN_0020f984((QByteArray *)&local_118,(int)sVar5 + 1);
    cVar2 = QByteArray::append((char *)&local_118);
    QByteArray::append(cVar2);
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_118,&DAT_0033427c,&LAB_00334280,8,0x10c,
                       &QQmlAbstractDelegateComponent::staticMetaObject);
    FUN_0020fdf4(&DAT_00405f80,iVar3);
    FUN_001b9960((QByteArray *)&local_118);
  }
  if (iVar3 == -1) {
    local_7c = QMetaType::registerNormalizedType
                         (aQStack_120,&DAT_0033427c,&LAB_00334280,8,0x10c,
                          &QQmlAbstractDelegateComponent::staticMetaObject);
  }
  else {
    local_7c = QMetaType::registerNormalizedTypedef(aQStack_120,iVar3);
  }
  FUN_001b9960(aQStack_120);
  QByteArray::QByteArray((QByteArray *)&local_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType
                       ((QByteArray *)&local_118,&DAT_00334294,&LAB_00334490,0x40,3,0);
  FUN_001b9960((QByteArray *)&local_118);
  local_68 = (int *)*param_5;
  if ((*local_68 != 0) && (*local_68 != -1)) {
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar1) {
        *local_68 = *local_68 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffff;
  local_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar4 = QQmlPrivate::qmlregister(0,auStack_80);
  FUN_001be5ec(&local_68);
  FUN_002c5894(auStack_d0);
  FUN_002c5828(auStack_110);
  return uVar4;
}

