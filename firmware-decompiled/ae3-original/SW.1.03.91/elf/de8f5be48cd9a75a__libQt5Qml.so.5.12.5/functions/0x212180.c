// 功能：构造 QJSEngine 对象。
// rea decompile_all
// name: QJSEngine::QJSEngine
// address: 0x212180
// body: available
// range: 0x212180-0x212247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x212244 to 0x1b3a30 QJSEnginePrivate::addToDebugServer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::QJSEngine(QObject*) */

void __thiscall QJSEngine::QJSEngine(QJSEngine *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  ExecutionEngine *this_01;
  QV8Engine *this_02;
  
  this_00 = operator_new(0x78);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR__QJSEnginePrivate_003f0088;
  QMutex::QMutex((QMutex *)(this_00 + 0x70),1);
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_003f00a8;
  this_01 = operator_new(0x498);
  QV4::ExecutionEngine::ExecutionEngine(this_01,this);
  *(ExecutionEngine **)(this + 0x10) = this_01;
  this_02 = operator_new(0x80);
  QV8Engine::QV8Engine(this_02,*(ExecutionEngine **)(this + 0x10));
  *(QV8Engine **)(*(long *)(this + 0x10) + 0x3f8) = this_02;
  if (QCoreApplication::self == 0) {
    entry();
  }
  QJSEnginePrivate::addToDebugServer(this);
  return;
}

