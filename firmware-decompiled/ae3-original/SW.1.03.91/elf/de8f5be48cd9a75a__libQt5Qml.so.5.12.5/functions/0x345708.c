// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: QQmlListModel::insert
// address: 0x345708
// body: available
// range: 0x345708-0x345a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::insert(QQmlV4Function*) */

void __thiscall QQmlListModel::insert(QQmlListModel *this,QQmlV4Function *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  Object *pOVar6;
  QObject *pQVar7;
  QObject *extraout_x1;
  undefined8 **ppuVar8;
  Object *pOVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 local_10 [2];
  
  pQVar7 = *(QObject **)param_1;
  if ((int)*(undefined8 *)(pQVar7 + 0x28) != 2) {
    QtQml::qmlWarning((QtQml *)this,pQVar7);
    FUN_003465a0(&puStack_18,"insert: value is not an object",0,0xffffffff);
    FUN_002d188c((QQmlInfo *)local_10,&puStack_18);
    FUN_001be5ec(&puStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    return;
  }
  pOVar9 = *(Object **)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(pQVar7 + 0x30);
  puVar10 = *(undefined8 **)(pOVar9 + 8);
  *(undefined8 **)(pOVar9 + 8) = puVar10 + 1;
  *puVar10 = uVar5;
  auVar13 = FUN_001ebd34(puVar10);
  pQVar7 = auVar13._8_8_;
  iVar2 = auVar13._0_4_;
  if ((iVar2 < 0) || (iVar3 = count(this), pQVar7 = extraout_x1, iVar3 < iVar2)) {
    ppuVar8 = &local_20;
    QtQml::qmlWarning((QtQml *)this,pQVar7);
    FUN_003465a0(ppuVar8,"insert: index %1 out of range",0,0xffffffff);
    QString::arg(&puStack_18,ppuVar8,(long)iVar2,0,10,0x20);
    FUN_002d188c((QQmlInfo *)local_10,&puStack_18);
    FUN_001be5ec(&puStack_18);
LAB_003457c4:
    FUN_001be5ec(ppuVar8);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  else {
    if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
      local_10[0] = 0;
    }
    else {
      local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x38);
    }
    puVar12 = *(undefined8 **)(pOVar9 + 8);
    *(undefined8 **)(pOVar9 + 8) = puVar12 + 1;
    local_28 = puVar12;
    pOVar6 = QV4::Value::as<QV4::Object>((Value *)local_10);
    if (pOVar6 == (Object *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pOVar6;
    }
    *puVar12 = uVar5;
    if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
      local_10[0] = 0;
    }
    else {
      local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x38);
    }
    puVar11 = *(undefined8 **)(pOVar9 + 8);
    *(undefined8 **)(pOVar9 + 8) = puVar11 + 1;
    puVar12 = (undefined8 *)FUN_002237bc((QQmlInfo *)local_10);
    if (puVar12 == (undefined8 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar12;
    }
    *puVar11 = uVar5;
    cVar1 = FUN_001c05cc(puVar11);
    if (cVar1 == '\0') {
      auVar14 = FUN_002127a0(&local_28);
      if (auVar14._0_8_ == 0) {
        ppuVar8 = &puStack_18;
        QtQml::qmlWarning((QtQml *)this,auVar14._8_8_);
        FUN_003465a0(ppuVar8,"insert: value is not an object",0,0xffffffff);
        FUN_002d188c((QQmlInfo *)local_10,ppuVar8);
        goto LAB_003457c4;
      }
      emitItemsAboutToBeInserted((int)this,iVar2);
      if (this[0x2a] == (QQmlListModel)0x0) {
        uVar5 = FUN_002127a0(&local_28);
        FUN_003421f8(*(undefined8 *)(this + 0x38),auVar13._0_8_ & 0xffffffff,uVar5);
      }
      else {
        FUN_002127a0(&local_28);
        QV4::ExecutionEngine::variantMapFromJS(pOVar9);
        local_10[0] = FUN_00345400(&puStack_18,this);
        FUN_003485b8(this + 0x40,auVar13._0_8_ & 0xffffffff,(QQmlInfo *)local_10);
        FUN_002a740c(&puStack_18);
      }
    }
    else {
      local_20 = *(undefined8 **)(pOVar9 + 8);
      *(undefined8 **)(pOVar9 + 8) = local_20 + 1;
      *local_20 = 0;
      iVar4 = FUN_0021e234(puVar11);
      emitItemsAboutToBeInserted((int)this,iVar2);
      for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        uVar5 = FUN_0022361c(puVar11,iVar3,0,0);
        FUN_0033fb88(&local_20,uVar5);
        if (this[0x2a] == (QQmlListModel)0x0) {
          uVar5 = FUN_002127a0(&local_20);
          FUN_003421f8(*(undefined8 *)(this + 0x38),iVar2 + iVar3,uVar5);
        }
        else {
          FUN_002127a0(&local_20);
          QV4::ExecutionEngine::variantMapFromJS(pOVar9);
          local_10[0] = FUN_00345400(&puStack_18,this);
          FUN_003485b8(this + 0x40,iVar2 + iVar3,(QQmlInfo *)local_10);
          FUN_002a740c(&puStack_18);
        }
      }
    }
    emitItemsInserted(this);
  }
  *(undefined8 **)(pOVar9 + 8) = puVar10;
  return;
}

