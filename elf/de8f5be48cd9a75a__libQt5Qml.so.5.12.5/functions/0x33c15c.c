// 功能：析构 QQmlTableInstanceModel 对象。
// rea decompile_all
// name: QQmlTableInstanceModel::~QQmlTableInstanceModel
// address: 0x33c15c
// body: available
// range: 0x33c15c-0x33c2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33c2c4 to 0x1b3cf0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::~QQmlTableInstanceModel() */

void __thiscall QQmlTableInstanceModel::~QQmlTableInstanceModel(QQmlTableInstanceModel *this)

{
  long lVar1;
  char cVar2;
  Node *pNVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  QHashData *this_00;
  Node *pNVar7;
  
  *(undefined ***)this = &PTR_metaObject_003fae68;
  FUN_0033c5ec(this + 0x90);
  pNVar3 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x90));
  FUN_0033c5ec(this + 0x90);
  pNVar7 = *(Node **)(this + 0x90);
  for (; pNVar7 != pNVar3; pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    lVar6 = *(long *)(pNVar3 + 0x10);
    lVar1 = lVar6 + 0x28;
    lVar4 = FUN_001c2f98(lVar1);
    if (lVar4 != 0) {
      plVar5 = (long *)FUN_001c2f98(lVar1);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x20))();
      }
      FUN_002ce134(lVar1,0);
      QQmlContextData::invalidate(*(QQmlContextData **)(lVar6 + 0x20));
      FUN_0031e1bc(lVar6 + 0x20,0);
    }
  }
  deleteAllFinishedIncubationTasks(this);
  this_00 = *(QHashData **)(this + 0x90);
  for (pNVar3 = (Node *)QHashData::firstNode(this_00); this_00 != (QHashData *)pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    if (*(long **)(pNVar3 + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar3 + 0x10) + 0x20))();
    }
  }
  drainReusableItemsPool(this,0);
  FUN_0033c528(this + 0xa0);
  FUN_0033c4ec(this + 0x98);
  cVar2 = FUN_001b88e8(*(long *)(this + 0x90) + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x90));
  }
  FUN_001c0c3c(this + 0x78);
  QQmlAdaptorModel::~QQmlAdaptorModel((QQmlAdaptorModel *)(this + 0x10));
  *(undefined ***)this = &PTR_metaObject_003fa8c8;
  QObject::~QObject((QObject *)this);
  return;
}

