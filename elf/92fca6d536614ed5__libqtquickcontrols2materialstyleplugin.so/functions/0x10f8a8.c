// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_0010f8a8
// address: 0x10f8a8
// body: available
// range: 0x10f8a8-0x10fbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0010f8a8(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  size_t sVar6;
  char *pcVar7;
  QByteArray aQStack_120 [8];
  undefined8 *local_118;
  undefined1 auStack_110 [8];
  char *local_108;
  undefined1 auStack_d0 [8];
  char *local_c8;
  undefined1 auStack_80 [4];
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
  
  __s = (char *)QMetaObject::className();
  sVar6 = strlen(__s);
  iVar4 = (int)sVar6;
  FUN_0010f230(auStack_110,iVar4 + 2);
  sVar6 = (size_t)iVar4;
  memcpy(local_108,__s,sVar6);
  local_108[sVar6] = '*';
  local_108[iVar4 + 1] = '\0';
  FUN_0010f29c(auStack_d0,iVar4 + 0x13);
  pcVar7 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar6);
  pcVar7[iVar4 + 0x11] = '>';
  local_c8[iVar4 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_48 = &PTR_staticMetaObject_00151c70;
  QByteArray::QByteArray(aQStack_120,local_108,-1);
  iVar4 = FUN_0010ed34(&DAT_00152728);
  if (iVar4 == 0) {
    pcVar7 = (char *)QMetaObject::className();
    local_118 = &QArrayData::shared_null;
    sVar6 = strlen(pcVar7);
    uVar1 = (int)sVar6 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar6 + 2U <= (_cast & 0x7fffffff))) {
      _cast = _cast | 0x80000000;
    }
    else {
      uVar2 = *(uint *)((long)local_118 + 4);
      if (*(uint *)((long)local_118 + 4) < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData((QByteArray *)&local_118,uVar2 + 1);
    }
    cVar3 = QByteArray::append((char *)&local_118);
    QByteArray::append(cVar3);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_118,&DAT_0010e844,&LAB_0010e848,8,0x10c,
                       &PTR_staticMetaObject_00151c70);
    FUN_0010ed3c(&DAT_00152728,iVar4);
    FUN_0010dc4c((QByteArray *)&local_118);
  }
  if (iVar4 == -1) {
    local_7c = QMetaType::registerNormalizedType
                         (aQStack_120,&DAT_0010e844,&LAB_0010e848,8,0x10c,
                          &PTR_staticMetaObject_00151c70);
  }
  else {
    local_7c = QMetaType::registerNormalizedTypedef(aQStack_120,iVar4);
  }
  FUN_0010dc4c(aQStack_120);
  QByteArray::QByteArray((QByteArray *)&local_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType
                       ((QByteArray *)&local_118,&DAT_0010e85c,&LAB_0010ea48,0x40,3,0);
  FUN_0010dc4c((QByteArray *)&local_118);
  local_68 = *param_5;
  FUN_0010ec24();
  local_38 = &PTR_staticMetaObject_00151c70;
  local_40 = FUN_0010ba88;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffff;
  local_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar5 = QQmlPrivate::qmlregister(0,auStack_80);
  FUN_0010dc90(&local_68);
  FUN_0010f2ec(auStack_d0);
  FUN_0010f280(auStack_110);
  return uVar5;
}

