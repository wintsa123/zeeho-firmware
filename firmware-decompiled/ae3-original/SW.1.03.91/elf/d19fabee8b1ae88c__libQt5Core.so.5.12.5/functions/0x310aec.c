// 功能：功能未能确认；可见对 QJsonValue::type、QJsonValue::toString 的调用。
// rea decompile_all
// name: QCborValue::fromJsonValue
// address: 0x310aec
// body: available
// range: 0x310aec-0x310c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::fromJsonValue(QJsonValue const&) */

void __thiscall QCborValue::fromJsonValue(QCborValue *this,QJsonValue *param_1)

{
  QCborValue QVar1;
  undefined4 uVar2;
  int iVar3;
  QJsonArray *extraout_x1;
  QJsonObject *extraout_x1_00;
  QCborValue *in_x8;
  double dVar4;
  undefined8 local_18;
  QString aQStack_10 [16];
  
  uVar2 = QJsonValue::type((QJsonValue *)this);
  switch(uVar2) {
  case 0:
    iVar3 = 0x116;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    goto LAB_00310b3c;
  case 1:
    QVar1 = *this;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    iVar3 = (QVar1 != (QCborValue)0x0) + 0x114;
    goto LAB_00310b3c;
  case 2:
    dVar4 = *(double *)this;
    if (((dVar4 < -9.223372036854776e+18) || (9.223372036854776e+18 <= dVar4)) ||
       (dVar4 != (double)(long)dVar4)) {
      *(double *)in_x8 = dVar4;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined4 *)(in_x8 + 0x10) = 0x202;
    }
    else {
      *(long *)in_x8 = (long)dVar4;
      *(undefined8 *)(in_x8 + 8) = 0;
      *(undefined4 *)(in_x8 + 0x10) = 0;
    }
    break;
  case 3:
    QJsonValue::toString();
                    /* try { // try from 00310bc0 to 00310bc3 has its CatchHandler @ 00310c88 */
    QCborValue(in_x8,aQStack_10);
    FUN_00198570(aQStack_10);
    break;
  case 4:
    QJsonValue::toArray();
                    /* try { // try from 00310bec to 00310bef has its CatchHandler @ 00310c9c */
    QCborArray::fromJsonArray((QCborArray *)aQStack_10,extraout_x1);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18;
    *(undefined4 *)(in_x8 + 0x10) = 0x80;
    local_18 = 0;
    QCborArray::~QCborArray((QCborArray *)&local_18);
    QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
    break;
  case 5:
    QJsonValue::toObject();
                    /* try { // try from 00310c3c to 00310c3f has its CatchHandler @ 00310cac */
    QCborMap::fromJsonObject((QCborMap *)aQStack_10,extraout_x1_00);
    *(undefined8 *)in_x8 = 0xffffffffffffffff;
    *(undefined8 *)(in_x8 + 8) = local_18;
    *(undefined4 *)(in_x8 + 0x10) = 0xa0;
    local_18 = 0;
    QCborMap::~QCborMap((QCborMap *)&local_18);
    QJsonObject::~QJsonObject((QJsonObject *)aQStack_10);
    break;
  default:
    iVar3 = 0x117;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
LAB_00310b3c:
    *(int *)(in_x8 + 0x10) = iVar3;
  }
  return;
}

