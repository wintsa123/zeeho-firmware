// 功能：功能未能确认；可见对 QJSValue::QJSValue、QJsonArray::QJsonArray 的调用。
// rea decompile_all
// name: FUN_00255744
// address: 0x255744
// body: available
// range: 0x255744-0x2558a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255744(QJsonArray *param_1,uint param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00255650();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (param_2 == 0x2b || param_2 == 0) {
    return;
  }
  uVar1 = FUN_001b9f00();
  if (param_2 == uVar1) {
    QJSValue::QJSValue((QJSValue *)param_1,1);
  }
  else {
    if (param_2 - 1 < 3 || (param_2 & 0xffffffdf) == 6) goto LAB_002557a8;
    if (param_2 == 0x27) {
      *(undefined8 *)param_1 = 0;
      goto LAB_002557a8;
    }
    if (param_2 != 10) {
      if (param_2 == 0x29) {
        *(undefined8 *)param_1 = 0;
        *(undefined4 *)(param_1 + 8) = 0x80000000;
        *(undefined4 *)(param_1 + 0x20) = 0x29;
      }
      else {
        uVar1 = FUN_00242998();
        if (param_2 == uVar1) {
          *(uint *)(param_1 + 0x20) = param_2;
          *(undefined8 **)param_1 = &QListData::shared_null;
        }
        else {
          uVar1 = FUN_0025a5f8();
          if (param_2 == uVar1) {
            *(undefined8 *)param_1 = 0;
            *(uint *)(param_1 + 0x20) = param_2;
          }
          else if (param_2 == 0x2f) {
            *(undefined4 *)(param_1 + 0x20) = 0x2f;
            QJsonArray::QJsonArray(param_1);
          }
          else if (param_2 == 0x2e) {
            *(undefined4 *)(param_1 + 0x20) = 0x2e;
            QJsonObject::QJsonObject((QJsonObject *)param_1);
          }
          else if (param_2 == 0x2d) {
            *(undefined4 *)(param_1 + 0x20) = 0x2d;
            QJsonValue::QJsonValue((QJsonValue *)param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
            QVariant::QVariant((QVariant *)param_1,param_2,(void *)0x0);
          }
        }
      }
      *(QJsonArray **)(param_1 + 0x18) = param_1;
      return;
    }
    *(undefined8 **)param_1 = &QArrayData::shared_null;
  }
  *(QJsonArray **)(param_1 + 0x18) = param_1;
LAB_002557a8:
  *(uint *)(param_1 + 0x20) = param_2;
  return;
}

