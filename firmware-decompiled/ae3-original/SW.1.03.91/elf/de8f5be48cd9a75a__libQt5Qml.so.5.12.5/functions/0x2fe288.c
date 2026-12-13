// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_002fe288
// address: 0x2fe288
// body: available
// range: 0x2fe288-0x2fe4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002fe288(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  size_t sVar6;
  QByteArray aQStack_118 [8];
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
  QArrayData *local_68;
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
  sVar6 = strlen(__s);
  iVar4 = (int)sVar6;
  local_110 = iVar4 + 2;
  local_10c = local_110;
  if (local_110 < 0x31) {
    local_108 = acStack_100;
    local_110 = 0x30;
  }
  else {
    local_108 = malloc((long)local_110);
  }
  sVar6 = (size_t)iVar4;
  memcpy(local_108,__s,sVar6);
  local_108[sVar6] = '*';
  local_108[iVar4 + 1] = '\0';
  local_d0 = iVar4 + 0x13;
  local_cc = local_d0;
  if (local_d0 < 0x41) {
    local_c8 = local_c0;
    local_d0 = 0x40;
  }
  else {
    local_c8 = malloc((long)local_d0);
  }
  pcVar2 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar6);
  pcVar2[iVar4 + 0x11] = '>';
  local_c8[iVar4 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_48 = &PTR_staticMetaObject_003f84e8;
  QByteArray::QByteArray(aQStack_118,local_108,-1);
  local_7c = FUN_002fe104(aQStack_118,0,1);
  FUN_001b9960(aQStack_118);
  QByteArray::QByteArray(aQStack_118,local_c8,-1);
  local_78 = FUN_002fe1c8(aQStack_118,0,1);
  FUN_001b9960(aQStack_118);
  local_68 = (QArrayData *)*param_5;
  if ((*(int *)local_68 != 0) && (*(int *)local_68 != -1)) {
    do {
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar1) {
        *(int *)local_68 = *(int *)local_68 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffff;
  local_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar5 = QQmlPrivate::qmlregister(0,auStack_80);
  cVar3 = FUN_001b88e8(local_68);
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

