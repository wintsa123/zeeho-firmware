// 功能：功能未能确认；可见对 QUrl::isRelative、QQmlFile::urlToLocalFileOrQrc 的调用。
// rea decompile_all
// name: FUN_0033db94
// address: 0x33db94
// body: available
// range: 0x33db94-0x33dddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033db94(long param_1,undefined4 param_2,QQmlFile *param_3)

{
  CompilationUnit *pCVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  Script *this;
  QUrl *this_00;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined4 local_44 [3];
  QString aQStack_38 [8];
  undefined8 *local_30;
  CompilationUnit *local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_44[0] = param_2;
  auVar8 = QUrl::isRelative();
  if ((auVar8._0_8_ & 0xff) != 0) {
    return;
  }
  QQmlFile::urlToLocalFileOrQrc(param_3,auVar8._8_8_);
  lVar5 = FUN_0033eae8(param_1 + 0x28,local_44);
  if (lVar5 != 0) {
    this_00 = *(QUrl **)(lVar5 + 0x48);
    QUrl::operator=((QUrl *)(lVar5 + 0x88),(QUrl *)param_3);
    cVar4 = QString::endsWith(aQStack_38,4,&DAT_0038676d,1);
    if (cVar4 == '\0') {
      local_30 = &QArrayData::shared_null;
      uVar7 = *(undefined8 *)(this_00 + 8);
      this = (Script *)
             QV4::Script::createFromFileOrCache
                       ((ExecutionEngine *)this_00,(QmlContext *)0x0,aQStack_38,(QUrl *)param_3,
                        (QString *)&local_30);
      if (this == (Script *)0x0) {
        if (*(int *)((long)local_30 + 4) != 0) {
          local_20 = (undefined *)0x2;
          uStack_18 = 0;
          local_8 = "default";
          local_10 = 0;
          QMessageLogger::warning();
          local_28[0x20] = (CompilationUnit)0x0;
          QDebug::putString((QChar *)&local_28,(long)local_30 + local_30[2]);
          if (*(QTextStream *)(local_28 + 0x20) != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)local_28,' ');
          }
          QDebug::~QDebug((QDebug *)&local_28);
        }
        FUN_0033ea38(0);
        *(undefined8 *)(this_00 + 8) = uVar7;
        FUN_001be5ec((QString *)&local_30);
        goto LAB_0033ddbc;
      }
      FUN_0033ea38(0);
      if (this_00[0x10] == (QUrl)0x0) {
        QV4::Script::run(this,(Value *)0x0);
      }
      FUN_0033ea38(this);
      *(undefined8 *)(this_00 + 8) = uVar7;
      FUN_001be5ec((QString *)&local_30);
    }
    else {
      QV4::ExecutionEngine::loadModule(this_00,(CompilationUnit *)param_3);
      if (local_28 == (CompilationUnit *)0x0) {
        local_20 = &DAT_003a0c78;
        QV4::ExecutionEngine::throwError((ExecutionEngine *)this_00,(QString *)&local_20);
        FUN_001be5ec((QString *)&local_20);
      }
      else {
        lVar6 = QV4::CompiledData::CompilationUnit::instantiate(local_28,(ExecutionEngine *)this_00)
        ;
        if (lVar6 != 0) {
          QV4::CompiledData::CompilationUnit::evaluate(local_28);
        }
      }
      if (local_28 != (CompilationUnit *)0x0) {
        pCVar1 = local_28 + 0x108;
        do {
          iVar2 = *(int *)pCVar1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
          if (bVar3) {
            *(int *)pCVar1 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) {
          QV4::CompiledData::CompilationUnit::destroy(local_28);
        }
      }
    }
    if (this_00[0x10] != (QUrl)0x0) {
      QV4::ExecutionEngine::catchExceptionAsQmlError();
      FUN_0033d3d0(param_1,lVar5,(QQmlError *)&local_20);
      QQmlError::~QQmlError((QQmlError *)&local_20);
    }
  }
LAB_0033ddbc:
  FUN_001be5ec(aQStack_38);
  return;
}

