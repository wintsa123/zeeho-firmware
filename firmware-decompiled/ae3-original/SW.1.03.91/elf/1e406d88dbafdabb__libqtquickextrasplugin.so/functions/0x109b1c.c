// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00109b1c
// address: 0x109b1c
// body: available
// range: 0x109b1c-0x109de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00109b1c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  char *pcVar5;
  QByteArray aQStack_120 [8];
  undefined8 *local_118;
  undefined1 auStack_110 [8];
  char *local_108;
  undefined1 auStack_d0 [8];
  char *local_c8;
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
  
  __s = (char *)QMetaObject::className();
  sVar4 = strlen(__s);
  iVar2 = (int)sVar4;
  FUN_001094cc(auStack_110,iVar2 + 2);
  sVar4 = (size_t)iVar2;
  memcpy(local_108,__s,sVar4);
  local_108[sVar4] = '*';
  local_108[iVar2 + 1] = '\0';
  FUN_00109538(auStack_d0,iVar2 + 0x13);
  pcVar5 = local_c8;
  builtin_strncpy(local_c8,"QQmlListProperty<",0x11);
  memcpy(local_c8 + 0x11,__s,sVar4);
  pcVar5[iVar2 + 0x11] = '>';
  local_c8[iVar2 + 0x12] = '\0';
  memset(auStack_80,0,0x80);
  local_48 = &PTR_staticMetaObject_00120738;
  local_74 = 0x58;
  local_70 = FUN_00108edc;
  QByteArray::QByteArray(aQStack_120,local_108,-1);
  iVar2 = FUN_001094bc(&DAT_001215fc);
  if (iVar2 == 0) {
    pcVar5 = (char *)QMetaObject::className();
    local_118 = &QArrayData::shared_null;
    sVar4 = strlen(pcVar5);
    FUN_00109308((QByteArray *)&local_118,(int)sVar4 + 1);
    cVar1 = QByteArray::append((char *)&local_118);
    QByteArray::append(cVar1);
    iVar2 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_118,&DAT_00108e54,&LAB_00108e58,8,0x10c,
                       &PTR_staticMetaObject_00120738);
    FUN_001094c4(&DAT_001215fc,iVar2);
    FUN_001092c4((QByteArray *)&local_118);
  }
  if (iVar2 == -1) {
    local_7c = QMetaType::registerNormalizedType
                         (aQStack_120,&DAT_00108e54,&LAB_00108e58,8,0x10c,
                          &PTR_staticMetaObject_00120738);
  }
  else {
    local_7c = QMetaType::registerNormalizedTypedef(aQStack_120,iVar2);
  }
  FUN_001092c4(aQStack_120);
  QByteArray::QByteArray((QByteArray *)&local_118,local_c8,-1);
  local_78 = QMetaType::registerNormalizedType
                       ((QByteArray *)&local_118,&DAT_00108e6c,&LAB_00109148,0x40,3,0);
  FUN_001092c4((QByteArray *)&local_118);
  local_30 = 0xffffffff00000010;
  local_68 = &QArrayData::shared_null;
  local_40 = 0;
  uStack_38 = 0;
  local_28 = 0xffffffff;
  uStack_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar3 = QQmlPrivate::qmlregister(0,auStack_80);
  FUN_00109354(&local_68);
  FUN_00109588(auStack_d0);
  FUN_0010951c(auStack_110);
  return uVar3;
}

