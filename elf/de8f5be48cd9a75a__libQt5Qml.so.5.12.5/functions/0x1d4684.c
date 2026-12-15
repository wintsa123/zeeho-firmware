// 功能：CompilationUnit：加载 FromDisk。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::loadFromDisk
// address: 0x1d4684
// body: available
// range: 0x1d4684-0x1d4913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::loadFromDisk(QUrl const&, QDateTime const&, QString*) */

undefined1 __thiscall
QV4::CompiledData::CompilationUnit::loadFromDisk
          (CompilationUnit *this,QUrl *param_1,QDateTime *param_2,QString *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  QString *pQVar3;
  void *pvVar4;
  undefined8 *puVar5;
  Unit *pUVar6;
  QString *extraout_x1;
  void *__ptr;
  undefined1 auVar7 [16];
  undefined1 local_44;
  QString aQStack_40 [8];
  undefined8 *local_38;
  undefined8 *local_30;
  QString *local_28;
  QString *pQStack_20;
  CompilationUnit *local_18;
  void *pvStack_10;
  undefined1 local_8;
  
  auVar7 = QQmlFile::isLocalFile(param_1);
  local_44 = auVar7[0];
  if ((auVar7._0_8_ & 0xff) == 0) {
    local_18 = *(CompilationUnit **)param_3;
    *(undefined **)param_3 = &DAT_00383df0;
    pQVar3 = (QString *)&local_18;
  }
  else {
    pQVar3 = aQStack_40;
    QQmlFile::urlToLocalFileOrQrc((QQmlFile *)param_1,auVar7._8_8_);
    pvVar4 = operator_new(0x10);
    FUN_00211404();
    local_30 = (undefined8 *)CONCAT71(local_30._1_7_,99);
    local_28 = pQVar3;
    pQStack_20 = (QString *)&local_30;
    FUN_001d6698((QString *)&local_18,(QString *)&local_28);
    localCacheFilePath(param_1);
    local_38 = &QListData::shared_null;
    FUN_001d6f48(&local_38,2);
    FUN_001cc110(&local_38,(QString *)&local_18);
    FUN_001cc110(&local_38,&pvStack_10);
    FUN_001be5ec(&pvStack_10);
    FUN_001be5ec((QString *)&local_18);
    puVar5 = (undefined8 *)FUN_001b99a4(&local_38);
    puVar1 = local_38 + (long)*(int *)((long)local_38 + 0xc) + 2;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      pUVar6 = (Unit *)FUN_00211448(pvVar4,puVar5,param_2,param_3);
      if (pUVar6 != (Unit *)0x0) {
        pvStack_10 = *(void **)(this + 0x28);
        if (pvStack_10 == (void *)0x0) {
          __ptr = (void *)0x0;
        }
        else {
          __ptr = pvStack_10;
          if ((*(uint *)((long)pvStack_10 + 0x6c) & 2) != 0) {
            __ptr = (void *)0x0;
          }
        }
        local_8 = 1;
        local_30 = &QArrayData::shared_null;
        local_28 = (QString *)&QArrayData::shared_null;
        local_18 = this;
        setUnitData(this,pUVar6,(QmlUnit *)0x0,(QString *)&local_30,(QString *)&local_28);
        FUN_001be5ec((QString *)&local_28);
        FUN_001be5ec((QString *)&local_30);
        if (*(int *)(*(long *)(this + 0x28) + 0xec) != 0) {
          FUN_001d61bc((QString *)&local_30,this);
          QQmlFile::urlToLocalFileOrQrc((QQmlFile *)&local_30,extraout_x1);
          cVar2 = operator==(pQVar3,(QString *)&local_28);
          FUN_001be5ec((QString *)&local_28);
          FUN_001be5ec((QString *)&local_30);
          if (cVar2 == '\0') {
            local_28 = *(QString **)param_3;
            *(undefined **)param_3 = &DAT_00383e48;
            FUN_001be5ec((QString *)&local_28);
            FUN_001d2f6c((QString *)&local_18);
            goto LAB_001d48b8;
          }
        }
        local_8 = 0;
        free(__ptr);
        if (pvVar4 != *(void **)(this + 0xe8)) {
          *(void **)(this + 0xe8) = pvVar4;
          FUN_001d666c();
        }
        pvVar4 = (void *)0x0;
        FUN_001d2f6c((QString *)&local_18);
        goto LAB_001d48f4;
      }
LAB_001d48b8:
    }
    local_44 = 0;
LAB_001d48f4:
    FUN_001b9f7c(&local_38);
    FUN_001d666c(pvVar4);
  }
  FUN_001be5ec(pQVar3);
  return local_44;
}

