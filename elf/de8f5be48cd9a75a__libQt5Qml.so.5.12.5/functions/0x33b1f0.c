// 功能：功能未能确认；可见对 QQmlIncubator::QQmlIncubator、QQmlIncubator::clear 的调用。
// rea decompile_all
// name: QQmlTableInstanceModel::incubateModelItem
// address: 0x33b1f0
// body: available
// range: 0x33b1f0-0x33b333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::incubateModelItem(QQmlDelegateModelItem*, QQmlIncubator::IncubationMode)
    */

void __thiscall
QQmlTableInstanceModel::incubateModelItem(QQmlTableInstanceModel *this,long param_1,int param_3)

{
  QQmlTableInstanceModel *pQVar1;
  undefined8 uVar2;
  int iVar3;
  QQmlIncubator *this_00;
  QQmlContextData *this_01;
  long lVar4;
  QQmlContext *this_02;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  if (*(QQmlIncubator **)(param_1 + 0x48) == (QQmlIncubator *)0x0) {
    this_00 = operator_new(0x60);
    QQmlIncubator::QQmlIncubator(this_00,param_3);
    pQVar1 = this + 0x78;
    *(undefined ***)this_00 = &PTR_FUN_003e8080;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)(this_00 + 0x18) = 0;
    *(long *)(this_00 + 0x50) = param_1;
    *(QQmlTableInstanceModel **)(this_00 + 0x58) = this;
    QQmlIncubator::clear(this_00);
    *(QQmlIncubator **)(param_1 + 0x48) = this_00;
    this_01 = operator_new(0xb8);
    QQmlContextData::QQmlContextData(this_01);
    lVar4 = QQmlComponent::creationContext(*(QQmlComponent **)(param_1 + 0x50));
    if (lVar4 == 0) {
      lVar4 = FUN_001c2f98(pQVar1);
    }
    QQmlContextData::setParent(this_01,*(QQmlContextData **)(*(long *)(lVar4 + 8) + 0x70),false);
    *(long *)(this_01 + 0x40) = param_1;
    FUN_0031e1bc(param_1 + 0x20,this_01);
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    lVar4 = *(long *)(param_1 + 0x50);
    plVar7 = *(long **)(lVar4 + 8);
    pcVar8 = *(code **)(*plVar7 + 0x10);
    this_02 = (QQmlContext *)FUN_001c2f98(pQVar1);
    uVar5 = QQmlContext::engine(this_02);
    lVar6 = FUN_001c2f98(pQVar1);
    (*pcVar8)(plVar7,uVar2,lVar4,uVar5,this_01,*(undefined8 *)(*(long *)(lVar6 + 8) + 0x70));
  }
  else if ((param_3 - 1U < 2) &&
          (iVar3 = QQmlIncubator::incubationMode(*(QQmlIncubator **)(param_1 + 0x48)), iVar3 == 0))
  {
    QQmlIncubator::forceCompletion(*(QQmlIncubator **)(param_1 + 0x48));
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  return;
}

