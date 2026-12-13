// 功能：QQmlPropertyPrivate：查找 SignalByName。
// rea decompile_all
// name: QQmlPropertyPrivate::findSignalByName
// address: 0x2ca2b0
// body: available
// range: 0x2ca2b0-0x2ca42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::findSignalByName(QMetaObject const*, QByteArray const&) */

undefined1  [16] QQmlPropertyPrivate::findSignalByName(QMetaObject *param_1,QByteArray *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong unaff_x19;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  long local_28;
  undefined1 local_20 [16];
  
  iVar2 = QMetaObject::methodCount();
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 2) {
      cVar1 = QByteArray::endsWith((char *)param_2);
      if (cVar1 != '\0') {
        QByteArray::mid((int)param_2,0);
        iVar2 = QMetaObject::indexOfProperty((char *)param_1);
        if (-1 < iVar2) {
          QMetaObject::property((int)param_1);
          cVar1 = QMetaProperty::hasNotifySignal();
          if (cVar1 != '\0') {
            auVar8 = QMetaProperty::notifySignal();
            unaff_x19 = auVar8._8_8_;
            uVar6 = auVar8._0_8_;
            uVar7 = unaff_x19 & 0xffffffff;
            FUN_001b9960(&local_28);
            goto LAB_002ca40c;
          }
        }
        FUN_001b9960(&local_28);
      }
      uVar7 = 0;
      uVar6 = 0;
LAB_002ca40c:
      auVar8._8_8_ = unaff_x19 & 0xffffffff00000000 | uVar7;
      auVar8._0_8_ = uVar6;
      return auVar8;
    }
    auVar8 = QMetaObject::method((int)param_1);
    local_20 = auVar8;
    QMetaMethod::name();
    lVar5 = *(long *)param_2;
    if (*(int *)(local_28 + 4) == *(int *)(lVar5 + 4)) {
      iVar3 = memcmp((void *)(local_28 + *(long *)(local_28 + 0x10)),
                     (void *)(lVar5 + *(long *)(lVar5 + 0x10)),(long)*(int *)(local_28 + 4));
      if (iVar3 != 0) goto LAB_002ca36c;
      uVar4 = QMetaMethod::methodType();
      uVar4 = uVar4 & 1;
    }
    else {
LAB_002ca36c:
      uVar4 = 0;
    }
    FUN_001b9960(&local_28);
    if (uVar4 != 0) {
      return local_20;
    }
  } while( true );
}

