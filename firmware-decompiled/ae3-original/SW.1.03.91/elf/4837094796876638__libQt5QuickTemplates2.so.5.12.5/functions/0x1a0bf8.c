// 功能：QQuickControlPrivate：设置 ContentItem_helper。
// rea decompile_all
// name: QQuickControlPrivate::setContentItem_helper
// address: 0x1a0bf8
// body: available
// range: 0x1a0bf8-0x1a0def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControlPrivate::setContentItem_helper(QQuickItem*, bool) */

void __thiscall
QQuickControlPrivate::setContentItem_helper
          (QQuickControlPrivate *this,QQuickItem *param_1,bool param_2)

{
  QObject *pQVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  QQuickControl *this_00;
  undefined8 uVar5;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (param_1 != (QQuickItem *)(*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc)) {
    this_00 = *(QQuickControl **)(this + 8);
    if (((uint)*(ulong *)(this + 0x1d0) >> 1 & 1) == 0) {
      (**(code **)(*(long *)this + 200))();
    }
    pQVar1 = (QObject *)(*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc);
    if (pQVar1 != (QObject *)0x0) {
      local_40 = QQuickItem::baselineOffsetChanged;
      uStack_38 = 0;
      local_28 = 0;
      local_30 = updateBaselineOffset;
      QObject::disconnectImpl
                (pQVar1,&local_40,*(QObject **)(this + 8),&local_30,
                 (QMetaObject *)&QQuickItem::staticMetaObject);
      removeImplicitSizeListener(this,pQVar1,0x310);
    }
    *(ulong *)(this + 0x1d0) = (ulong)param_1 | *(ulong *)(this + 0x1d0) & 3;
    (**(code **)(*(long *)this_00 + 0x1a0))(this_00,param_1,pQVar1);
    if (pQVar1 != (QObject *)0x0) {
      (**(code **)(*(long *)pQVar1 + 0x20))(pQVar1);
    }
    if (param_1 != (QQuickItem *)0x0) {
      uVar5 = *(undefined8 *)(this + 8);
      uVar4 = *(ulong *)(this + 0x1d0);
      local_20 = QQuickItem::baselineOffsetChanged;
      uStack_18 = 0;
      local_8 = 0;
      local_10 = updateBaselineOffset;
      puVar2 = operator_new(0x20);
      *puVar2 = 1;
      *(undefined1 **)(puVar2 + 2) = &LAB_001a16b0;
      *(code **)(puVar2 + 4) = local_10;
      *(undefined8 *)(puVar2 + 6) = local_8;
      QObject::connectImpl
                (aCStack_48,uVar4 & 0xfffffffffffffffc,&local_20,uVar5,&local_10,puVar2,0,0,
                 &QQuickItem::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
      lVar3 = QQuickItem::parentItem();
      if (lVar3 == 0) {
        QQuickItem::setParentItem(param_1);
      }
      if ((char)this[0xa0] < '\0') {
        (**(code **)(*(long *)this + 0xa0))(this);
      }
      addImplicitSizeListener(this,*(ulong *)(this + 0x1d0) & 0xfffffffffffffffc,0x310);
    }
    updateImplicitContentSize(this);
    updateBaselineOffset(this);
    if ((param_2) && (((uint)*(undefined8 *)(this + 0x1d0) >> 1 & 1) == 0)) {
      QQuickControl::contentItemChanged(this_00);
    }
  }
  return;
}

