// 功能：QQmlStringConverters：创建 FromString。
// rea decompile_all
// name: QQmlStringConverters::createFromString
// address: 0x2e3938
// body: available
// range: 0x2e3938-0x2e3ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlStringConverters::createFromString(int, QString const&, void*, unsigned long) */

QString QQmlStringConverters::createFromString
                  (int param_1,QString *param_2,void *param_3,ulong param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  QQmlValueTypeProvider *this;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined1 auVar4 [16];
  QString local_21;
  undefined8 local_20 [4];
  
  local_21 = (QString)0x0;
  switch(param_1) {
  case 2:
  case 3:
    QString::toDouble((bool *)param_2);
    uVar2 = FUN_002e3ab4();
    goto LAB_002e3990;
  default:
    this = (QQmlValueTypeProvider *)FUN_0030f894();
    uVar1 = QQmlValueTypeProvider::createValueFromString(this,param_1,param_2,param_3,param_4);
    return (QString)uVar1;
  case 0xe:
    uVar3 = dateFromString(param_2,(bool *)&local_21);
    goto LAB_002e39b4;
  case 0xf:
    uVar2 = timeFromString(param_2,(bool *)&local_21);
LAB_002e3990:
    *(undefined4 *)param_3 = uVar2;
    break;
  case 0x10:
    dateTimeFromString((QQmlStringConverters *)param_2,&local_21,param_3);
    uVar3 = *(undefined8 *)param_3;
    *(undefined8 *)param_3 = local_20[0];
    local_20[0] = uVar3;
    QDateTime::~QDateTime((QDateTime *)local_20);
    break;
  case 0x13:
    local_20[0] = rectFFromString(param_2,(bool *)&local_21);
    auVar4 = FUN_002e3b58(local_20);
    *(undefined1 (*) [16])param_3 = auVar4;
    break;
  case 0x14:
    uVar3 = rectFFromString(param_2,(bool *)&local_21);
    *(undefined8 *)param_3 = uVar3;
    *(undefined8 *)((long)param_3 + 8) = in_d1;
    *(undefined8 *)((long)param_3 + 0x10) = in_d2;
    *(undefined8 *)((long)param_3 + 0x18) = in_d3;
    break;
  case 0x15:
    local_20[0] = sizeFFromString(param_2,(bool *)&local_21);
    uVar3 = FUN_002e3b24(local_20);
    goto LAB_002e39b4;
  case 0x16:
    uVar3 = sizeFFromString(param_2,(bool *)&local_21);
    goto LAB_002e3a08;
  case 0x19:
    local_20[0] = pointFFromString(param_2,(bool *)&local_21);
    uVar3 = FUN_002e3af0(local_20);
LAB_002e39b4:
    *(undefined8 *)param_3 = uVar3;
    break;
  case 0x1a:
    uVar3 = pointFFromString(param_2,(bool *)&local_21);
LAB_002e3a08:
    *(undefined8 *)param_3 = uVar3;
    *(undefined8 *)((long)param_3 + 8) = in_d1;
  }
  return local_21;
}

