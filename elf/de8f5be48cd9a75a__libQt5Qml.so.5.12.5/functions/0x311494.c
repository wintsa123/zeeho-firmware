// 功能：功能未能确认；可见对 QQmlPropertyPrivate::rawMetaObjectForType、QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: QQmlBinding::newBinding
// address: 0x311494
// body: available
// range: 0x311494-0x3116d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::newBinding(QQmlEnginePrivate*, QQmlPropertyData const*) */

QQmlJavaScriptExpression *
QQmlBinding::newBinding(QQmlEnginePrivate *param_1,QQmlPropertyData *param_2)

{
  ushort uVar1;
  uint uVar2;
  QQmlJavaScriptExpression *pQVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined1 auStack_8 [8];
  
  if (param_2 == (QQmlPropertyData *)0x0) {
LAB_003114a8:
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)param_2;
    if ((uVar5 >> 0x10 & 0x1e) == 4) {
      uVar1 = *(ushort *)(param_2 + 6);
      pQVar3 = operator_new(0x88);
      FUN_00313530();
      *(undefined ***)pQVar3 = &PTR_FUN_003f8ed8;
      *(undefined ***)(pQVar3 + 0x50) = &PTR_LAB_003f8f40;
      QQmlPropertyPrivate::rawMetaObjectForType
                ((QQmlPropertyPrivate *)param_1,(QQmlEnginePrivate *)(ulong)uVar1,uVar5);
      return pQVar3;
    }
    if ((uVar5 >> 0x1e & 1) != 0) goto LAB_003114a8;
    uVar5 = (uint)*(ushort *)(param_2 + 6);
  }
  if (DAT_00403c04 == 0) {
    QMetaObject::normalizedType("QQmlBinding*");
    uVar2 = QMetaType::registerNormalizedType(auStack_8,&DAT_002c3124,&LAB_002c3128,8,0x104,0);
    FUN_001b9960(auStack_8);
    DAT_00403c04 = uVar2;
  }
  if (uVar5 == DAT_00403c04) {
    pQVar3 = operator_new(0x80);
    QQmlJavaScriptExpression::QQmlJavaScriptExpression(pQVar3);
    QQmlAbstractBinding::QQmlAbstractBinding((QQmlAbstractBinding *)(pQVar3 + 0x50));
    *(undefined ***)pQVar3 = &PTR_FUN_003f8c60;
    ppuVar4 = &PTR_LAB_003f8cc0;
    *(undefined8 *)(pQVar3 + 0x70) = 0;
    *(undefined8 *)(pQVar3 + 0x78) = 0;
  }
  else if (uVar5 == 6) {
    pQVar3 = operator_new(0x80);
    FUN_00313530();
    *(undefined ***)pQVar3 = &PTR_FUN_003f90b8;
    ppuVar4 = &PTR_LAB_003f9120;
  }
  else {
    if (uVar5 < 7) {
      if (uVar5 == 1) {
        pQVar3 = operator_new(0x80);
        FUN_00313530();
        *(undefined ***)pQVar3 = &PTR_FUN_003f8f78;
        ppuVar4 = &PTR_LAB_003f8fe0;
        goto LAB_0031153c;
      }
      if (uVar5 == 2) {
        pQVar3 = operator_new(0x80);
        FUN_00313530();
        *(undefined ***)pQVar3 = &PTR_FUN_003f9018;
        ppuVar4 = &PTR_LAB_003f9080;
        goto LAB_0031153c;
      }
    }
    else {
      if (uVar5 == 10) {
        pQVar3 = operator_new(0x80);
        FUN_00313530();
        *(undefined ***)pQVar3 = &PTR_FUN_003f8d98;
        ppuVar4 = &PTR_LAB_003f8e00;
        goto LAB_0031153c;
      }
      if (uVar5 == 0x26) {
        pQVar3 = operator_new(0x80);
        FUN_00313530();
        *(undefined ***)pQVar3 = &PTR_FUN_003f9158;
        ppuVar4 = &PTR_LAB_003f91c0;
        goto LAB_0031153c;
      }
    }
    pQVar3 = operator_new(0x80);
    FUN_00313530();
    *(undefined ***)pQVar3 = &PTR_FUN_003f91f8;
    ppuVar4 = &PTR_LAB_003f9260;
  }
LAB_0031153c:
  *(undefined ***)(pQVar3 + 0x50) = ppuVar4;
  return pQVar3;
}

