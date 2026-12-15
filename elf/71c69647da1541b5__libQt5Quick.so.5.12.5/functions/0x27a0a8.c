// 功能：功能未能确认；可见对 QCoreApplication::arguments、QString::startsWith 的调用。
// rea decompile_all
// name: FUN_0027a0a8
// address: 0x27a0a8
// body: available
// range: 0x27a0a8-0x27a4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0027a0a8(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  QString *pQVar5;
  undefined8 uVar6;
  QChar *pQVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong unaff_x22;
  long *plVar11;
  long local_48;
  undefined8 *local_40;
  long local_38;
  undefined8 *local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pcVar4 = (char *)FUN_00279f50();
  if (*pcVar4 != '\0') {
    return pcVar4;
  }
  *pcVar4 = '\x01';
  QCoreApplication::arguments();
  local_40 = *(undefined8 **)(pcVar4 + 0x28);
  lVar8 = 0;
  FUN_0021a4f0();
  do {
    iVar3 = (int)lVar8;
    if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) <= iVar3) goto LAB_0027a180;
    unaff_x22 = unaff_x22 & 0xffffffff00000000 | 9;
    cVar1 = QString::startsWith(local_48 + 0x10 + (lVar8 + *(int *)(local_48 + 8)) * 8,unaff_x22,
                                "--device=",1);
    lVar8 = lVar8 + 1;
  } while (cVar1 == '\0');
  QString::mid((int)local_48 + 0x10 + (*(int *)(local_48 + 8) + iVar3) * 8,9);
  puVar10 = local_40;
  local_40 = local_20;
  local_20 = puVar10;
  FUN_0021a56c(&local_20);
LAB_0027a180:
  if (*(int *)((long)local_40 + 4) == 0) {
    qEnvironmentVariable("QMLSCENE_DEVICE");
    puVar10 = local_40;
    local_40 = local_20;
    local_20 = puVar10;
    FUN_0021a56c(&local_20);
  }
  if (*(int *)((long)local_40 + 4) == 0) {
    qEnvironmentVariable("QT_QUICK_BACKEND");
    puVar10 = local_40;
    local_40 = local_20;
    local_20 = puVar10;
    FUN_0021a56c(&local_20);
  }
  if (*(int *)((long)local_40 + 4) == 0) {
    cVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                      (QGuiApplicationPrivate::platform_integration,2);
    if (cVar1 == '\0') {
      QString::fromLocal8Bit_helper("software",8);
      puVar10 = local_40;
      local_40 = local_20;
      local_20 = puVar10;
      FUN_0021a56c(&local_20);
    }
    if (*(int *)((long)local_40 + 4) == 0) goto LAB_0027a484;
  }
  lVar8 = FUN_00278898();
  if (*(char *)(lVar8 + 0x10) != '\0') {
    lVar8 = FUN_00278898();
    local_8 = *(char **)(lVar8 + 8);
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QString::toUtf8_helper((QString *)&local_40);
    QMessageLogger::debug
              ((char *)&local_20,"Loading backend %s",local_28 + *(long *)(local_28 + 0x10));
    FUN_0021778c(&local_28);
  }
  lVar8 = *(long *)(pcVar4 + 0x20);
  lVar9 = *(long *)(lVar8 + 0x10);
  iVar3 = *(int *)(lVar8 + 4);
  puVar10 = (undefined8 *)(lVar8 + lVar9);
  do {
    if (puVar10 == (undefined8 *)(lVar8 + lVar9 + (long)iVar3 * 8)) goto LAB_0027a340;
    plVar11 = (long *)*puVar10;
    (**(code **)(*plVar11 + 0x10))(&local_20,plVar11);
    cVar1 = QtPrivate::QStringList_contains(&local_20,(QString *)&local_40,1);
    FUN_0022a0e4(&local_20);
    puVar10 = puVar10 + 1;
  } while (cVar1 == '\0');
  *(long **)(pcVar4 + 8) = plVar11;
  QString::operator=((QString *)(pcVar4 + 0x10),(QString *)&local_40);
  uVar2 = (**(code **)(**(long **)(pcVar4 + 8) + 0x20))(*(long **)(pcVar4 + 8),(QString *)&local_40)
  ;
  *(undefined4 *)(pcVar4 + 0x18) = uVar2;
LAB_0027a340:
  if (*(long *)(pcVar4 + 8) == 0) {
    pQVar5 = (QString *)FUN_00279dec();
    iVar3 = QFactoryLoader::indexOf(pQVar5);
    if (iVar3 != -1) {
      iVar3 = FUN_00279dec();
      plVar11 = (long *)QFactoryLoader::instance(iVar3);
      uVar6 = 0;
      if (plVar11 != (long *)0x0) {
        uVar6 = (**(code **)(*plVar11 + 8))(plVar11,"org.qt-project.Qt.QSGContextFactoryInterface");
      }
      *(undefined8 *)(pcVar4 + 8) = uVar6;
    }
    if (*(long *)(pcVar4 + 8) != 0) {
      QString::operator=((QString *)(pcVar4 + 0x10),(QString *)&local_40);
      uVar2 = (**(code **)(**(long **)(pcVar4 + 8) + 0x20))
                        (*(long **)(pcVar4 + 8),(QString *)&local_40);
      *(undefined4 *)(pcVar4 + 0x18) = uVar2;
    }
    if (*(long *)(pcVar4 + 8) == 0) {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      if (local_40 == &QArrayData::shared_null) {
        pQVar7 = (QChar *)0x0;
      }
      else {
        pQVar7 = (QChar *)((long)local_40 + local_40[2]);
      }
      QString::toLocal8Bit_helper(pQVar7,*(int *)((long)local_40 + 4));
      lVar8 = *(long *)(local_38 + 0x10);
      QLibraryInfo::location(&local_30,6);
      if (local_30 == &QArrayData::shared_null) {
        pQVar7 = (QChar *)0x0;
      }
      else {
        pQVar7 = (QChar *)((long)local_30 + local_30[2]);
      }
      QString::toLocal8Bit_helper(pQVar7,*(int *)((long)local_30 + 4));
      QMessageLogger::warning
                ((char *)&local_20,
                 "Could not create scene graph context for backend \'%s\' - check that plugins are installed correctly in %s"
                 ,local_38 + lVar8,local_28 + *(long *)(local_28 + 0x10));
      FUN_0021778c(&local_28);
      FUN_0021a56c(&local_30);
      FUN_0021778c(&local_38);
    }
  }
LAB_0027a484:
  FUN_0021a56c((QString *)&local_40);
  FUN_0022a0e4(&local_48);
  return pcVar4;
}

