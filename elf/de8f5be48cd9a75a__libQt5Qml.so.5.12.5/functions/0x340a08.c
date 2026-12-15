// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_00340a08
// address: 0x340a08
// body: available
// range: 0x340a08-0x340bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Private * FUN_00340a08(Private *param_1,undefined8 param_2,long param_3,QQmlListModel *param_4,
                      ExecutionEngine *param_5)

{
  char cVar1;
  int iVar2;
  QMap *pQVar3;
  QQmlListModel *this;
  QQmlContext *pQVar4;
  ListModel *pLVar5;
  long local_18;
  QVariant aQStack_10 [16];
  
  pQVar3 = (QMap *)FUN_003465ec();
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0:
    if ((*(ulong *)pQVar3 & 1) == 0) {
      return param_1;
    }
    FUN_0033f934((QString *)&local_18,pQVar3,param_4);
    QVariant::QVariant(aQStack_10,(QString *)&local_18);
    std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    FUN_001be5ec((QString *)&local_18);
    return param_1;
  case 1:
    QVariant::QVariant(aQStack_10,*(double *)pQVar3);
    break;
  case 2:
    QVariant::QVariant(aQStack_10,(bool)*pQVar3);
    break;
  case 3:
    pLVar5 = *(ListModel **)pQVar3;
    if (pLVar5 == (ListModel *)0x0) {
      return param_1;
    }
    if (*(long *)(pLVar5 + 0x18) == 0) {
      this = operator_new(0x50);
      QQmlListModel::QQmlListModel(this,param_4,pLVar5,param_5,(QObject *)0x0);
      *(QQmlListModel **)(pLVar5 + 0x18) = this;
      pQVar4 = (QQmlContext *)QQmlEngine::contextForObject((QObject *)param_4);
      QQmlEngine::setContextForObject((QObject *)this,pQVar4);
    }
    local_18 = *(long *)(pLVar5 + 0x18);
    goto LAB_00340b5c;
  case 4:
    local_18 = FUN_001c2f98(pQVar3);
    if (local_18 == 0) {
      return param_1;
    }
LAB_00340b5c:
    FUN_00347698(aQStack_10,&local_18);
    break;
  case 5:
    cVar1 = FUN_0033ec1c(pQVar3);
    if (cVar1 == '\0') {
      return param_1;
    }
    QVariant::QVariant(aQStack_10,pQVar3);
    break;
  case 6:
    cVar1 = FUN_0033ec1c(pQVar3);
    if (cVar1 == '\0') {
      return param_1;
    }
    QVariant::QVariant(aQStack_10,(QDateTime *)pQVar3);
    break;
  case 7:
    cVar1 = FUN_0033ec1c(pQVar3);
    if (cVar1 == '\0') {
      return param_1;
    }
    iVar2 = FUN_001b9f00();
    QVariant::QVariant(aQStack_10,iVar2,pQVar3,0);
    break;
  default:
    goto switchD_00340a60_default;
  }
  std::swap<QVariant::Private>(param_1,(Private *)aQStack_10);
  QVariant::~QVariant(aQStack_10);
switchD_00340a60_default:
  return param_1;
}

