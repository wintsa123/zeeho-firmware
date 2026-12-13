// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::toVariant 的调用。
// rea decompile_all
// name: FUN_0032c384
// address: 0x32c384
// body: available
// range: 0x32c384-0x32c57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032c384(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  QString *pQVar3;
  String *pSVar4;
  long lVar5;
  QString *this;
  int iVar6;
  undefined8 *puVar7;
  double dVar8;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  QDateTime aQStack_28 [8];
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 *local_10 [2];
  
  FUN_001c0778(&local_20,param_1);
  pEVar1 = local_20;
  this = (QString *)local_10;
  if (1 < param_4 - 1U) {
    FUN_001be5a8(this,"Qt.formatDate(): Invalid arguments",0xffffffff);
    uVar2 = QV4::ExecutionEngine::throwError(pEVar1,this);
    pQVar3 = this;
    goto LAB_0032c3e8;
  }
  QV4::ExecutionEngine::toVariant((Value *)local_20,(int)param_3,true);
  QVariant::toDateTime();
  local_40 = QDateTime::date();
  QDateTime::~QDateTime(aQStack_28);
  QVariant::~QVariant((QVariant *)this);
  pQVar3 = (QString *)&local_38;
  local_38 = &QArrayData::shared_null;
  if (param_4 == 2) {
    puVar7 = *(undefined8 **)(local_20 + 8);
    *(undefined8 **)(local_20 + 8) = puVar7 + 1;
    local_30 = puVar7;
    pSVar4 = QV4::Value::as<QV4::String>((Value *)(param_3 + 8));
    if (pSVar4 == (String *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pSVar4;
    }
    *puVar7 = uVar2;
    lVar5 = FUN_001d62f8(&local_30);
    pEVar1 = local_20;
    if (lVar5 == 0) {
      if (*(ulong *)(param_3 + 8) >> 0x2f < 7) {
        FUN_001be5a8(this,"Qt.formatDate(): Invalid date format",0xffffffff);
        uVar2 = QV4::ExecutionEngine::throwError(pEVar1,this);
        FUN_001be5ec(this);
        goto LAB_0032c3e8;
      }
      dVar8 = (double)FUN_00259d84((Value *)(param_3 + 8));
      iVar6 = (int)dVar8;
      goto LAB_0032c518;
    }
    FUN_00214b30(aQStack_28,puVar7);
    QDate::toString((QString *)&local_40);
    puVar7 = local_38;
    local_38 = local_10[0];
    local_10[0] = puVar7;
    FUN_001be5ec(this);
    this = (QString *)aQStack_28;
  }
  else {
    iVar6 = 6;
LAB_0032c518:
    QDate::toString(this,&local_40,iVar6);
    puVar7 = local_38;
    local_38 = local_10[0];
    local_10[0] = puVar7;
  }
  FUN_001be5ec(this);
  uVar2 = QV4::ExecutionEngine::newString(local_20,pQVar3);
LAB_0032c3e8:
  FUN_001be5ec(pQVar3);
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar2;
}

