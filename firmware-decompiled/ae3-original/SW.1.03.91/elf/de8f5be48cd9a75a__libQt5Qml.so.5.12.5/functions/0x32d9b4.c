// 功能：功能未能确认；可见对 QMetaObject::cast、QV4::ExecutionEngine::throwError 的调用。
// rea decompile_all
// name: FUN_0032d9b4
// address: 0x32d9b4
// body: available
// range: 0x32d9b4-0x32debb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032d9b4(undefined8 param_1,Value *param_2,int param_3,int param_4,char param_5)

{
  undefined1 *puVar1;
  ExecutionEngine *pEVar2;
  ExecutionEngine *this;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  QObjectWrapper *pQVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  QString *pQVar10;
  undefined8 uVar11;
  CppStackFrame *this_00;
  undefined1 local_60 [8];
  undefined8 *local_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  long local_48;
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  QString *pQStack_28;
  undefined8 local_20;
  undefined1 *local_18;
  long lStack_10;
  undefined8 local_8;
  
  local_58 = &QArrayData::shared_null;
  FUN_001c0778(&local_40,param_1);
  pEVar2 = local_40;
  if ((param_3 < 1) ||
     (pQVar6 = QV4::Value::as<QV4::QObjectWrapper>(param_2), pQVar6 == (QObjectWrapper *)0x0)) {
LAB_0032db78:
    iVar4 = 0;
    puVar9 = (undefined *)0x0;
  }
  else {
    FUN_0032eaa4();
    lVar7 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_003f9a58);
    if (lVar7 == 0) goto LAB_0032db78;
    lVar8 = FUN_00321588();
    this = local_40;
    if (lVar8 == 0) {
      FUN_001be5a8((QString *)&local_20,"A QmlLoggingCatgory was provided without a valid name",
                   0xffffffff);
      uVar11 = QV4::ExecutionEngine::throwError(this,(QString *)&local_20);
      FUN_001be5ec((QString *)&local_20);
      goto LAB_0032db48;
    }
    puVar9 = (undefined *)FUN_00321588(lVar7);
    iVar4 = 1;
  }
  for (lVar7 = (long)iVar4; (int)lVar7 < param_3; lVar7 = lVar7 + 1) {
    if (iVar4 != (int)lVar7) {
      QString::append((QString *)&local_58,0x20);
    }
    cVar3 = FUN_001c05cc(param_2 + lVar7 * 8);
    if ((cVar3 == '\0') ||
       ((cVar3 = *(char *)(*(long *)(**(long **)(param_2 + lVar7 * 8) + 0x10) + 0x13),
        cVar3 != '\x04' && (cVar3 != '\x1a')))) {
      QV4::Value::toQStringNoThrow();
      QString::append((QString *)&local_58);
      pQVar10 = (QString *)&local_20;
    }
    else {
      local_50 = 0x5b;
      QV4::Value::toQStringNoThrow();
      local_60[0] = 0x5d;
      local_30 = &local_50;
      pQStack_28 = (QString *)&local_48;
      local_20 = &local_30;
      local_18 = local_60;
      FUN_0032eb24((QString *)&local_58,(QString *)&local_20);
      pQVar10 = (QString *)&local_48;
    }
    FUN_001be5ec(pQVar10);
  }
  if (param_5 != '\0') {
    FUN_00328814(&local_30,pEVar2);
    FUN_001f5a20((QString *)&local_58,*(int *)(local_30 + 4) + 1 + *(int *)((long)local_58 + 4));
    FUN_001f59c8((QString *)&local_58);
    lVar7 = local_58[2] + (long)*(int *)((long)local_58 + 4) * 2;
    local_20 = (undefined1 **)((long)local_58 + lVar7 + 2);
    *(undefined2 *)((long)local_58 + lVar7) = 10;
    FUN_001d5f3c(&local_30,(QString *)&local_20);
    QString::resize((int)(QString *)&local_58);
    FUN_001be5ec(&local_30);
  }
  if (((DAT_00405f60 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00405f60), iVar4 != 0)) {
    QLoggingCategory::QLoggingCategory((QLoggingCategory *)&DAT_00405f30,"qml");
    __cxa_guard_release(&DAT_00405f60);
    __cxa_atexit(QLoggingCategory::~QLoggingCategory,&DAT_00405f30,&PTR_LOOP_004034c0);
  }
  if (((DAT_00405f68 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00405f68), iVar4 != 0)) {
    QLoggingCategory::QLoggingCategory((QLoggingCategory *)&DAT_00405f48,"js");
    __cxa_guard_release(&DAT_00405f68);
    __cxa_atexit(QLoggingCategory::~QLoggingCategory,&DAT_00405f48,&PTR_LOOP_004034c0);
  }
  if (puVar9 == (undefined *)0x0) {
    if (*(long *)(pEVar2 + 0x3f8) == 0) {
      puVar9 = &DAT_00405f48;
    }
    else {
      puVar9 = &DAT_00405f48;
      if (*(long *)(*(long *)(pEVar2 + 0x3f8) + 8) != 0) {
        puVar9 = &DAT_00405f30;
      }
    }
  }
  this_00 = *(CppStackFrame **)pEVar2;
  QV4::CppStackFrame::source();
  QString::toUtf8_helper((QString *)&local_20);
  FUN_001be5ec((QString *)&local_20);
  QV4::CppStackFrame::function();
  QString::toUtf8_helper((QString *)&local_20);
  FUN_001be5ec((QString *)&local_20);
  puVar1 = (undefined1 *)
           (CONCAT71(uStack_4f,local_50) + *(long *)(CONCAT71(uStack_4f,local_50) + 0x10));
  uVar5 = QV4::CppStackFrame::lineNumber(this_00);
  lStack_10 = local_48 + *(long *)(local_48 + 0x10);
  local_8 = *(undefined8 *)(puVar9 + 8);
  local_20 = (undefined1 **)CONCAT44(uVar5,2);
  local_18 = puVar1;
  if (param_4 == 2) {
    cVar3 = FUN_002ee36c(puVar9 + 0x11);
    if (cVar3 != '\0') {
      QString::toUtf8_helper((QString *)&local_58);
      QMessageLogger::warning((char *)&local_20,"%s",local_30 + *(long *)(local_30 + 0x10));
      goto LAB_0032ddd0;
    }
  }
  else if (param_4 == 3) {
    cVar3 = FUN_002ee36c(puVar9 + 0x12);
    if (cVar3 != '\0') {
      QString::toUtf8_helper((QString *)&local_58);
      QMessageLogger::critical((char *)&local_20,"%s",local_30 + *(long *)(local_30 + 0x10));
      goto LAB_0032ddd0;
    }
  }
  else if (param_4 == 1) {
    cVar3 = FUN_002ee36c(puVar9 + 0x13);
    if (cVar3 != '\0') {
      QString::toUtf8_helper((QString *)&local_58);
      QMessageLogger::info((char *)&local_20,"%s",local_30 + *(long *)(local_30 + 0x10));
      goto LAB_0032ddd0;
    }
  }
  else {
    cVar3 = FUN_002ee36c(puVar9 + 0x10);
    if (cVar3 != '\0') {
      QString::toUtf8_helper((QString *)&local_58);
      QMessageLogger::debug((char *)&local_20,"%s",local_30 + *(long *)(local_30 + 0x10));
LAB_0032ddd0:
      FUN_001b9960(&local_30);
    }
  }
  FUN_001b9960(&local_48);
  uVar11 = 0;
  FUN_001b9960(&local_50);
LAB_0032db48:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  FUN_001be5ec((QString *)&local_58);
  return uVar11;
}

