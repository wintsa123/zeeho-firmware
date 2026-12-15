// 功能：功能未能确认；可见对 QStringRef::toString、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f213c
// body: available
// range: 0x1f213c-0x1f27bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiPublicMember*) */

undefined1 QmlIR::IRBuilder::visit(UiPublicMember *param_1)

{
  uint uVar1;
  UiQualifiedId UVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  char *pcVar14;
  QString *pQVar15;
  QString *pQVar16;
  QString *pQVar17;
  UiQualifiedId *in_x1;
  long lVar18;
  UiQualifiedId *extraout_x1;
  UiQualifiedId *pUVar19;
  ulong extraout_x1_00;
  ulong in_x3;
  undefined8 uVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  undefined **ppuVar24;
  ulong unaff_x27;
  undefined **ppuVar25;
  undefined1 auVar26 [16];
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  long local_10;
  undefined8 local_8;
  
  if (*(int *)(in_x1 + 0xc) == 0) {
    pQVar15 = (QString *)&local_20;
    puVar11 = (undefined4 *)FUN_001f61dc(*(undefined8 *)(param_1 + 0x50));
    QStringRef::toString();
    uVar10 = QV4::Compiler::StringTableGenerator::registerString
                       (*(StringTableGenerator **)(param_1 + 0x60),pQVar15);
    *puVar11 = uVar10;
    uVar10 = *(undefined4 *)(in_x1 + 0xa4);
    FUN_001f5e84(puVar11 + 1,*(undefined4 *)(in_x1 + 0xa0));
    FUN_001f5e9c(puVar11 + 1,uVar10);
    pQVar16 = (QString *)&local_18;
    auVar26 = FUN_001f6200(*(undefined8 *)(param_1 + 0x50));
    pUVar19 = auVar26._8_8_;
    lVar21 = *(long *)(in_x1 + 0x50);
    *(long *)(puVar11 + 2) = auVar26._0_8_;
    while (lVar21 != 0) {
      asString(*(IRBuilder **)(lVar21 + 0x10),pUVar19);
      if (*(int *)((long)local_18 + 4) == 0) {
        QCoreApplication::translate("QQmlParser","Expected parameter type",(char *)0x0,-1);
LAB_001f221c:
        recordError((IRBuilder *)param_1,(SourceLocation *)(in_x1 + 0x98),(QString *)&local_10);
        FUN_001be5ec((QString *)&local_10);
        goto LAB_001f2238;
      }
      ppuVar25 = (undefined **)&DAT_003e4a30;
      do {
        ppuVar24 = ppuVar25 + -1;
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | (ulong)*ppuVar25 & 0xffffffff;
        cVar6 = QString::operator==(pQVar16,unaff_x27,ppuVar25[-1]);
        if (cVar6 != '\0') goto LAB_001f22a4;
        ppuVar25 = ppuVar25 + 3;
      } while (ppuVar25 != &PTR_caseD_1f78a4_003e4bf8);
      ppuVar24 = (undefined **)0x0;
LAB_001f22a4:
      puVar12 = (undefined4 *)FUN_001f6224(*(undefined8 *)(param_1 + 0x50));
      if (ppuVar24 == (undefined **)0x0) {
        uVar9 = FUN_001f59b4(pQVar16,0);
        local_10 = CONCAT62(local_10._2_6_,uVar9);
        cVar6 = FUN_001f58e0((QString *)&local_10);
        if (cVar6 == '\0') {
          QCoreApplication::translate("QQmlParser","Invalid signal parameter type: ",(char *)0x0,-1)
          ;
          QString::append((QString *)&local_10);
          goto LAB_001f221c;
        }
        puVar12[1] = 0x14;
        uVar10 = QV4::Compiler::StringTableGenerator::registerString
                           (*(StringTableGenerator **)(param_1 + 0x60),pQVar16);
        puVar12[2] = uVar10;
      }
      else {
        puVar12[1] = *(undefined4 *)(ppuVar24 + 2);
        puVar12[2] = 0;
      }
      QStringRef::toString();
      uVar10 = QV4::Compiler::StringTableGenerator::registerString
                         (*(StringTableGenerator **)(param_1 + 0x60),(QString *)&local_10);
      *puVar12 = uVar10;
      FUN_001be5ec((QString *)&local_10);
      FUN_001f5e84(puVar12 + 3,*(undefined4 *)(lVar21 + 0x58));
      FUN_001f5e9c(puVar12 + 3,*(undefined4 *)(lVar21 + 0x5c));
      puVar13 = *(undefined8 **)(puVar11 + 2);
      lVar18 = puVar13[1];
      *(undefined8 *)(puVar12 + 4) = 0;
      if (lVar18 == 0) {
        *puVar13 = puVar12;
      }
      else {
        *(undefined4 **)(lVar18 + 0x10) = puVar12;
      }
      lVar21 = *(long *)(lVar21 + 0x28);
      puVar13[1] = puVar12;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      FUN_001be5ec(pQVar16);
      pUVar19 = extraout_x1;
    }
    uVar9 = FUN_001f59b4(pQVar15,0);
    pQVar16 = (QString *)&local_10;
    local_10 = CONCAT62(local_10._2_6_,uVar9);
    cVar6 = FUN_001f58e0(pQVar16);
    if (cVar6 == '\0') {
      cVar6 = FUN_001f6458(param_1 + 0x18,pQVar15);
      if (cVar6 == '\0') {
        Object::appendSignal(*(Signal **)(param_1 + 0x40));
        if (*(int *)(local_10 + 4) == 0) {
          FUN_001be5ec(pQVar16);
          uVar7 = 0;
          goto LAB_001f2448;
        }
        goto LAB_001f23e0;
      }
      pcVar14 = "Illegal signal name";
    }
    else {
      pcVar14 = "Signal names cannot begin with an upper case letter";
    }
    FUN_001f5cd8(pQVar16,pcVar14,0,0xffffffff);
LAB_001f23e0:
    recordError((IRBuilder *)param_1,(SourceLocation *)(in_x1 + 0xa8),pQVar16);
LAB_001f2238:
    FUN_001be5ec(pQVar16);
    FUN_001be5ec(pQVar15);
    return 0;
  }
  pQVar15 = aQStack_30;
  asString(*(IRBuilder **)(in_x1 + 0x20),in_x1);
  FUN_001d5efc((SourceLocation *)&local_10,"alias");
  cVar6 = QString::operator==(pQVar15,local_10,local_8);
  if (cVar6 != '\0') {
    uVar7 = appendAlias((IRBuilder *)param_1,(UiPublicMember *)in_x1);
    goto LAB_001f2448;
  }
  cVar6 = '\0';
  lVar21 = 0;
  uVar22 = 0;
  while( true ) {
    bVar3 = false;
    bVar4 = false;
    bVar5 = false;
    if (cVar6 == '\0') {
      iVar23 = (int)lVar21;
      bVar5 = SBORROW4(iVar23,0x12);
      bVar3 = iVar23 + -0x12 < 0;
      bVar4 = iVar23 == 0x12;
    }
    if (!bVar4 && bVar3 == bVar5) break;
    in_x3 = in_x3 & 0xffffffff00000000 | (&DAT_003e4a30)[lVar21 * 3] & 0xffffffff;
    cVar6 = QString::operator==(pQVar15,in_x3,(&PTR_s_int_003869b8_2_003e4a28)[lVar21 * 3]);
    if (cVar6 != '\0') {
      uVar22 = (&DAT_003e4a38)[lVar21 * 6];
    }
    lVar21 = lVar21 + 1;
  }
  if (cVar6 == '\0') {
    uVar9 = FUN_001f59b4(pQVar15,0);
    local_10 = CONCAT62(local_10._2_6_,uVar9);
    cVar8 = FUN_001f58e0((SourceLocation *)&local_10);
    if (cVar8 == '\0') goto LAB_001f2574;
    if (*(int *)(in_x1 + 0x1c) == 0) {
      uVar22 = 0x14;
      goto LAB_001f2600;
    }
    FUN_001d5efc((SourceLocation *)&local_10,"list");
    cVar6 = operator==(local_10,local_8,in_x1 + 0x10);
    if (cVar6 != '\0') {
      uVar22 = 0x15;
      goto LAB_001f2600;
    }
    pcVar14 = "Invalid property type modifier";
LAB_001f25a4:
    QCoreApplication::translate("QQmlParser",pcVar14,(char *)0x0,-1);
    pUVar19 = in_x1 + 0x88;
LAB_001f25b8:
    recordError((IRBuilder *)param_1,(SourceLocation *)pUVar19,(QString *)&local_10);
    pQVar16 = (QString *)&local_10;
  }
  else {
LAB_001f2574:
    if ((*(undefined8 **)(in_x1 + 0x10) != (undefined8 *)0x0) &&
       ((undefined8 *)**(undefined8 **)(in_x1 + 0x10) != &QArrayData::shared_null)) {
      pcVar14 = "Unexpected property type modifier";
      goto LAB_001f25a4;
    }
    if (cVar6 == '\0') {
      QCoreApplication::translate("QQmlParser","Expected property type",(char *)0x0,-1);
      pUVar19 = in_x1 + 0x98;
      goto LAB_001f25b8;
    }
LAB_001f2600:
    pQVar17 = (QString *)FUN_001f62b8(*(undefined8 *)(param_1 + 0x50));
    UVar2 = in_x1[0x49];
    uVar1 = *(uint *)(pQVar17 + 4);
    *(uint *)(pQVar17 + 4) = uVar1 & 0x7fffffff;
    if (UVar2 != (UiQualifiedId)0x0) {
      *(uint *)(pQVar17 + 4) = uVar1 & 0x7fffffff | 0x80000000;
    }
    *(uint *)(pQVar17 + 4) = uVar22 & 0x7fffffff | *(uint *)(pQVar17 + 4) & 0x80000000;
    if (uVar22 < 0x14) {
      *(undefined4 *)(pQVar17 + 8) = 0;
    }
    else {
      uVar10 = QV4::Compiler::StringTableGenerator::registerString
                         (*(StringTableGenerator **)(param_1 + 0x60),pQVar15);
      *(undefined4 *)(pQVar17 + 8) = uVar10;
    }
    pQVar16 = aQStack_28;
    QStringRef::toString();
    uVar10 = QV4::Compiler::StringTableGenerator::registerString
                       (*(StringTableGenerator **)(param_1 + 0x60),pQVar16);
    *(undefined4 *)pQVar17 = uVar10;
    (**(code **)(*(long *)in_x1 + 0x58))();
    FUN_001f5e84(pQVar17 + 0xc);
    FUN_001f5e9c(pQVar17 + 0xc,extraout_x1_00 >> 0x20);
    local_10 = 0;
    local_8 = 0;
    local_20 = &QArrayData::shared_null;
    cVar6 = FUN_001f6458(param_1 + 0x18,pQVar16);
    if (cVar6 == '\0') {
      Object::appendProperty
                (*(Property **)(param_1 + 0x40),pQVar17,SUB81(pQVar16,0),
                 (SourceLocation *)(ulong)(byte)in_x1[0x48],(SourceLocation *)(in_x1 + 0x58));
    }
    else {
      FUN_001f5cd8(&local_18,"Illegal property name",0,0xffffffff);
    }
    puVar13 = local_20;
    local_20 = local_18;
    local_18 = puVar13;
    FUN_001be5ec(&local_18);
    if (*(int *)((long)local_20 + 4) == 0) {
      lVar21 = *(long *)(in_x1 + 0x40);
      uVar20 = *(undefined8 *)(param_1 + 0x48);
      *(QString **)(param_1 + 0x48) = pQVar17;
      if (lVar21 == 0) {
        if ((*(Statement **)(in_x1 + 0x38) != (Statement *)0x0) &&
           (cVar6 = isRedundantNullInitializerForPropertyDeclaration
                              ((Property *)pQVar17,*(Statement **)(in_x1 + 0x38)), cVar6 == '\0')) {
          appendBinding((IRBuilder *)param_1,(SourceLocation *)(in_x1 + 0xa8),
                        (SourceLocation *)(in_x1 + 0xa8),**(uint **)(param_1 + 0x48),
                        *(Statement **)(in_x1 + 0x38),(Node *)in_x1);
        }
      }
      else {
        FUN_001df704(lVar21,param_1);
      }
      *(undefined8 *)(param_1 + 0x48) = uVar20;
    }
    else {
      if ((int)local_8 == 0) {
        local_10 = *(long *)(in_x1 + 0xa8);
        local_8 = *(undefined8 *)(in_x1 + 0xb0);
      }
      recordError((IRBuilder *)param_1,(SourceLocation *)&local_10,(QString *)&local_20);
    }
    FUN_001be5ec((QString *)&local_20);
  }
  FUN_001be5ec(pQVar16);
  uVar7 = 0;
LAB_001f2448:
  FUN_001be5ec(pQVar15);
  return uVar7;
}

