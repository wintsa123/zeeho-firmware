// 功能：QQuickComboBox：设置 Popup。
// rea decompile_all
// name: QQuickComboBox::setPopup
// address: 0x197cec
// body: available
// range: 0x197cec-0x197e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::setPopup(QQuickPopup*) */

void __thiscall QQuickComboBox::setPopup(QQuickComboBox *this,QQuickPopup *param_1)

{
  QObject *pQVar1;
  long *plVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar6 = *(long *)(this + 8);
  if (param_1 != (QQuickPopup *)(*(ulong *)(lVar6 + 0x230) & 0xfffffffffffffffc)) {
    if (((uint)*(ulong *)(lVar6 + 0x230) >> 1 & 1) == 0) {
      FUN_0019780c(lVar6);
    }
    pQVar1 = (QObject *)(*(ulong *)(lVar6 + 0x230) & 0xfffffffffffffffc);
    if (pQVar1 != (QObject *)0x0) {
      local_40 = QQuickPopup::visibleChanged;
      uStack_38 = 0;
      local_30 = FUN_00197f50;
      local_28 = 0;
      QObject::disconnectImpl
                (pQVar1,&local_40,*(QObject **)(lVar6 + 8),&local_30,
                 (QMetaObject *)&QQuickPopup::staticMetaObject);
      plVar2 = (long *)(*(ulong *)(lVar6 + 0x230) & 0xfffffffffffffffc);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    if (param_1 != (QQuickPopup *)0x0) {
      *(undefined1 *)(*(long *)(param_1 + 8) + 0x85) = 1;
      QQuickPopup::setClosePolicy(param_1,0x12);
      uVar7 = *(undefined8 *)(lVar6 + 8);
      local_8 = 0;
      local_20 = QQuickPopup::visibleChanged;
      uStack_18 = 0;
      local_10 = FUN_00197f50;
      puVar3 = operator_new(0x20);
      *(undefined1 **)(puVar3 + 2) = &LAB_0019ab44;
      *(code **)(puVar3 + 4) = local_10;
      *puVar3 = 1;
      *(undefined8 *)(puVar3 + 6) = local_8;
      QObject::connectImpl
                ((Connection *)&local_48,param_1,&local_20,uVar7,&local_10,puVar3,0,0,
                 &QQuickPopup::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_48);
      local_48 = &QArrayData::shared_null;
      lVar4 = qt_qFindChild_helper
                        (param_1,(Connection *)&local_48,&QQuickItemView::staticMetaObject,1);
      FUN_0018cba8((Connection *)&local_48);
      if (lVar4 != 0) {
        QQuickItemView::setHighlightRangeMode(lVar4,0);
      }
    }
    uVar5 = (ulong)param_1 | *(ulong *)(lVar6 + 0x230) & 3;
    *(ulong *)(lVar6 + 0x230) = uVar5;
    if (((uint)uVar5 >> 1 & 1) == 0) {
      popupChanged(this);
    }
  }
  return;
}

