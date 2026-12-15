// 功能：功能未能确认；可见对 QMetaObject::cast、QQmlMetaType::prettyTypeName 的调用。
// rea decompile_all
// name: FUN_001c7f8c
// address: 0x1c7f8c
// body: available
// range: 0x1c7f8c-0x1c80cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001c7f8c(QObject *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  QObject *pQVar4;
  void *pvVar5;
  undefined1 auStack_30 [8];
  undefined *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined **ppuStack_8;
  
  lVar1 = QMetaObject::cast((QObject *)&QQmlComponent::staticMetaObject);
  lVar2 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
  if (lVar1 == 0 && lVar2 == 0) {
    QQmlMetaType::prettyTypeName(param_1);
    local_28 = &DAT_001f0b88;
    local_10 = auStack_30;
    ppuStack_8 = &local_28;
    FUN_001c8558(&local_20,&local_10);
    uVar3 = *param_3;
    *param_3 = local_20;
    local_20 = uVar3;
    FUN_0018cba8(&local_20);
    FUN_0018cba8(&local_28);
    pvVar5 = (void *)0x0;
    FUN_0018cba8(auStack_30);
  }
  else {
    pvVar5 = operator_new(0xb0);
    FUN_001c7998();
    uVar3 = QMetaObject::cast((QObject *)&QQmlComponent::staticMetaObject);
    *(undefined8 *)((long)pvVar5 + 0x78) = uVar3;
    lVar1 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    *(long *)((long)pvVar5 + 0x40) = lVar1;
    if (lVar1 != 0) {
      pQVar4 = (QObject *)QQuickItem::parentItem();
      if (pQVar4 == (QObject *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar4);
      }
      local_10 = *(undefined1 **)((long)pvVar5 + 0x88);
      *(undefined8 *)((long)pvVar5 + 0x88) = uVar3;
      ppuStack_8 = *(undefined ***)((long)pvVar5 + 0x90);
      *(QObject **)((long)pvVar5 + 0x90) = pQVar4;
      local_20 = 0;
      uStack_18 = 0;
      FUN_0018cbec(&local_10);
      FUN_0018cbec(&local_20);
    }
  }
  return pvVar5;
}

