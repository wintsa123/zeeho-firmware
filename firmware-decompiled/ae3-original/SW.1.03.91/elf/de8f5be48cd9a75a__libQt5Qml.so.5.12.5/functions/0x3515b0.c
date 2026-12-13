// 功能：QQmlDelegateModel：设置 RootIndex。
// rea decompile_all
// name: QQmlDelegateModel::setRootIndex
// address: 0x3515b0
// body: available
// range: 0x3515b0-0x35176b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::setRootIndex(QVariant const&) */

void __thiscall QQmlDelegateModel::setRootIndex(QQmlDelegateModel *this,QVariant *param_1)

{
  QQmlAdaptorModel *this_00;
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  QQmlContext *this_01;
  QQmlEngine *pQVar6;
  long lVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(this + 8);
  iVar3 = ::QVariant::userType();
  if (iVar3 == 0x2a) {
    puVar5 = (undefined8 *)::QVariant::constData();
    local_30 = *puVar5;
    uStack_28 = puVar5[1];
    local_20 = puVar5[2];
  }
  else {
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    cVar1 = ::QVariant::convert((int)param_1,(void *)0x2a);
    if (cVar1 == '\0') {
      local_30 = 0xffffffffffffffff;
      uStack_28 = 0;
      local_20 = 0;
    }
    else {
      local_30 = local_18;
      uStack_28 = uStack_10;
      local_20 = local_8;
    }
  }
  this_00 = (QQmlAdaptorModel *)(lVar7 + 0x88);
  cVar1 = QPersistentModelIndex::operator!=
                    ((QPersistentModelIndex *)(lVar7 + 0xb8),(QModelIndex *)&local_30);
  if ((cVar1 != '\0') || (cVar2 = QQmlAdaptorModel::isValid(this_00), cVar2 == '\0')) {
    iVar3 = *(int *)(lVar7 + 0x228);
    QPersistentModelIndex::operator=
              ((QPersistentModelIndex *)(lVar7 + 0xb8),(QModelIndex *)&local_30);
    cVar2 = QQmlAdaptorModel::isValid(this_00);
    if ((cVar2 == '\0') && (*(long *)(lVar7 + 0x90) != 0)) {
      FUN_003498f0(lVar7);
      FUN_001b91b4((QVariant *)&local_18,lVar7 + 0xc0);
      this_01 = (QQmlContext *)FUN_001c2f98(lVar7 + 0x1e8);
      pQVar6 = (QQmlEngine *)QQmlContext::engine(this_01);
      QQmlAdaptorModel::setModel(this_00,(QVariant *)&local_18,(QObject *)this,pQVar6);
      ::QVariant::~QVariant((QVariant *)&local_18);
      FUN_003495ac(lVar7);
    }
    cVar2 = FUN_00354a48(this_00);
    if (cVar2 != '\0') {
      FUN_00354a5c(this_00);
    }
    if ((*(byte *)(lVar7 + 0x234) & 1) != 0) {
      iVar4 = QQmlAdaptorModel::rowCount(this_00);
      if (iVar3 != 0) {
        _q_itemsRemoved(this,0,iVar3);
      }
      if (iVar4 != 0) {
        _q_itemsInserted(this,0,iVar4);
      }
    }
    if (cVar1 != '\0') {
      rootIndexChanged(this);
    }
  }
  return;
}

