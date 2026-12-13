// 功能：QJsonValue：比较两个值是否相等。
// rea decompile_all
// name: QJsonValue::operator==
// address: 0x316bf8
// body: available
// range: 0x316bf8-0x316d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonValue::TEMPNAMEPLACEHOLDERVALUE(QJsonValue const&) const */

bool __thiscall QJsonValue::operator==(QJsonValue *this,QJsonValue *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  Array *pAVar3;
  Array *pAVar4;
  QString aQStack_20 [16];
  QString aQStack_10 [16];
  
  if (*(int *)(this + 0x10) != *(int *)(param_1 + 0x10)) {
    return false;
  }
  switch(*(int *)(this + 0x10)) {
  case 1:
    return *this == *param_1;
  case 2:
    return *(double *)this == *(double *)param_1;
  case 3:
    toString();
                    /* try { // try from 00316c90 to 00316c93 has its CatchHandler @ 00316d98 */
    toString();
    uVar1 = ::operator==(aQStack_20,aQStack_10);
    FUN_00198570(aQStack_10);
    FUN_00198570(aQStack_20);
    return (bool)uVar1;
  case 4:
    pAVar4 = *(Array **)this;
    pAVar3 = *(Array **)param_1;
    if (pAVar4 == pAVar3) {
      return true;
    }
    if (pAVar4 == (Array *)0x0) {
LAB_00316ccc:
      uVar2 = *(uint *)(pAVar3 + 4);
      goto LAB_00316cdc;
    }
    if (pAVar3 != (Array *)0x0) {
      QJsonArray::QJsonArray((QJsonArray *)aQStack_20,*(Data **)(this + 8),pAVar4);
                    /* try { // try from 00316d04 to 00316d07 has its CatchHandler @ 00316dc4 */
      QJsonArray::QJsonArray((QJsonArray *)aQStack_10,*(Data **)(param_1 + 8),*(Array **)param_1);
                    /* try { // try from 00316d10 to 00316d13 has its CatchHandler @ 00316dac */
      uVar1 = QJsonArray::operator==((QJsonArray *)aQStack_20,(QJsonArray *)aQStack_10);
      QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
      QJsonArray::~QJsonArray((QJsonArray *)aQStack_20);
      return (bool)uVar1;
    }
    break;
  case 5:
    pAVar4 = *(Array **)this;
    pAVar3 = *(Array **)param_1;
    if (pAVar4 == pAVar3) {
      return true;
    }
    if (pAVar4 == (Array *)0x0) goto LAB_00316ccc;
    if (pAVar3 != (Array *)0x0) {
      QJsonObject::QJsonObject((QJsonObject *)aQStack_20,*(Data **)(this + 8),(Object *)pAVar4);
                    /* try { // try from 00316d60 to 00316d63 has its CatchHandler @ 00316de4 */
      QJsonObject::QJsonObject
                ((QJsonObject *)aQStack_10,*(Data **)(param_1 + 8),*(Object **)param_1);
                    /* try { // try from 00316d6c to 00316d6f has its CatchHandler @ 00316dcc */
      uVar1 = QJsonObject::operator==((QJsonObject *)aQStack_20,(QJsonObject *)aQStack_10);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_10);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_20);
      return (bool)uVar1;
    }
    break;
  default:
    return true;
  }
  uVar2 = *(uint *)(pAVar4 + 4);
LAB_00316cdc:
  return (uVar2 & 0xfffffffe) == 0;
}

