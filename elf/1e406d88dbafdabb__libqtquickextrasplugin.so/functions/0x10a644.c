// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_0010a644
// address: 0x10a644
// body: available
// range: 0x10a644-0x10a89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0010a644(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  char *pcVar5;
  QByteArray aQStack_e0 [8];
  undefined8 *local_d8;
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
  FUN_001094cc(auStack_d0,iVar2 + 2);
  sVar4 = (size_t)iVar2;
  memcpy(local_c8,__s,sVar4);
  local_c8[sVar4] = '*';
  local_c8[iVar2 + 1] = '\0';
  FUN_00109538(auStack_50,iVar2 + 0x13);
  pcVar5 = local_48;
  builtin_strncpy(local_48,"QQmlListProperty<",0x11);
  memcpy(local_48 + 0x11,__s,sVar4);
  pcVar5[iVar2 + 0x11] = '>';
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
  uStack_60 = 0x120c98;
  local_5c = 0;
  local_54 = 0;
  local_80 = param_2;
  local_7c = param_3;
  QByteArray::QByteArray(aQStack_e0,local_c8,-1);
  iVar2 = FUN_001094bc(&DAT_001215ec);
  if (iVar2 == 0) {
    pcVar5 = (char *)QMetaObject::className();
    local_d8 = &QArrayData::shared_null;
    sVar4 = strlen(pcVar5);
    FUN_00109308(&local_d8,(int)sVar4 + 1);
    cVar1 = QByteArray::append((char *)&local_d8);
    QByteArray::append(cVar1);
    iVar2 = QMetaType::registerNormalizedType
                      (&local_d8,&DAT_00108ec4,&LAB_00108ec8,8,0x10c,&PTR_staticMetaObject_00120c98)
    ;
    FUN_001094c4(&DAT_001215ec,iVar2);
    FUN_001092c4(&local_d8);
  }
  if (iVar2 == -1) {
    uStack_58 = QMetaType::registerNormalizedType
                          (aQStack_e0,&DAT_00108ec4,&LAB_00108ec8,8,0x10c,
                           &PTR_staticMetaObject_00120c98);
  }
  else {
    uStack_58 = QMetaType::registerNormalizedTypedef(aQStack_e0,iVar2);
  }
  FUN_001092c4(aQStack_e0);
  uVar3 = QQmlPrivate::qmlregister(3,&local_90);
  FUN_00109588(auStack_50);
  FUN_0010951c(auStack_d0);
  return uVar3;
}

