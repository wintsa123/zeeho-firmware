// 功能：功能未能确认；可见对 asString、QStringRef::toString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f2944
// body: available
// range: 0x1f2944-0x1f2ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiImport*) */

undefined8 __thiscall QmlIR::IRBuilder::visit(IRBuilder *this,UiImport *param_1)

{
  IRBuilder *pIVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  IRBuilder *pIVar6;
  QString *pQVar7;
  int *piVar8;
  UiQualifiedId *pUVar9;
  undefined8 *puVar10;
  char *pcVar11;
  UiImport *pUVar12;
  long lVar13;
  int local_2c;
  IRBuilder *local_28;
  int local_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  IRBuilder *local_10;
  undefined4 local_8;
  int iStack_4;
  
  pQVar7 = (QString *)&local_10;
  local_28 = (IRBuilder *)&QArrayData::shared_null;
  pIVar6 = (IRBuilder *)FUN_001f6010(*(undefined8 *)(this + 0x50));
  pUVar9 = *(UiQualifiedId **)(param_1 + 0x10);
  if ((pUVar9 == (UiQualifiedId *)0x0) || (*(undefined8 **)pUVar9 == &QArrayData::shared_null)) {
    *(int *)pIVar6 = 1;
    asString(*(IRBuilder **)(param_1 + 0x20),pUVar9);
    pIVar1 = local_28;
    local_28 = local_10;
    local_10 = pIVar1;
    FUN_001be5ec(pQVar7);
  }
  else {
    QStringRef::toString();
    pIVar1 = local_28;
    local_28 = local_10;
    local_10 = pIVar1;
    FUN_001be5ec(pQVar7);
    FUN_001d5efc(&local_20,&DAT_00386769);
    cVar2 = QString::endsWith(&local_28,CONCAT44(uStack_1c,local_20),uStack_18,1);
    if (cVar2 == '\0') {
      FUN_001d5efc(pQVar7,&DAT_0038676d);
      cVar2 = QString::endsWith(&local_28,local_10,CONCAT44(iStack_4,local_8),1);
      if (cVar2 != '\0') goto LAB_001f29e8;
      iVar4 = 2;
    }
    else {
LAB_001f29e8:
      iVar4 = 3;
    }
    *(int *)pIVar6 = iVar4;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x28);
  *(int *)(pIVar6 + 8) = 0;
  if ((puVar10 == (undefined8 *)0x0) || ((undefined8 *)*puVar10 == &QArrayData::shared_null)) {
    if (*(int *)pIVar6 != 3) {
LAB_001f2bec:
      if (*(int *)(param_1 + 0x5c) == 0) {
        if (*(int *)pIVar6 == 1) {
          QCoreApplication::translate
                    ("QQmlParser","Library import requires a version",(char *)0x0,-1);
          pUVar12 = param_1 + 0x78;
          goto LAB_001f2c98;
        }
        *(undefined8 *)(pIVar6 + 0xc) = 0xffffffffffffffff;
      }
      else {
        local_8 = *(undefined4 *)(param_1 + 0x58);
        local_10 = this + 0x58;
        iStack_4 = *(int *)(param_1 + 0x5c);
        extractVersion(pQVar7,&local_2c,&local_20);
        *(int *)(pIVar6 + 0xc) = local_2c;
        *(int *)(pIVar6 + 0x10) = local_20;
      }
      FUN_001f5e84(pIVar6 + 0x14,*(undefined4 *)(param_1 + 0x40));
      FUN_001f5e9c(pIVar6 + 0x14,*(undefined4 *)(param_1 + 0x44));
      iVar4 = QV4::Compiler::StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),(QString *)&local_28);
      *(int *)(pIVar6 + 4) = iVar4;
      local_10 = pIVar6;
      FUN_001f6a78(this + 0x20,pQVar7);
      goto LAB_001f2a7c;
    }
    QCoreApplication::translate("QQmlParser","Script import requires a qualifier",(char *)0x0,-1);
    pUVar12 = param_1 + 0x48;
LAB_001f2c98:
    recordError(this,(SourceLocation *)pUVar12,pQVar7);
  }
  else {
    QStringRef::toString();
    uVar3 = FUN_001f59b4((QString *)&local_20,0);
    local_10 = (IRBuilder *)CONCAT62(local_10._2_6_,uVar3);
    cVar2 = FUN_001f58e0(pQVar7);
    if (cVar2 == '\0') {
      pcVar11 = "Invalid import qualifier ID";
    }
    else {
      FUN_001d5efc(pQVar7,&DAT_0038678e);
      cVar2 = QString::operator==((QString *)&local_20,local_10,CONCAT44(iStack_4,local_8));
      if (cVar2 == '\0') {
        iVar4 = QV4::Compiler::StringTableGenerator::registerString
                          (*(StringTableGenerator **)(this + 0x60),(QString *)&local_20);
        *(int *)(pIVar6 + 8) = iVar4;
        iVar4 = *(int *)pIVar6;
        for (lVar13 = 0; iVar5 = FUN_001c02bc(this + 0x20), (int)lVar13 < iVar5; lVar13 = lVar13 + 1
            ) {
          piVar8 = *(int **)(*(long *)(this + 0x20) +
                             (*(int *)(*(long *)(this + 0x20) + 8) + lVar13) * 8 + 0x10);
          if (iVar4 == 3 || *piVar8 == 3) {
            FUN_001d9af0(pQVar7,*(undefined8 *)(this + 0x60),piVar8[2]);
            cVar2 = operator==((QString *)&local_20,pQVar7);
            FUN_001be5ec(pQVar7);
            if (cVar2 != '\0') {
              pcVar11 = "Script import qualifiers must be unique.";
              goto LAB_001f2a50;
            }
          }
        }
        FUN_001be5ec((QString *)&local_20);
        goto LAB_001f2bec;
      }
      pcVar11 = "Reserved name \"Qt\" cannot be used as an qualifier";
    }
LAB_001f2a50:
    QCoreApplication::translate("QQmlParser",pcVar11,(char *)0x0,-1);
    recordError(this,(SourceLocation *)(param_1 + 0x78),pQVar7);
    FUN_001be5ec(pQVar7);
    pQVar7 = (QString *)&local_20;
  }
  FUN_001be5ec(pQVar7);
LAB_001f2a7c:
  FUN_001be5ec(&local_28);
  return 0;
}

