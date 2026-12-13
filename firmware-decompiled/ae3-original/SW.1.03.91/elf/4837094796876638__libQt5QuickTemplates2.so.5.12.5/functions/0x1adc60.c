// 功能：QQuickMenuPrivate：移除 Item。
// rea decompile_all
// name: QQuickMenuPrivate::removeItem
// address: 0x1adc60
// body: available
// range: 0x1adc60-0x1ade63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::removeItem(int, QQuickItem*) */

void __thiscall
QQuickMenuPrivate::removeItem(QQuickMenuPrivate *this,int param_1,QQuickItem *param_2)

{
  void *__dest;
  undefined8 *puVar1;
  ulong uVar2;
  QQuickMenuItem *this_00;
  long lVar3;
  long lVar4;
  long lVar5;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar3 = *(long *)(this + 0x1a8);
  if (0 < *(int *)(lVar3 + 4)) {
    lVar4 = *(long *)(lVar3 + 0x10);
    puVar1 = (undefined8 *)(lVar3 + lVar4 + -8);
    do {
      puVar1 = puVar1 + 1;
      if (puVar1 == (undefined8 *)(lVar3 + lVar4 + (long)*(int *)(lVar3 + 4) * 8))
      goto LAB_001add38;
    } while (param_2 != (QQuickItem *)*puVar1);
    uVar2 = (long)puVar1 - (lVar3 + lVar4) >> 3;
    if (-1 < (int)uVar2) {
      uVar2 = -(uVar2 >> 0x1f & 1) & 0xfffffff800000000 | (uVar2 & 0xffffffff) << 3;
      lVar5 = lVar4 + uVar2;
      if ((lVar3 + uVar2 + 8 + lVar4 != lVar3 + lVar5) && ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0)
         ) {
        lVar5 = lVar5 - lVar4;
        FUN_001af3c0(this + 0x1a8);
        lVar3 = *(long *)(this + 0x1a8);
        __dest = (void *)(lVar3 + lVar5 + *(long *)(lVar3 + 0x10));
        memmove(__dest,(void *)((long)__dest + 8),
                (((long)*(int *)(lVar3 + 4) + -1) - (lVar5 >> 3)) * 8);
        *(int *)(*(long *)(this + 0x1a8) + 4) = *(int *)(*(long *)(this + 0x1a8) + 4) + -1;
      }
    }
  }
LAB_001add38:
  QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(param_2 + 8),this + 0x70,0x30);
  QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(param_2 + 8),this + 0x70,1);
  QQuickItem::setParentItem(param_2);
  QQmlObjectModel::remove((int)*(undefined8 *)(this + 0x1b0),param_1);
  this_00 = (QQuickMenuItem *)FUN_001af104(param_2);
  if (this_00 != (QQuickMenuItem *)0x0) {
    FUN_001b100c(*(undefined8 *)(this_00 + 8),0);
    lVar3 = QQuickMenuItem::subMenu(this_00);
    if (lVar3 != 0) {
      setParentMenu(*(QQuickMenuPrivate **)(lVar3 + 8),(QQuickMenu *)0x0);
    }
    local_20 = QQuickMenuItem::triggered;
    uStack_18 = 0;
    local_8 = 0;
    local_10 = onItemTriggered;
    QObject::disconnectImpl
              ((QObject *)this_00,&local_20,*(QObject **)(this + 8),&local_10,
               (QMetaObject *)&QQuickMenuItem::staticMetaObject);
    local_28 = 0;
    local_40 = QQuickItem::activeFocusChanged;
    uStack_38 = 0;
    local_30 = onItemActiveFocusChanged;
    QObject::disconnectImpl
              ((QObject *)this_00,&local_40,*(QObject **)(this + 8),&local_30,
               (QMetaObject *)&QQuickItem::staticMetaObject);
    local_48 = 0;
    local_60 = QQuickControl::hoveredChanged;
    uStack_58 = 0;
    local_50 = onItemHovered;
    QObject::disconnectImpl
              ((QObject *)this_00,&local_60,*(QObject **)(this + 8),&local_50,
               (QMetaObject *)&QQuickControl::staticMetaObject);
  }
  return;
}

