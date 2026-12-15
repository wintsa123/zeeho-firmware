// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QJsonValue::toString 的调用。
// rea decompile_all
// name: operator<<
// address: 0x316f40
// body: available
// range: 0x316f40-0x3171c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QJsonValue const&) */

long * operator<<(long *param_1,long *param_2,QJsonValue *param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long *plVar5;
  QDebug *pQVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  double dVar10;
  QDebugStateSaver aQStack_28 [8];
  long local_20;
  long local_18;
  long local_10 [2];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  uVar1 = *(uint *)(param_3 + 0x10);
  if (uVar1 == 3) {
    *(undefined1 *)(*param_2 + 0x20) = 0;
    pQVar6 = (QDebug *)FUN_0019f0fc(param_2,"QJsonValue(string, ");
    QJsonValue::toString();
                    /* try { // try from 00317094 to 003170a7 has its CatchHandler @ 003171c4 */
    QDebug::putString(pQVar6,(QChar *)(local_10[0] + *(long *)(local_10[0] + 0x10)),
                      (ulong)*(uint *)(local_10[0] + 4));
    uVar7 = FUN_0019f078(pQVar6);
    FUN_0019f0ac(uVar7,0x29);
    FUN_00198570(local_10);
    goto LAB_003170b0;
  }
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      *(undefined1 *)(*param_2 + 0x20) = 0;
      puVar4 = (undefined8 *)FUN_0019f0fc(param_2,"QJsonValue(bool, ");
      cVar3 = QJsonValue::toBool(param_3,false);
      pcVar9 = "true";
      if (cVar3 == '\0') {
        pcVar9 = "false";
      }
      QTextStream::operator<<((QTextStream *)*puVar4,pcVar9);
    }
    else {
      if (uVar1 < 2) {
        pcVar9 = "QJsonValue(null)";
LAB_00316fc4:
        FUN_0019f0fc(param_2,pcVar9);
        goto LAB_003170b0;
      }
      *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 00316fa0 to 0031707f has its CatchHandler @ 00317214 */
      puVar4 = (undefined8 *)FUN_0019f0fc(param_2,"QJsonValue(double, ");
      dVar10 = (double)QJsonValue::toDouble(param_3,0.0);
      QTextStream::operator<<((QTextStream *)*puVar4,dVar10);
    }
    plVar5 = (long *)FUN_0019f078(puVar4);
  }
  else {
    if (uVar1 == 5) {
      *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 00317170 to 00317173 has its CatchHandler @ 00317214 */
      FUN_0019f0fc(param_2,"QJsonValue(object, ");
      local_20 = *param_2;
      pQVar6 = (QDebug *)&local_20;
      *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
                    /* try { // try from 00317198 to 0031719b has its CatchHandler @ 00317210 */
      QJsonValue::toObject();
                    /* try { // try from 003171ac to 003171af has its CatchHandler @ 00317200 */
      operator<<((QDebug *)&local_18,pQVar6,(QJsonObject *)local_10);
      QDebug::~QDebug((QDebug *)&local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_10);
    }
    else {
      if (4 < uVar1) {
        if (uVar1 != 0x80) goto LAB_003170b0;
        pcVar9 = "QJsonValue(undefined)";
        goto LAB_00316fc4;
      }
      *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 003170f8 to 003170fb has its CatchHandler @ 00317214 */
      FUN_0019f0fc(param_2,"QJsonValue(array, ");
      local_18 = *param_2;
      pQVar6 = (QDebug *)&local_18;
      *(int *)(local_18 + 0x18) = *(int *)(local_18 + 0x18) + 1;
                    /* try { // try from 00317120 to 00317123 has its CatchHandler @ 003171f8 */
      QJsonValue::toArray();
                    /* try { // try from 00317134 to 00317137 has its CatchHandler @ 003171e0 */
      operator<<((QDebug *)&local_20,pQVar6,(QJsonArray *)local_10);
      QDebug::~QDebug((QDebug *)&local_20);
      QJsonArray::~QJsonArray((QJsonArray *)local_10);
    }
    QDebug::~QDebug(pQVar6);
    plVar5 = param_2;
  }
  FUN_0019f0ac(plVar5,0x29);
LAB_003170b0:
  lVar8 = *param_2;
  iVar2 = *(int *)(lVar8 + 0x18);
  *param_1 = lVar8;
  *(int *)(lVar8 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

