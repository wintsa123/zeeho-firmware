// 功能：Script：创建 FromFileOrCache。
// rea decompile_all
// name: QV4::Script::createFromFileOrCache
// address: 0x24fab4
// body: available
// range: 0x24fab4-0x24fe2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Script::createFromFileOrCache(QV4::ExecutionEngine*, QV4::QmlContext*, QString const&, QUrl
   const&, QString*) */

Script * QV4::Script::createFromFileOrCache
                   (ExecutionEngine *param_1,QmlContext *param_2,QString *param_3,QUrl *param_4,
                   QString *param_5)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  Unit *pUVar4;
  CompilationUnit *this;
  Script *this_00;
  undefined8 **ppuVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  int local_3c;
  undefined8 *puStack_38;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  CompilationUnit *local_20;
  undefined8 *local_18;
  undefined8 *local_10 [2];
  
  if (param_5 != (QString *)0x0) {
    puVar6 = *(undefined8 **)param_5;
    if (puVar6 != &QArrayData::shared_null) {
      *(undefined8 **)param_5 = &QArrayData::shared_null;
      local_10[0] = puVar6;
      FUN_001be5ec((QString *)local_10);
    }
  }
  local_3c = 0;
  pUVar4 = (Unit *)QQmlMetaType::findCachedCompilationUnit
                             (param_4,(CachedUnitLookupError *)&local_3c);
  if (pUVar4 == (Unit *)0x0) {
    QFile::QFile((QFile *)local_10,param_3);
    cVar3 = QFile::open((QString *)local_10,1);
    if (cVar3 == '\0') {
      if (param_5 != (QString *)0x0) {
        if (local_3c == 2) {
          QUrl::toString(&local_28,param_4,0);
          FUN_001be5a8(&local_20,
                       " was compiled ahead of time with an incompatible version of Qt and the original source code cannot be found. Please recompile"
                       ,0xffffffff);
          local_18 = local_28;
          FUN_001b9930();
          QString::append((QString *)&local_18);
          puVar6 = *(undefined8 **)param_5;
          *(undefined8 **)param_5 = local_18;
          local_18 = puVar6;
          FUN_001be5ec((QString *)&local_18);
          FUN_001be5ec(&local_20);
          ppuVar5 = &local_28;
        }
        else {
          ppuVar5 = &puStack_38;
          FUN_001be5a8(ppuVar5,"Error opening source file %1: %2",0xffffffff);
          QUrl::toString(auStack_30,param_4,0);
          QString::arg(&local_28,ppuVar5,auStack_30,0,0x20);
          QIODevice::errorString();
          QString::arg((QString *)&local_18,&local_28,&local_20,0,0x20);
          puVar6 = *(undefined8 **)param_5;
          *(undefined8 **)param_5 = local_18;
          local_18 = puVar6;
          FUN_001be5ec((QString *)&local_18);
          FUN_001be5ec(&local_20);
          FUN_001be5ec(&local_28);
          FUN_001be5ec(auStack_30);
        }
        FUN_001be5ec(ppuVar5);
      }
      this_00 = (Script *)0x0;
    }
    else {
      QIODevice::readAll();
      cVar3 = QByteArray::isNull();
      if (cVar3 == '\0') {
        lVar2 = (long)local_28 + local_28[2];
        if (lVar2 == 0) {
          uVar7 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar7 = uVar8 & 0xffffffff;
            if (*(uint *)((long)local_28 + 4) <= (uint)uVar8) break;
            pcVar1 = (char *)(lVar2 + uVar8);
            uVar8 = uVar8 + 1;
          } while (*pcVar1 != '\0');
        }
        FUN_001be5a8(&local_20,lVar2,uVar7);
      }
      else {
        local_20 = (CompilationUnit *)&QArrayData::shared_null;
      }
      QmlIR::Document::removeScriptPragmas((QString *)&local_20);
      QUrl::toString(&local_18,param_4,0);
      this_00 = operator_new(0x48);
      *(undefined8 **)this_00 = local_18;
      FUN_001b9930();
      *(undefined8 *)(this_00 + 8) = 1;
      *(CompilationUnit **)(this_00 + 0x10) = local_20;
      FUN_001b9930();
      this_00[0x20] = (Script)0x0;
      *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x408);
      this_00[0x21] = (Script)0x1;
      this_00[0x22] = (Script)0x0;
      *(undefined4 *)(this_00 + 0x24) = 2;
      *(undefined8 *)(this_00 + 0x28) = 0;
      *(undefined8 *)(this_00 + 0x30) = 0;
      *(undefined8 *)(this_00 + 0x38) = 0;
      this_00[0x40] = (Script)0x0;
      if (param_2 != (QmlContext *)0x0) {
        PersistentValue::set((PersistentValue *)(this_00 + 0x28),param_1,(Value *)param_2);
      }
      FUN_001be5ec(&local_18);
      *(undefined4 *)(this_00 + 0x24) = 6;
      parse(this_00);
      FUN_001be5ec((QString *)&local_20);
      FUN_001b9960(&local_28);
    }
    QFile::~QFile((QFile *)local_10);
  }
  else {
    local_20 = (CompilationUnit *)0x0;
    local_18 = &QArrayData::shared_null;
    local_10[0] = &QArrayData::shared_null;
    this = operator_new(0x118);
    CompiledData::CompilationUnit::CompilationUnit
              (this,pUVar4,(QString *)&local_18,(QString *)local_10);
    if (local_20 != (CompilationUnit *)0x0) {
      FUN_0022dce4();
    }
    local_20 = this;
    FUN_001be5ec((QString *)local_10);
    FUN_001be5ec((QString *)&local_18);
    this_00 = operator_new(0x48);
    Script(this_00,param_1,param_2,(QQmlRefPointer *)&local_20);
    FUN_001d757c((QQmlRefPointer *)&local_20);
  }
  return this_00;
}

