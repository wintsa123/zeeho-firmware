// 功能：功能未能确认；可见对 QQuickPathView::delegate、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: FUN_0036baa4
// address: 0x36baa4
// body: available
// range: 0x36baa4-0x36bc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQuickItem * FUN_0036baa4(undefined8 param_1,long param_2,undefined4 param_3,byte param_4)

{
  long *plVar1;
  long lVar2;
  QQuickItem *this;
  QObject *pQVar3;
  QChar *pQVar4;
  QQuickPathView *this_00;
  undefined8 *local_20;
  long local_18;
  QQmlInfo aQStack_10 [16];
  
  *(undefined4 *)(param_2 + 0x2d8) = param_3;
  this_00 = *(QQuickPathView **)(param_2 + 8);
  *(undefined8 *)(param_2 + 0x2e0) = param_1;
  *(byte *)(param_2 + 0x1b9) = *(byte *)(param_2 + 0x1b9) | 4;
  plVar1 = (long *)FUN_002375c8(param_2 + 0x2f8);
  lVar2 = (**(code **)(*plVar1 + 0x70))(plVar1,param_3,param_4 ^ 1);
  this = (QQuickItem *)FUN_002be390();
  if (this == (QQuickItem *)0x0) {
    if (lVar2 != 0) {
      plVar1 = (long *)FUN_002375c8(param_2 + 0x2f8);
      (**(code **)(*plVar1 + 0x78))(plVar1,lVar2);
      if ((*(byte *)(param_2 + 0x1b9) >> 3 & 1) == 0) {
        *(byte *)(param_2 + 0x1b9) = *(byte *)(param_2 + 0x1b9) | 8;
        pQVar3 = (QObject *)QQuickPathView::delegate(this_00);
        if (pQVar3 == (QObject *)0x0) {
          pQVar3 = (QObject *)this_00;
        }
        QtQml::qmlWarning(pQVar3);
        QMetaObject::tr((char *)&QQuickPathView::staticMetaObject,"Delegate must be of Item type",0)
        ;
        if (local_20 == &QArrayData::shared_null) {
          pQVar4 = (QChar *)0x0;
        }
        else {
          pQVar4 = (QChar *)((long)local_20 + local_20[2]);
        }
        QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_20 + 4));
        FUN_00229d88(aQStack_10,local_18 + *(long *)(local_18 + 0x10));
        FUN_0021778c(&local_18);
        FUN_0021a56c(&local_20);
        QQmlInfo::~QQmlInfo(aQStack_10);
      }
    }
  }
  else {
    QQuickItem::setParentItem(this,(QQuickItem *)this_00);
    *(undefined4 *)(param_2 + 0x2d8) = 0xffffffff;
    QQuickItemPrivate::addItemChangeListener(*(QQuickItemPrivate **)(this + 8),param_2 + 0x140,1);
  }
  *(byte *)(param_2 + 0x1b9) = *(byte *)(param_2 + 0x1b9) & 0xfb;
  return this;
}

