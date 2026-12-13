// 功能：功能未能确认；可见对 QJsonValue::type、QJsonValue::toObject 的调用。
// rea decompile_all
// name: FUN_00399e50
// address: 0x399e50
// body: available
// range: 0x399e50-0x399fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00399e50(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  QString aQStack_48 [8];
  undefined8 local_40;
  QJsonObject aQStack_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *param_1 = 1;
  *(undefined4 *)(param_1 + 1) = 0;
  iVar2 = QJsonValue::type();
  if (iVar2 == 5) {
    QJsonValue::toObject();
    FUN_0021e650(&local_28,"value");
    QJsonObject::value((QJsonValue *)&local_18,aQStack_38,local_28,uStack_20);
    QJsonValue::toString();
    QVersionNumber::fromString(aQStack_48,(int *)0x0);
    uVar3 = *param_1;
    *param_1 = local_40;
    local_40 = uVar3;
    FUN_003871d8((QString *)&local_40);
    FUN_001f37ac(aQStack_48);
    QJsonValue::~QJsonValue((QJsonValue *)&local_18);
    FUN_0021e650(&local_28,&DAT_00434818);
    QJsonObject::value((QJsonValue *)&local_18,aQStack_38,local_28,uStack_20);
    lVar4 = 0;
    QJsonValue::toString();
    QJsonValue::~QJsonValue((QJsonValue *)&local_18);
    do {
      FUN_0021e650((QJsonValue *)&local_18,&DAT_0043c11e + lVar4 * 3);
      cVar1 = QString::operator==((QString *)&local_40,local_18,uStack_10);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 1) = (int)lVar4;
        break;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 6);
    FUN_001f37ac((QString *)&local_40);
    QJsonObject::~QJsonObject(aQStack_38);
  }
  return param_1;
}

