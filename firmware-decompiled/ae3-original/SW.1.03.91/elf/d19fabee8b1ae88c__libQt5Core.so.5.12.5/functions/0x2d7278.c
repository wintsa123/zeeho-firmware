// 功能：功能未能确认；可见对 QDateTime、QUrl 的调用。
// rea decompile_all
// name: QMetaType::destruct
// address: 0x2d7278
// body: available
// range: 0x2d7278-0x2d75ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::destruct(int, void*) */

void QMetaType::destruct(int param_1,void *param_2)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  code *pcVar4;
  undefined8 local_8;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xe:
  case 0xf:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2a:
  case 0x2b:
  case 0x33:
  case 0x34:
    break;
  case 8:
    FUN_0028f3ac(param_2);
    break;
  case 9:
    FUN_0028de74(param_2);
    break;
  case 10:
    FUN_00198570(param_2);
    break;
  case 0xb:
    FUN_0019e79c(param_2);
    break;
  case 0xc:
  case 0xd:
    FUN_00198484(param_2);
    break;
  case 0x10:
    QDateTime::~QDateTime(param_2);
    break;
  case 0x11:
    QUrl::~QUrl(param_2);
    break;
  case 0x12:
    QLocale::~QLocale(param_2);
    break;
  case 0x1b:
    QRegExp::~QRegExp(param_2);
    break;
  case 0x1c:
    FUN_002d8bd8(param_2);
    break;
  case 0x1d:
    QEasingCurve::~QEasingCurve(param_2);
    break;
  case 0x29:
    ::QVariant::~QVariant(param_2);
    break;
  case 0x2c:
    QRegularExpression::~QRegularExpression(param_2);
    break;
  case 0x2d:
    QJsonValue::~QJsonValue(param_2);
    break;
  case 0x2e:
    QJsonObject::~QJsonObject(param_2);
    break;
  case 0x2f:
    QJsonArray::~QJsonArray(param_2);
    break;
  case 0x30:
    QJsonDocument::~QJsonDocument(param_2);
    break;
  case 0x31:
    FUN_00219bb8(param_2);
    break;
  case 0x32:
    QPersistentModelIndex::~QPersistentModelIndex(param_2);
    break;
  case 0x35:
    if (*(long *)((long)param_2 + 8) != 0) {
      QCborValue::dispose(param_2);
    }
    break;
  case 0x36:
    QCborArray::~QCborArray(param_2);
    break;
  case 0x37:
    QCborMap::~QCborMap(param_2);
    break;
  default:
    if (0x3ff < param_1) {
      plVar1 = (long *)FUN_002d446c();
      local_8 = FUN_002d45f4();
      FUN_002cc9fc(&local_8);
      if ((plVar1 == (long *)0x0) || (*(int *)(*plVar1 + 4) < param_1 + -0x3ff)) {
        FUN_0020d124(&local_8);
      }
      else {
        lVar2 = FUN_002d87e0(plVar1,param_1 + -0x400);
        pcVar3 = *(code **)(lVar2 + 0x38);
        pcVar4 = *(code **)(lVar2 + 0x18);
        FUN_0020d124(&local_8);
        if (pcVar3 == (code *)0x0) {
          (*pcVar4)(param_2);
        }
        else {
          (*pcVar3)(param_1,param_2);
        }
      }
    }
    break;
  case 0x40:
    FUN_002d3910(0x40,param_2);
    break;
  case 0x41:
    FUN_002d3910(0x41,param_2);
    break;
  case 0x42:
    FUN_002d3910(0x42,param_2);
    break;
  case 0x43:
    FUN_002d3910(0x43,param_2);
    break;
  case 0x44:
    FUN_002d3910(0x44,param_2);
    break;
  case 0x45:
    FUN_002d3910(0x45,param_2);
    break;
  case 0x46:
    FUN_002d3910(0x46,param_2);
    break;
  case 0x47:
    FUN_002d3910(0x47,param_2);
    break;
  case 0x48:
    FUN_002d3910(0x48,param_2);
    break;
  case 0x49:
    FUN_002d3910(0x49,param_2);
    break;
  case 0x4a:
    FUN_002d3910(0x4a,param_2);
    break;
  case 0x4b:
    FUN_002d3910(0x4b,param_2);
    break;
  case 0x4c:
    FUN_002d3910(0x4c,param_2);
    break;
  case 0x4d:
    FUN_002d3910(0x4d,param_2);
    break;
  case 0x4e:
    FUN_002d3910(0x4e,param_2);
    break;
  case 0x4f:
    FUN_002d3910(0x4f,param_2);
    break;
  case 0x50:
    FUN_002d3910(0x50,param_2);
    break;
  case 0x51:
    FUN_002d3910(0x51,param_2);
    break;
  case 0x52:
    FUN_002d3910(0x52,param_2);
    break;
  case 0x53:
    FUN_002d3910(0x53,param_2);
    break;
  case 0x54:
    FUN_002d3910(0x54,param_2);
    break;
  case 0x55:
    FUN_002d3910(0x55,param_2);
    break;
  case 0x56:
    FUN_002d3910(0x56,param_2);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      (**(code **)(qMetaTypeWidgetsHelper + 0x18))(param_2);
    }
  }
  return;
}

