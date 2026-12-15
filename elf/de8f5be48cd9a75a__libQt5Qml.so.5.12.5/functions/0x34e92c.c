// 功能：功能未能确认；可见对 QQmlContextData::invalidate、QObject::deleteLater 的调用。
// rea decompile_all
// name: FUN_0034e92c
// address: 0x34e92c
// body: available
// range: 0x34e720-0x34e9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34e9c0 to 0x1ad290 <EXTERNAL>::QObject::deleteLater (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e92c(long param_1,uint param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  QObject *pQVar5;
  long lVar6;
  QQmlContextData *this;
  QList *pQVar7;
  long *plVar8;
  QtQml *this_00;
  undefined1 auStack_28 [8];
  QQmlInfo aQStack_6 [6];
  
  lVar6 = *(long *)(param_1 + 0x18);
  if (lVar6 == 0) {
    if ((param_2 & 0xfffffffd) != 1) {
      return;
    }
    plVar8 = (long *)FUN_001c2f98(*(long *)(param_1 + 0x10) + 0x28);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 0x20))();
    }
    FUN_002ce134(*(long *)(param_1 + 0x10) + 0x28,0);
    this = *(QQmlContextData **)(*(long *)(param_1 + 0x10) + 0x20);
    if (this != (QQmlContextData *)0x0) {
      QQmlContextData::invalidate(this);
      FUN_0031e1bc(*(long *)(param_1 + 0x10) + 0x20,0);
    }
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x60) = 0;
    QObject::deleteLater();
    return;
  }
  pQVar7 = (QList *)(ulong)param_2;
  if ((param_2 & 0xfffffffd) != 1) {
    return;
  }
  QQmlIncubator::errors();
  plVar8 = *(long **)(param_1 + 0x10);
  plVar8[9] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_0034bb6c(lVar6,param_1);
  if (param_2 == 1) {
    *(int *)((long)plVar8 + 0x5c) = *(int *)((long)plVar8 + 0x5c) + 1;
    FUN_001c2f98(plVar8 + 5);
    lVar3 = FUN_00354c88();
    if (lVar3 == 0) {
      pQVar5 = (QObject *)FUN_001c2f98(plVar8 + 5);
      QQmlInstanceModel::createdItem
                (*(QQmlInstanceModel **)(lVar6 + 8),
                 *(int *)(param_1 + ((long)*(int *)(lVar6 + 0x230) + 8) * 4),pQVar5);
    }
    else {
      FUN_0034b20c(lVar6,param_1,lVar3);
    }
    FUN_00354a70(plVar8);
  }
  else {
    this_00 = *(QtQml **)(lVar6 + 0x1b0);
    QQmlComponent::errors();
    FUN_0024fed8(auStack_28 + 8,auStack_28);
    FUN_0024ff64(auStack_28 + 8,auStack_28 + 0x10);
    QtQml::qmlInfo(this_00,(QObject *)(auStack_28 + 8),pQVar7);
    FUN_001b8980(aQStack_6 + -10,"Cannot create delegate");
    QQmlInfo::~QQmlInfo(aQStack_6 + -10);
    FUN_002094b4(auStack_28 + 8);
    FUN_002094b4(auStack_28 + 0x10);
  }
  cVar2 = FUN_00354a98(plVar8);
  if (cVar2 == '\0') {
    plVar1 = plVar8 + 5;
    FUN_001c2f98(plVar1);
    lVar3 = FUN_00354c88();
    if (lVar3 == 0) {
      pQVar5 = (QObject *)FUN_001c2f98(plVar1);
      QQmlInstanceModel::destroyingItem(*(QQmlInstanceModel **)(lVar6 + 8),pQVar5);
    }
    else {
      FUN_0034b384(lVar6,lVar3);
    }
    plVar4 = (long *)FUN_001c2f98(plVar1);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x20))();
    }
    FUN_002ce134(plVar1,0);
    *(int *)(plVar8 + 0xc) = (int)plVar8[0xc] + -1;
    if ((QQmlContextData *)plVar8[4] != (QQmlContextData *)0x0) {
      QQmlContextData::invalidate((QQmlContextData *)plVar8[4]);
    }
    FUN_0031e1bc(plVar8 + 4,0);
    cVar2 = FUN_0033c4b8(plVar8);
    if (cVar2 == '\0') {
      FUN_0034db90(lVar6,plVar8);
      (**(code **)(*plVar8 + 0x20))(plVar8);
    }
  }
  FUN_002094b4(auStack_28);
  return;
}

