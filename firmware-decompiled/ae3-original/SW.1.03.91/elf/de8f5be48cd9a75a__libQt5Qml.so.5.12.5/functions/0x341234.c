// 功能：功能未能确认；可见对 QArrayData::allocate、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00341234
// address: 0x341234
// body: available
// range: 0x341234-0x341367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00341234(QQmlOpenMetaObject *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  QString *pQVar5;
  QQmlOpenMetaObjectType *this;
  int iVar6;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  iVar1 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0x10) + 8) + 4)
  ;
  local_10 = &QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < iVar1) {
    FUN_003476cc((QVector *)&local_10,QArrayData::shared_null._4_4_,iVar1,0);
  }
  cVar3 = FUN_001bd1f8(local_10);
  puVar2 = local_10;
  if ((cVar3 == '\0') && (puVar4 = (undefined8 *)QArrayData::allocate(8,8,0,2), puVar2 != puVar4)) {
    *(byte *)((long)local_10 + 0xb) = *(byte *)((long)local_10 + 0xb) | 0x80;
  }
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    pQVar5 = (QString *)
             FUN_003465d8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0x10),iVar6)
    ;
    QString::toUtf8_helper(pQVar5);
    FUN_00347924((QVector *)&local_10,auStack_8);
    FUN_001b9960(auStack_8);
  }
  this = (QQmlOpenMetaObjectType *)QQmlOpenMetaObject::type(param_1);
  QQmlOpenMetaObjectType::createProperties(this,(QVector *)&local_10);
  FUN_00340d70(param_1);
  param_1[0x40] = (QQmlOpenMetaObject)0x1;
  cVar3 = FUN_001b88e8(local_10);
  if (cVar3 == '\0') {
    FUN_0034020c(local_10);
  }
  return;
}

