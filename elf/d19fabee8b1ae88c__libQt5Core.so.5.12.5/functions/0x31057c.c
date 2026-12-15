// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、QJsonObject::QJsonObject 的调用。
// rea decompile_all
// name: QCborValue::toJsonValue
// address: 0x31057c
// body: available
// range: 0x31057c-0x310753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::toJsonValue() const */

void QCborValue::toJsonValue(void)

{
  int iVar1;
  bool bVar2;
  double *in_x0;
  double dVar3;
  QJsonValue *in_x8;
  undefined4 *local_10 [2];
  
  if (in_x0[1] != 0.0) {
    dVar3 = *in_x0;
    if ((long)dVar3 < 0) {
      dVar3 = (double)(long)-*(int *)(in_x0 + 2);
    }
    FUN_00310234(in_x0[1],dVar3);
    return;
  }
  iVar1 = *(int *)(in_x0 + 2);
  if (iVar1 == 0x114) {
    bVar2 = false;
LAB_003106a0:
    QJsonValue::QJsonValue(in_x8,bVar2);
    return;
  }
  if (iVar1 < 0x115) {
    if (iVar1 != 0x60) {
      if (0x60 < iVar1) {
        if (iVar1 == 0xa0) {
          QJsonObject::QJsonObject((QJsonObject *)local_10);
                    /* try { // try from 00310738 to 0031073b has its CatchHandler @ 00310778 */
          QJsonValue::QJsonValue(in_x8,(QJsonObject *)local_10);
          QJsonObject::~QJsonObject((QJsonObject *)local_10);
          return;
        }
        if (iVar1 == 0xc0) goto LAB_00310670;
        if (iVar1 == 0x80) {
          QJsonArray::QJsonArray((QJsonArray *)local_10);
                    /* try { // try from 00310718 to 0031071b has its CatchHandler @ 00310764 */
          QJsonValue::QJsonValue(in_x8,(QJsonArray *)local_10);
          QJsonArray::~QJsonArray((QJsonArray *)local_10);
          return;
        }
        goto LAB_00310618;
      }
      if (iVar1 == 0) {
        QJsonValue::QJsonValue(in_x8,(longlong)*in_x0);
        return;
      }
      if (iVar1 != 0x40) {
        bVar2 = iVar1 == -1;
        goto LAB_003105f0;
      }
    }
    local_10[0] = &QArrayData::shared_null;
                    /* try { // try from 00310700 to 00310703 has its CatchHandler @ 00310754 */
    QJsonValue::QJsonValue(in_x8,(QString *)local_10);
  }
  else {
    if (iVar1 == 0x202) {
      if (ABS(*in_x0) <= 1.79769313486232e+308) {
        QJsonValue::QJsonValue(in_x8,*in_x0);
        return;
      }
      goto LAB_003106dc;
    }
    if (iVar1 < 0x203) {
      if (iVar1 == 0x116) goto LAB_003106dc;
      if (iVar1 < 0x116) {
        bVar2 = true;
        goto LAB_003106a0;
      }
      bVar2 = iVar1 == 0x117;
LAB_003105f0:
      if (bVar2) {
LAB_003106dc:
        QJsonValue::QJsonValue();
        return;
      }
    }
    else {
      if ((iVar1 != 0x10020) && (iVar1 < 0x10021)) {
        bVar2 = iVar1 == 0x10000;
        goto LAB_0031066c;
      }
LAB_00310670:
      do {
        do {
        } while (iVar1 == 0x10023);
        bVar2 = iVar1 == 0x10025;
LAB_0031066c:
      } while (bVar2);
    }
LAB_00310618:
    FUN_0030fbe4((QString *)local_10);
                    /* try { // try from 0031062c to 0031062f has its CatchHandler @ 00310788 */
    QJsonValue::QJsonValue(in_x8,(QString *)local_10);
  }
  FUN_00198570(local_10);
  return;
}

