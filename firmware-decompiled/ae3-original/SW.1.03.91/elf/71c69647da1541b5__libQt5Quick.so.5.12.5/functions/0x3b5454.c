// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_003b5454
// address: 0x3b5454
// body: available
// range: 0x3b5454-0x3b57c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_003b5454(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  size_t sVar9;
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
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_10;
  
  pcVar8 = (char *)QMetaObject::className();
  sVar9 = strlen(pcVar8);
  iVar6 = (int)sVar9;
  local_110 = iVar6 + 2;
  local_10c = local_110;
  if (local_110 < 0x31) {
    local_108 = acStack_100;
    local_110 = 0x30;
  }
  else {
    local_108 = malloc((long)local_110);
  }
  sVar9 = (size_t)iVar6;
  iVar1 = iVar6 + 0x13;
  memcpy(local_108,pcVar8,sVar9);
  local_108[sVar9] = '*';
  local_108[iVar6 + 1] = '\0';
  local_cc = iVar1;
  if (iVar1 < 0x41) {
    local_c8 = local_c0;
    local_d0 = 0x40;
  }
  else {
    local_c8 = malloc((long)iVar1);
    local_d0 = iVar1;
  }
  pcVar4 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,pcVar8,sVar9);
  pcVar4[iVar6 + 0x11] = '>';
  local_c8[iVar6 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_74 = 0x10;
  local_70 = FUN_003b5378;
  local_48 = &PTR_staticMetaObject_00441728;
  QByteArray::QByteArray(aQStack_120,local_108,-1);
  iVar6 = DAT_00451648;
  if (DAT_00451648 == 0) {
    pcVar8 = (char *)QMetaObject::className();
    local_118 = &QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar2 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (_QIntValidator & 0x7fffffff))) {
      _QIntValidator = _QIntValidator | 0x80000000;
    }
    else {
      uVar3 = *(uint *)((long)local_118 + 4);
      if (*(uint *)((long)local_118 + 4) < uVar2) {
        uVar3 = uVar2;
      }
      QByteArray::reallocData((QByteArray *)&local_118,uVar3 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_118);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_118,&DAT_003b535c,&LAB_003b5360,8,0x10c,
                       &PTR_staticMetaObject_00441728);
    DAT_00451648 = iVar6;
    FUN_0021778c((QByteArray *)&local_118);
  }
  if (iVar6 == -1) {
    local_7c = QMetaType::registerNormalizedType
                         (aQStack_120,&DAT_003b535c,&LAB_003b5360,8,0x10c,
                          &PTR_staticMetaObject_00441728);
  }
  else {
    local_7c = QMetaType::registerNormalizedTypedef(aQStack_120,iVar6);
  }
  FUN_0021778c(aQStack_120);
  QByteArray::QByteArray((QByteArray *)&local_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType
                       ((QByteArray *)&local_118,&DAT_003b5374,&LAB_003b53ac,0x40,3,0);
  FUN_0021778c((QByteArray *)&local_118);
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffff;
  local_68 = &QArrayData::shared_null;
  local_40 = 0;
  uStack_38 = 0;
  uStack_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  local_10 = param_5;
  uVar7 = QQmlPrivate::qmlregister(0,auStack_80);
  FUN_0021a56c(&local_68);
  if (local_c8 != local_c0) {
    free(local_c8);
  }
  if (local_108 != acStack_100) {
    free(local_108);
  }
  return uVar7;
}

