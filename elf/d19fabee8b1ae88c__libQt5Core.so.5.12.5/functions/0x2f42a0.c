// 功能：功能未能确认；可见对 QDateTime、QUrl 的调用。
// rea decompile_all
// name: FUN_002f42a0
// address: 0x2f42a0
// body: available
// range: 0x2f42a0-0x2f44d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f42a0(QDateTime *param_1)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  Data *pDVar4;
  Data *pDVar5;
  
  switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
  case 8:
    FUN_0028f3ac(param_1);
    break;
  case 9:
    FUN_0028de74(param_1);
    break;
  case 10:
    FUN_00198570(param_1);
    break;
  case 0xb:
    FUN_0019e79c(param_1);
    break;
  case 0xc:
  case 0xd:
    FUN_00198484(param_1);
    break;
  case 0x10:
    QDateTime::~QDateTime(param_1);
    break;
  case 0x11:
    QUrl::~QUrl((QUrl *)param_1);
    break;
  case 0x12:
    QLocale::~QLocale((QLocale *)param_1);
    break;
  case 0x13:
    FUN_002ef910(param_1);
    break;
  case 0x14:
    FUN_002ef910(param_1);
    break;
  case 0x16:
    FUN_002ef910(param_1);
    break;
  case 0x17:
    FUN_002ef910(param_1);
    break;
  case 0x18:
    FUN_002ef910(param_1);
    break;
  case 0x1a:
    FUN_002ef910(param_1);
    break;
  case 0x1b:
    QRegExp::~QRegExp((QRegExp *)param_1);
    break;
  case 0x1c:
    FUN_002d8bd8(param_1);
    break;
  case 0x1d:
    QEasingCurve::~QEasingCurve((QEasingCurve *)param_1);
    break;
  case 0x1e:
    FUN_002ef910(param_1);
    break;
  case 0x29:
    pvVar3 = *(void **)param_1;
    if (pvVar3 == (void *)0x0) break;
    QVariant::~QVariant((QVariant *)((long)pvVar3 + 0x10));
    goto LAB_002f43c4;
  case 0x2a:
    FUN_002ef910(param_1);
    break;
  case 0x2c:
    QRegularExpression::~QRegularExpression((QRegularExpression *)param_1);
    break;
  case 0x2d:
    pvVar3 = *(void **)param_1;
    if (pvVar3 == (void *)0x0) break;
    QJsonValue::~QJsonValue((QJsonValue *)((long)pvVar3 + 0x10));
    goto LAB_002f43c4;
  case 0x2e:
    pvVar3 = *(void **)param_1;
    if (pvVar3 == (void *)0x0) break;
    QJsonObject::~QJsonObject((QJsonObject *)((long)pvVar3 + 0x10));
    goto LAB_002f43c4;
  case 0x2f:
    pvVar3 = *(void **)param_1;
    if (pvVar3 == (void *)0x0) break;
    QJsonArray::~QJsonArray((QJsonArray *)((long)pvVar3 + 0x10));
    goto LAB_002f43c4;
  case 0x30:
    QJsonDocument::~QJsonDocument((QJsonDocument *)param_1);
    break;
  case 0x31:
    cVar2 = FUN_001945f4(*(undefined8 *)param_1);
    if (cVar2 == '\0') {
      pDVar5 = *(Data **)param_1;
      iVar1 = *(int *)(pDVar5 + 8);
      pDVar4 = pDVar5 + (long)*(int *)(pDVar5 + 0xc) * 8 + 0x10;
      while (pDVar5 + (long)iVar1 * 8 + 0x10 != pDVar4) {
        pDVar4 = pDVar4 + -8;
        FUN_00198484(pDVar4);
      }
      QListData::dispose(pDVar5);
    }
    break;
  case 0x32:
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)param_1);
    break;
  case 0x33:
    FUN_002ef910(param_1);
    break;
  case 0x35:
    pvVar3 = *(void **)param_1;
    if (pvVar3 == (void *)0x0) break;
    FUN_002c0d68((long)pvVar3 + 0x10);
LAB_002f43c4:
    operator_delete(pvVar3);
    break;
  case 0x36:
    QCborArray::~QCborArray((QCborArray *)param_1);
    break;
  case 0x37:
    QCborMap::~QCborMap((QCborMap *)param_1);
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  return;
}

