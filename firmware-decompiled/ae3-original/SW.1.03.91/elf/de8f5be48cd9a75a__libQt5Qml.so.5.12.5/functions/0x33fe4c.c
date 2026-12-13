// 功能：功能未能确认；可见对 QV4::CompiledData::Binding::valueAsScriptString、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0033fe4c
// address: 0x33fe4c
// body: available
// range: 0x33fe4c-0x3400eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0033fe4c(QQmlCustomParser *param_1,long *param_2,CompilationUnit *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined **ppuVar4;
  QString *pQVar5;
  long lVar6;
  Location *pLVar7;
  ulong uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool local_19;
  QString aQStack_18 [8];
  long local_10;
  long local_8;
  
  if (*(ushort *)(param_3 + 6) < 7) {
    if (*(ushort *)(param_3 + 6) == 6) {
      QV4::CompiledData::Binding::valueAsScriptString(param_3);
      if (((*(uint *)(param_3 + 4) >> 9 & 1) == 0) &&
         (cVar3 = FUN_0033f790(aQStack_18), cVar3 == '\0')) {
        QString::toUtf8_helper(aQStack_18);
        QQmlCustomParser::evaluateEnum(param_1,(QByteArray *)&local_10,&local_19);
        if (local_19 == false) {
          FUN_003465a0((QString *)&local_8,"ListElement: cannot use script for property value",0,
                       0xffffffff);
          QQmlCustomParser::error(param_1,(Location *)(param_3 + 0x10),(QString *)&local_8);
          FUN_001be5ec((QString *)&local_8);
          FUN_001b9960((QByteArray *)&local_10);
          FUN_001be5ec(aQStack_18);
          return 0;
        }
        FUN_001b9960((QByteArray *)&local_10);
      }
LAB_00340030:
      FUN_001be5ec(aQStack_18);
    }
    uVar9 = 1;
  }
  else {
    lVar6 = *(long *)(*param_2 + 0x30);
    uVar8 = (ulong)*(uint *)(lVar6 + (ulong)*(uint *)(lVar6 + 0xc) + (long)*(int *)(param_3 + 8) * 4
                            );
    lVar1 = lVar6 + uVar8;
    FUN_001d61bc(aQStack_18,*param_2,*(undefined4 *)(lVar6 + uVar8));
    cVar3 = operator==(aQStack_18,(QString *)(param_1 + 0x30));
    if (cVar3 == '\0') {
      ppuVar4 = (undefined **)QQmlCustomParser::resolveType(param_1,aQStack_18);
      if (ppuVar4 == &PTR_staticMetaObject_003fb5e0) {
        QString::operator=((QString *)(param_1 + 0x30),aQStack_18);
        goto LAB_0033ff48;
      }
      FUN_003465a0((QString *)&local_8,"ListElement: cannot contain nested elements",0,0xffffffff);
      pLVar7 = (Location *)(lVar1 + 0x3c);
    }
    else {
LAB_0033ff48:
      FUN_001d61bc((QString *)&local_8,*param_2,*(undefined4 *)(lVar1 + 4));
      iVar2 = *(int *)(local_8 + 4);
      FUN_001be5ec((QString *)&local_8);
      if (iVar2 == 0) {
        pQVar5 = (QString *)&local_10;
        puVar10 = (undefined4 *)(lVar1 + (ulong)*(uint *)(lVar1 + 0x30));
        for (uVar11 = 0; uVar11 < *(ushort *)(lVar1 + 0x2e); uVar11 = uVar11 + 1) {
          FUN_001d61bc(pQVar5,*param_2,*puVar10);
          if (*(int *)(local_10 + 4) == 0) {
            FUN_003465a0((QString *)&local_8,"ListElement: cannot contain nested elements",0,
                         0xffffffff);
            QQmlCustomParser::error(param_1,(Location *)(puVar10 + 4),(QString *)&local_8);
            FUN_001be5ec((QString *)&local_8);
            goto LAB_0033ff10;
          }
          cVar3 = FUN_0033fe4c(param_1,param_2,puVar10);
          if (cVar3 == '\0') goto LAB_0033ff10;
          FUN_001be5ec(pQVar5);
          puVar10 = puVar10 + 6;
        }
        goto LAB_00340030;
      }
      FUN_003465a0((QString *)&local_8,"ListElement: cannot use reserved \"id\" property",0,
                   0xffffffff);
      pLVar7 = (Location *)(lVar1 + 0x40);
    }
    QQmlCustomParser::error(param_1,pLVar7,(QString *)&local_8);
    pQVar5 = (QString *)&local_8;
LAB_0033ff10:
    uVar9 = 0;
    FUN_001be5ec(pQVar5);
    FUN_001be5ec(aQStack_18);
  }
  return uVar9;
}

