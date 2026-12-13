// 功能：功能未能确认；可见对 QMetaObject::className、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0024c48c
// address: 0x24c48c
// body: available
// range: 0x24c48c-0x24c6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0024c48c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  size_t sVar7;
  QByteArray aQStack_a0 [8];
  long local_98;
  QByteArray aQStack_90 [8];
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 **ppuStack_78;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined *local_48;
  
  pcVar6 = (char *)QMetaObject::className();
  QByteArray::QByteArray(aQStack_a0,pcVar6,-1);
  local_88 = (undefined8 *)CONCAT71(local_88._1_7_,0x2a);
  local_80 = aQStack_a0;
  ppuStack_78 = &local_88;
  FUN_0024c3e4(&local_98,&local_80);
  memset(&local_80,0,0x80);
  local_48 = &DAT_004224b8;
  QByteArray::QByteArray(aQStack_90,(char *)(local_98 + *(long *)(local_98 + 0x10)),-1);
  iVar4 = DAT_00450518;
  if (DAT_00450518 == 0) {
    pcVar6 = (char *)QMetaObject::className();
    local_88 = &QArrayData::shared_null;
    sVar7 = strlen(pcVar6);
    uVar1 = (int)sVar7 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar7 + 2U <= (_QIntValidator & 0x7fffffff))) {
      _QIntValidator = _QIntValidator | 0x80000000;
    }
    else {
      uVar2 = *(uint *)((long)local_88 + 4);
      if (*(uint *)((long)local_88 + 4) < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData(&local_88,uVar2 + 1);
    }
    cVar3 = QByteArray::append((char *)&local_88);
    QByteArray::append(cVar3);
    iVar4 = QMetaType::registerNormalizedType
                      (&local_88,&DAT_0024b75c,&LAB_0024b760,8,0x504,&DAT_004224b8);
    DAT_00450518 = iVar4;
    FUN_0021778c(&local_88);
  }
  if (iVar4 == -1) {
    uVar5 = QMetaType::registerNormalizedType
                      (aQStack_90,&DAT_0024b75c,&LAB_0024b760,8,0x504,&DAT_004224b8);
  }
  else {
    uVar5 = QMetaType::registerNormalizedTypedef(aQStack_90,iVar4);
  }
  local_80 = (QByteArray *)CONCAT44(uVar5,(undefined4)local_80);
  FUN_0021778c(aQStack_90);
  local_68 = &QArrayData::shared_null;
  uStack_60 = param_1;
  local_58 = param_2;
  local_54 = param_3;
  local_50 = param_4;
  uVar5 = QQmlPrivate::qmlregister(0,&local_80);
  FUN_0021a56c(&local_68);
  FUN_0021778c(&local_98);
  FUN_0021778c(aQStack_a0);
  return uVar5;
}

