// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::canonicalFilePath 的调用。
// rea decompile_all
// name: QJSEngine::importModule
// address: 0x21197c
// body: available
// range: 0x21197c-0x211abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::importModule(QString const&) */

void QJSEngine::importModule(QString *param_1)

{
  CompilationUnit *pCVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulonglong uVar5;
  QString *in_x1;
  QJSValue *in_x8;
  ExecutionEngine *this;
  ulonglong *puVar6;
  ExecutionEngine *this_00;
  undefined8 uVar7;
  CompilationUnit aCStack_18 [8];
  QFileInfo aQStack_10 [8];
  CompilationUnit *local_8;
  
  QFileInfo::QFileInfo(aQStack_10,in_x1);
  QFileInfo::canonicalFilePath();
  FUN_002116dc(aCStack_18,&local_8);
  FUN_001be5ec(&local_8);
  QFileInfo::~QFileInfo(aQStack_10);
  QV4::ExecutionEngine::loadModule(*(QUrl **)(param_1 + 0x10),aCStack_18);
  this = *(ExecutionEngine **)(param_1 + 0x10);
  if (this[0x10] == (ExecutionEngine)0x0) {
    uVar7 = *(undefined8 *)(this + 8);
    uVar5 = QV4::CompiledData::CompilationUnit::instantiate(local_8,this);
    puVar6 = *(ulonglong **)(this + 8);
    *(ulonglong **)(this + 8) = puVar6 + 1;
    *puVar6 = uVar5;
    this_00 = *(ExecutionEngine **)(param_1 + 0x10);
    if (this_00[0x10] == (ExecutionEngine)0x0) {
      QV4::CompiledData::CompilationUnit::evaluate(local_8);
      this_00 = *(ExecutionEngine **)(param_1 + 0x10);
      uVar5 = *puVar6;
    }
    else {
      uVar5 = QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
    }
    QJSValue::QJSValue(in_x8,this_00,uVar5);
    *(undefined8 *)(this + 8) = uVar7;
  }
  else {
    uVar5 = QV4::ExecutionEngine::catchException(this,(QVector *)0x0);
    QJSValue::QJSValue(in_x8,this,uVar5);
  }
  if (local_8 != (CompilationUnit *)0x0) {
    pCVar1 = local_8 + 0x108;
    do {
      iVar2 = *(int *)pCVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
      if (bVar4) {
        *(int *)pCVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      QV4::CompiledData::CompilationUnit::destroy(local_8);
    }
  }
  QUrl::~QUrl((QUrl *)aCStack_18);
  return;
}

