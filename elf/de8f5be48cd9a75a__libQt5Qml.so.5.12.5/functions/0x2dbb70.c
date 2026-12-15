// 功能：功能未能确认；可见对 QMessageLogger::fatal、QQmlType::QQmlType 的调用。
// rea decompile_all
// name: FUN_002dbb70
// address: 0x2dbb70
// body: available
// range: 0x2dbb70-0x2dbd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlType * FUN_002dbb70(QQmlType *param_1,RegisterInterface *param_2)

{
  QQmlMetaTypeData *pQVar1;
  QBitArray *this;
  QBitArray *this_00;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QQmlMetaTypeData *pQVar5;
  long lVar6;
  undefined8 *puVar7;
  QHashData *this_01;
  QQmlType *extraout_x8;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  if (0 < *(int *)param_2) {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::fatal
              ((char *)&local_20,"qmlRegisterType(): Cannot mix incompatible QML versions.");
    param_1 = extraout_x8;
  }
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_30,uVar4);
  pQVar5 = (QQmlMetaTypeData *)FUN_002d7458();
  QQmlType::QQmlType(param_1,pQVar5,param_2);
  local_28 = *(long *)param_1;
  FUN_002e0b28(pQVar5 + 0x10,local_28 + 0x40,&local_28);
  FUN_002e0b28(pQVar5 + 0x10,local_28 + 0x44,&local_28);
  lVar6 = *(long *)(local_28 + 0x30);
  if (*(uint *)(lVar6 + 4) != 0) {
    pQVar1 = pQVar5 + 0x18;
    local_18 = (ulong)*(uint *)(lVar6 + 4);
    local_20 = lVar6 + *(long *)(lVar6 + 0x10);
    FUN_002e0c58(pQVar1);
    puVar7 = (undefined8 *)FUN_002e0d68(pQVar1,&local_20,&local_34);
    this_01 = (QHashData *)*puVar7;
    if (this_01 == *(QHashData **)(pQVar5 + 0x18)) {
      cVar2 = QHashData::willGrow(this_01);
      if (cVar2 != '\0') {
        puVar7 = (undefined8 *)FUN_002e0cdc(pQVar1,&local_20,local_34);
      }
      FUN_002e0dcc(pQVar1,local_34,&local_20,&local_28,puVar7);
    }
    else {
      *(long *)(this_01 + 0x20) = local_28;
    }
  }
  this = (QBitArray *)(pQVar5 + 0x50);
  iVar3 = FUN_002df1a0(this);
  if (iVar3 <= *(int *)(param_2 + 4)) {
    QBitArray::resize((int)this);
  }
  this_00 = (QBitArray *)(pQVar5 + 0x58);
  iVar3 = FUN_002df1a0(this_00);
  if (iVar3 <= *(int *)(param_2 + 8)) {
    QBitArray::resize((int)this_00);
  }
  QBitArray::setBit(this,*(int *)(param_2 + 4));
  QBitArray::setBit(this_00,*(int *)(param_2 + 8));
  FUN_002a4078(auStack_30);
  return param_1;
}

