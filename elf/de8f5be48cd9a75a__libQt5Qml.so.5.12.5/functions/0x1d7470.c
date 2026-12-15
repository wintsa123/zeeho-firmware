// 功能：QQmlEnginePrivate：删除 InEngineThread。
// rea decompile_all
// name: QQmlEnginePrivate::deleteInEngineThread<QV4::CompiledData::CompilationUnit>
// address: 0x1d7470
// body: available
// range: 0x1d7470-0x1d757b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d74c8 to 0x1b0a80 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d7558 to 0x1ad5d0 <EXTERNAL>::QCoreApplication::postEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   QQmlEnginePrivate::deleteInEngineThread<QV4::CompiledData::CompilationUnit>(QV4::CompiledData::CompilationUnit*)
    */

void __thiscall
QQmlEnginePrivate::deleteInEngineThread<QV4::CompiledData::CompilationUnit>
          (QQmlEnginePrivate *this,CompilationUnit *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  QEvent *pQVar5;
  QObject *pQVar6;
  
  pQVar6 = *(QObject **)(this + 8);
  lVar2 = QThread::currentThread();
  lVar3 = QObject::thread();
  if (lVar2 == lVar3) {
    if (param_1 != (CompilationUnit *)0x0) {
      QV4::CompiledData::CompilationUnit::~CompilationUnit(param_1);
      operator_delete(param_1);
      return;
    }
  }
  else {
    puVar4 = operator_new(0x18);
    puVar4[2] = param_1;
    *puVar4 = &PTR_FUN_003ed698;
    puVar4[1] = 0;
    QMutex::lock();
    uVar1 = *(uint *)(this + 0x208);
    if ((uVar1 & 0xfffffffe) == 0) {
      *(undefined8 **)(this + 0x1f8) = puVar4;
    }
    else {
      *(undefined8 **)(*(long *)(this + 0x200) + 8) = puVar4;
    }
    *(undefined8 **)(this + 0x200) = puVar4;
    *(int *)(this + 0x208) = *(int *)(this + 0x208) + 2;
    QMutex::unlock();
    if ((uVar1 & 0xfffffffe) == 0) {
      pQVar5 = operator_new(0x18);
      QEvent::QEvent(pQVar5,1000);
      QCoreApplication::postEvent(pQVar6,pQVar5,0);
      return;
    }
  }
  return;
}

