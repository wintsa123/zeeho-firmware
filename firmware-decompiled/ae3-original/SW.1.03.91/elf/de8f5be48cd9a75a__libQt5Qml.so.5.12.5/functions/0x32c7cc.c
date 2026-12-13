// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::toVariant 的调用。
// rea decompile_all
// name: FUN_0032c7cc
// address: 0x32c7cc
// body: available
// range: 0x32c7cc-0x32c9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032c7cc(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  String *pSVar3;
  long lVar4;
  QString *this;
  int iVar5;
  undefined8 *puVar6;
  double dVar7;
  QString aQStack_40 [8];
  undefined8 *local_38;
  undefined8 *local_30;
  QString aQStack_28 [8];
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 *local_10 [2];
  
  FUN_001c0778(&local_20,param_1);
  pEVar1 = local_20;
  this = (QString *)local_10;
  if (1 < param_4 - 1U) {
    FUN_001be5a8(this,"Qt.formatDateTime(): Invalid arguments",0xffffffff);
    uVar2 = QV4::ExecutionEngine::throwError(pEVar1,this);
    FUN_001be5ec(this);
    goto LAB_0032c834;
  }
  QV4::ExecutionEngine::toVariant((Value *)local_20,(int)param_3,true);
  QVariant::toDateTime();
  QVariant::~QVariant((QVariant *)this);
  local_38 = &QArrayData::shared_null;
  if (param_4 == 2) {
    puVar6 = *(undefined8 **)(local_20 + 8);
    *(undefined8 **)(local_20 + 8) = puVar6 + 1;
    local_30 = puVar6;
    pSVar3 = QV4::Value::as<QV4::String>((Value *)(param_3 + 8));
    if (pSVar3 == (String *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pSVar3;
    }
    *puVar6 = uVar2;
    lVar4 = FUN_001d62f8(&local_30);
    pEVar1 = local_20;
    if (lVar4 != 0) {
      FUN_00214b30(aQStack_28,puVar6);
      QDateTime::toString(aQStack_40);
      puVar6 = local_38;
      local_38 = local_10[0];
      local_10[0] = puVar6;
      FUN_001be5ec(this);
      this = aQStack_28;
      goto LAB_0032c910;
    }
    if (6 < *(ulong *)(param_3 + 8) >> 0x2f) {
      dVar7 = (double)FUN_00259d84((Value *)(param_3 + 8));
      iVar5 = (int)dVar7;
      goto LAB_0032c950;
    }
    FUN_001be5a8(this,"Qt.formatDateTime(): Invalid datetime format",0xffffffff);
    uVar2 = QV4::ExecutionEngine::throwError(pEVar1,this);
    FUN_001be5ec(this);
  }
  else {
    iVar5 = 6;
LAB_0032c950:
    QDateTime::toString(this,aQStack_40,iVar5);
    puVar6 = local_38;
    local_38 = local_10[0];
    local_10[0] = puVar6;
LAB_0032c910:
    FUN_001be5ec(this);
    uVar2 = QV4::ExecutionEngine::newString(local_20,(QString *)&local_38);
  }
  FUN_001be5ec((QString *)&local_38);
  QDateTime::~QDateTime((QDateTime *)aQStack_40);
LAB_0032c834:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar2;
}

