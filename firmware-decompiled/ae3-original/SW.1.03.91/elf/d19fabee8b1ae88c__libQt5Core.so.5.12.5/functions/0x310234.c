// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、QJsonArray 的调用。
// rea decompile_all
// name: FUN_00310234
// address: 0x310234
// body: available
// range: 0x310234-0x3103d3 inclusive
// range: 0x310418-0x310557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonValue * FUN_00310234(QJsonValue *param_1,long param_2,long param_3)

{
  bool bVar1;
  uint *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_20 [8];
  QUrl aQStack_18 [8];
  undefined4 *local_10 [2];
  
  if (param_3 == -0x80) {
    FUN_0031078c((QJsonArray *)local_10);
                    /* try { // try from 00310264 to 00310267 has its CatchHandler @ 00310558 */
    QJsonValue::QJsonValue(param_1,(QJsonArray *)local_10);
    QJsonArray::~QJsonArray((QJsonArray *)local_10);
    return param_1;
  }
  if (param_3 == -0xa0) {
    FUN_0031015c((QJsonObject *)local_10);
                    /* try { // try from 003102a0 to 003102a3 has its CatchHandler @ 00310568 */
    QJsonValue::QJsonValue(param_1,(QJsonObject *)local_10);
    QJsonObject::~QJsonObject((QJsonObject *)local_10);
    return param_1;
  }
  if (-1 < param_3) {
    lVar7 = *(long *)(param_2 + 0x10);
    lVar3 = *(long *)(lVar7 + 0x10) + (long)(int)param_3 * 0x10;
    iVar5 = *(int *)(lVar7 + lVar3 + 8);
    if (iVar5 == 0x115) {
      bVar1 = true;
LAB_00310530:
      QJsonValue::QJsonValue(param_1,bVar1);
      return param_1;
    }
    if (iVar5 < 0x116) {
      if (iVar5 != 0x80) {
        if (iVar5 < 0x81) {
          if (iVar5 != -1) {
            if (iVar5 == 0) {
              QJsonValue::QJsonValue(param_1,*(longlong *)(lVar7 + lVar3));
              return param_1;
            }
LAB_00310450:
            FUN_0030fdc8((QString *)local_10,param_2);
                    /* try { // try from 00310468 to 0031046b has its CatchHandler @ 00310578 */
            QJsonValue::QJsonValue(param_1,(QString *)local_10);
            goto LAB_0031054c;
          }
          goto LAB_003102cc;
        }
        if (iVar5 != 0xc0) {
          if (iVar5 == 0x114) {
            bVar1 = false;
            goto LAB_00310530;
          }
          bVar1 = iVar5 == 0xa0;
          goto LAB_00310484;
        }
      }
    }
    else if (iVar5 != 0x10000) {
      if (iVar5 < 0x10001) {
        if (iVar5 != 0x117) {
          if (0x116 < iVar5) {
            if (iVar5 != 0x202) goto LAB_00310450;
            if (ABS(*(double *)(lVar7 + lVar3)) <= 1.79769313486232e+308) {
              QJsonValue::QJsonValue(param_1,*(double *)(lVar7 + lVar3));
              return param_1;
            }
          }
          uVar4 = 0;
          goto LAB_003102d0;
        }
LAB_003102cc:
        uVar4 = 0x80;
LAB_003102d0:
        QJsonValue::QJsonValue(param_1,uVar4);
        return param_1;
      }
      if ((iVar5 != 0x10023) && (iVar5 != 0x10025)) {
        bVar1 = iVar5 == 0x10020;
LAB_00310484:
        if (!bVar1) goto LAB_00310450;
      }
    }
    if ((*(uint *)(lVar7 + lVar3 + 0xc) & 1) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(long *)(lVar7 + lVar3);
    }
    lVar3 = (long)-iVar5;
    goto LAB_003103cc;
  }
  if ((param_2 == 0) || (lVar3 = *(long *)(param_2 + 0x10), *(int *)(lVar3 + 4) != 2))
  goto LAB_003102cc;
  uVar6 = *(ulong *)(lVar3 + *(long *)(lVar3 + 0x10));
  if (uVar6 < 0x26) {
    uVar6 = 1L << (uVar6 & 0x3f);
    if ((uVar6 & 0x2000e00001) == 0) {
      if ((uVar6 >> 0x20 & 1) == 0) goto LAB_003103c0;
      iVar5 = *(int *)(lVar3 + *(long *)(lVar3 + 0x10) + 0x18);
      if (iVar5 == 0x60) {
        puVar2 = (uint *)FUN_0030c764();
        QByteArray::fromRawData((QByteArray *)(puVar2 + 1),(char *)(ulong)*puVar2,iVar5);
                    /* try { // try from 00310344 to 00310347 has its CatchHandler @ 00310400 */
        QUrl::fromEncoded(aQStack_18,auStack_20,0);
                    /* try { // try from 00310358 to 0031035b has its CatchHandler @ 003103f8 */
        QUrl::toString((QString *)local_10,aQStack_18,0x1f00000);
                    /* try { // try from 00310364 to 00310367 has its CatchHandler @ 003103d4 */
        QJsonValue::QJsonValue(param_1,(QString *)local_10);
        FUN_00198570((QString *)local_10);
        QUrl::~QUrl(aQStack_18);
        FUN_00198484(auStack_20);
        return param_1;
      }
    }
    FUN_00310030((QString *)local_10,param_2);
    if (local_10[0] != &QArrayData::shared_null) {
                    /* try { // try from 003103b0 to 003103b3 has its CatchHandler @ 00310408 */
      QJsonValue::QJsonValue(param_1,(QString *)local_10);
LAB_0031054c:
      FUN_00198570(local_10);
      return param_1;
    }
    FUN_00198570((QString *)local_10);
  }
LAB_003103c0:
  lVar3 = 1;
LAB_003103cc:
  FUN_00310234(param_1,param_2,lVar3);
  return param_1;
}

