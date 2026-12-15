// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: QQmlListModel::append
// address: 0x345a98
// body: available
// range: 0x345a98-0x345d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::append(QQmlV4Function*) */

void __thiscall QQmlListModel::append(QQmlListModel *this,QQmlV4Function *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Object *pOVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  QObject *pQVar8;
  Object *pOVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 *local_28;
  undefined8 *local_20;
  undefined1 auStack_18 [8];
  undefined8 local_10 [2];
  
  pQVar8 = *(QObject **)param_1;
  if ((int)*(undefined8 *)(pQVar8 + 0x28) != 1) {
    QtQml::qmlWarning((QtQml *)this,pQVar8);
    FUN_003465a0(auStack_18,"append: value is not an object",0,0xffffffff);
    FUN_002d188c((Value *)local_10,auStack_18);
    FUN_001be5ec(auStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    return;
  }
  pOVar9 = *(Object **)(param_1 + 0x10);
  local_10[0] = *(undefined8 *)(pQVar8 + 0x30);
  puVar11 = *(undefined8 **)(pOVar9 + 8);
  *(undefined8 **)(pOVar9 + 8) = puVar11 + 1;
  local_28 = puVar11;
  pOVar5 = QV4::Value::as<QV4::Object>((Value *)local_10);
  if (pOVar5 == (Object *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)pOVar5;
  }
  *puVar11 = uVar6;
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 1) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x30);
  }
  puVar10 = *(undefined8 **)(pOVar9 + 8);
  *(undefined8 **)(pOVar9 + 8) = puVar10 + 1;
  puVar7 = (undefined8 *)FUN_002237bc((Value *)local_10);
  if (puVar7 == (undefined8 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar7;
  }
  *puVar10 = uVar6;
  cVar1 = FUN_001c05cc(puVar10);
  iVar2 = (int)this;
  if (cVar1 == '\0') {
    auVar13 = FUN_002127a0(&local_28);
    if (auVar13._0_8_ == 0) {
      QtQml::qmlWarning((QtQml *)this,auVar13._8_8_);
      FUN_003465a0(auStack_18,"append: value is not an object",0,0xffffffff);
      FUN_002d188c((Value *)local_10,auStack_18);
      FUN_001be5ec(auStack_18);
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
      goto LAB_00345c14;
    }
    if (this[0x2a] == (QQmlListModel)0x0) {
      emitItemsAboutToBeInserted(iVar2,**(int **)(this + 0x38));
      uVar6 = FUN_002127a0(&local_28);
      FUN_00342234(*(undefined8 *)(this + 0x38),uVar6);
    }
    else {
      emitItemsAboutToBeInserted(iVar2,*(int *)(*(long *)(this + 0x40) + 4));
      FUN_002127a0(&local_28);
      QV4::ExecutionEngine::variantMapFromJS(pOVar9);
      local_10[0] = FUN_00345400(auStack_18,this);
      FUN_00347bb4(this + 0x40,(Value *)local_10);
      FUN_002a740c(auStack_18);
    }
  }
  else {
    local_20 = *(undefined8 **)(pOVar9 + 8);
    *(undefined8 **)(pOVar9 + 8) = local_20 + 1;
    *local_20 = 0;
    iVar3 = FUN_0021e234(puVar10);
    if (iVar3 < 1) goto LAB_00345c14;
    iVar4 = count(this);
    iVar12 = 0;
    emitItemsAboutToBeInserted(iVar2,iVar4);
    do {
      uVar6 = FUN_0022361c(puVar10,iVar12,0,0);
      FUN_0033fb88(&local_20,uVar6);
      if (this[0x2a] == (QQmlListModel)0x0) {
        uVar6 = FUN_002127a0(&local_20);
        FUN_00342234(*(undefined8 *)(this + 0x38),uVar6);
      }
      else {
        FUN_002127a0(&local_20);
        QV4::ExecutionEngine::variantMapFromJS(pOVar9);
        local_10[0] = FUN_00345400(auStack_18,this);
        FUN_00347bb4(this + 0x40,(Value *)local_10);
        FUN_002a740c(auStack_18);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar3);
  }
  emitItemsInserted(this);
LAB_00345c14:
  *(undefined8 **)(pOVar9 + 8) = puVar11;
  return;
}

