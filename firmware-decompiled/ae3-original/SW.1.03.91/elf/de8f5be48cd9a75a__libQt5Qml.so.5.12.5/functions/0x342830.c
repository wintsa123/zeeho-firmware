// 功能：调用 QQmlListModel::emitItemsChanged 处理状态变化。
// rea decompile_all
// name: FUN_00342830
// address: 0x342830
// body: available
// range: 0x342830-0x34295f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00342830(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  QByteArray *pQVar5;
  undefined8 uVar6;
  undefined8 local_28 [2];
  int local_14;
  QString aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  local_28[0] = param_2;
  cVar2 = FUN_0023d848(local_28);
  if (cVar2 == '\0') {
    cVar2 = QV4::Object::virtualPut(param_1,local_28[0],param_3,param_4);
  }
  else {
    QV4::PropertyKey::toQString();
    plVar3 = (long *)*param_1;
    iVar1 = *(int *)(plVar3[6] + 0x50);
    local_14 = FUN_003426a4(*(undefined8 *)(plVar3[5] + 0x38),iVar1,aQStack_10,param_3,
                            *(undefined8 *)(*plVar3 + 8));
    if (local_14 != -1) {
      uVar6 = *(undefined8 *)(*param_1 + 0x28);
      FUN_00346cbc(auStack_8,1,&local_14);
      QQmlListModel::emitItemsChanged((int)uVar6,iVar1,(QVector *)0x1);
      FUN_001f5d2c(auStack_8);
    }
    lVar4 = FUN_0032eaa4(param_1);
    pQVar5 = *(QByteArray **)(*(long *)(lVar4 + 8) + 0x28);
    if (pQVar5[0x54] != (QByteArray)0x0) {
      QString::toUtf8_helper(aQStack_10);
      QQmlOpenMetaObject::emitPropertyNotification(pQVar5);
      FUN_001b9960(auStack_8);
    }
    FUN_001be5ec(aQStack_10);
  }
  return cVar2;
}

