// 功能：功能未能确认；可见对 engine、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQmlListModel::set
// address: 0x345d90
// body: available
// range: 0x345d90-0x34600b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::set(int, QQmlV4Handle const&) */

void __thiscall QQmlListModel::set(QQmlListModel *this,int param_1,QQmlV4Handle *param_2)

{
  int iVar1;
  Object *pOVar2;
  Object *pOVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QObject *extraout_x1;
  undefined8 **ppuVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  undefined8 *local_28;
  undefined8 *puStack_20;
  undefined8 *local_18;
  undefined8 local_10 [2];
  
  pOVar2 = (Object *)engine(this);
  puVar7 = *(undefined8 **)(pOVar2 + 8);
  local_10[0] = *(undefined8 *)param_2;
  *(undefined8 **)(pOVar2 + 8) = puVar7 + 1;
  local_28 = puVar7;
  pOVar3 = QV4::Value::as<QV4::Object>((Value *)local_10);
  if (pOVar3 == (Object *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pOVar3;
  }
  *puVar7 = uVar4;
  auVar8 = FUN_002127a0(&local_28);
  if (auVar8._0_8_ == 0) {
    ppuVar6 = &local_18;
    QtQml::qmlWarning((QtQml *)this,auVar8._8_8_);
    FUN_003465a0(ppuVar6,"set: value is not an object",0,0xffffffff);
    FUN_002d188c((Value *)local_10,ppuVar6);
  }
  else {
    iVar1 = count(this);
    if ((param_1 <= iVar1) && (-1 < param_1)) {
      iVar1 = count(this);
      if (iVar1 == param_1) {
        emitItemsAboutToBeInserted((int)this,param_1);
        if (this[0x2a] == (QQmlListModel)0x0) {
          uVar4 = FUN_002127a0(&local_28);
          FUN_003421f8(*(undefined8 *)(this + 0x38),param_1,uVar4);
        }
        else {
          FUN_002127a0(&local_28);
          QV4::ExecutionEngine::variantMapFromJS(pOVar2);
          local_10[0] = FUN_00345400(&local_18,this);
          FUN_00347bb4(this + 0x40,(Value *)local_10);
          FUN_002a740c(&local_18);
        }
        emitItemsInserted(this);
      }
      else {
        local_18 = &QArrayData::shared_null;
        if (this[0x2a] == (QQmlListModel)0x0) {
          uVar4 = FUN_002127a0(&local_28);
          FUN_00342960(*(undefined8 *)(this + 0x38),param_1,uVar4,&local_18);
        }
        else {
          puVar5 = (undefined8 *)FUN_00348584(this + 0x40,param_1);
          uVar4 = *puVar5;
          FUN_002127a0(&local_28);
          QV4::ExecutionEngine::variantMapFromJS(pOVar2);
          FUN_00345198(uVar4,(Value *)local_10,&local_18);
          FUN_002a740c((Value *)local_10);
        }
        if (*(int *)((long)local_18 + 4) != 0) {
          emitItemsChanged((int)this,param_1,(QVector *)0x1);
        }
        FUN_001f5d2c(&local_18);
      }
      goto LAB_00345e40;
    }
    ppuVar6 = &puStack_20;
    QtQml::qmlWarning((QtQml *)this,extraout_x1);
    FUN_003465a0(ppuVar6,"set: index %1 out of range",0,0xffffffff);
    QString::arg(&local_18,ppuVar6,(long)param_1,0,10,0x20);
    FUN_002d188c((Value *)local_10,&local_18);
    FUN_001be5ec(&local_18);
  }
  FUN_001be5ec(ppuVar6);
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
LAB_00345e40:
  *(undefined8 **)(pOVar2 + 8) = puVar7;
  return;
}

