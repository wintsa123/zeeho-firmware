// 功能：功能未能确认；可见对 QString::toDouble、QVariant::QVariant 的调用。
// rea decompile_all
// name: QQmlStringConverters::variantFromString
// address: 0x2e3744
// body: available
// range: 0x2e3744-0x2e3937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlStringConverters::variantFromString(QString const&, int, bool*) */

void QQmlStringConverters::variantFromString(QString *param_1,int param_2,bool *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QVariant *in_x8;
  undefined1 local_30 [16];
  undefined8 local_20 [4];
  
  switch(param_2) {
  case 2:
    QString::toDouble((bool *)param_1);
    iVar3 = FUN_002e3ab4();
    ::QVariant::QVariant(in_x8,iVar3);
    return;
  case 3:
    QString::toDouble((bool *)param_1);
    uVar1 = FUN_002e3ab4();
    ::QVariant::QVariant(in_x8,uVar1);
    return;
  default:
    iVar3 = FUN_0030f894();
    QQmlValueTypeProvider::createVariantFromString
              (iVar3,(QString *)(ulong)(uint)param_2,(bool *)param_1);
    return;
  case 0xe:
    local_20[0] = dateFromString(param_1,param_3);
    iVar3 = 0xe;
    puVar5 = local_20;
    break;
  case 0xf:
    uVar2 = timeFromString(param_1,param_3);
    iVar3 = 0xf;
    puVar5 = local_20;
    local_20[0] = CONCAT44(local_20[0]._4_4_,uVar2);
    break;
  case 0x10:
    dateTimeFromString((QQmlStringConverters *)param_1,(QString *)param_3,(bool *)0x2e3788);
    ::QVariant::QVariant(in_x8,0x10,(QDateTime *)local_20,0);
    QDateTime::~QDateTime((QDateTime *)local_20);
    return;
  case 0x13:
    local_20[0] = rectFFromString(param_1,param_3);
    local_30 = FUN_002e3b58(local_20);
    puVar5 = (undefined8 *)local_30;
    iVar3 = 0x13;
    break;
  case 0x14:
    local_20[0] = rectFFromString(param_1,param_3);
    puVar5 = local_20;
    iVar3 = 0x14;
    break;
  case 0x15:
    local_20[0] = sizeFFromString(param_1,param_3);
    uVar4 = FUN_002e3b24(local_20);
    local_30._0_8_ = uVar4;
    iVar3 = 0x15;
    puVar5 = (undefined8 *)local_30;
    break;
  case 0x16:
    local_20[0] = sizeFFromString(param_1,param_3);
    puVar5 = local_20;
    iVar3 = 0x16;
    break;
  case 0x19:
    local_20[0] = pointFFromString(param_1,param_3);
    uVar4 = FUN_002e3af0(local_20);
    local_30._0_8_ = uVar4;
    iVar3 = 0x19;
    puVar5 = (undefined8 *)local_30;
    break;
  case 0x1a:
    local_20[0] = pointFFromString(param_1,param_3);
    puVar5 = local_20;
    iVar3 = 0x1a;
  }
  ::QVariant::QVariant(in_x8,iVar3,puVar5,0);
  return;
}

