// 功能：构造 QV8Engine 对象。
// rea decompile_all
// name: QV8Engine::QV8Engine
// address: 0x326be4
// body: available
// range: 0x326be4-0x326cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x326cd8 to 0x1b6ba0 QV4::QObjectWrapper::initializeBindings (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::QV8Engine(QV4::ExecutionEngine*) */

void __thiscall QV8Engine::QV8Engine(QV8Engine *this,ExecutionEngine *param_1)

{
  char cVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__QV8Engine_003f9ca8;
  *(undefined8 *)(this + 8) = 0;
  FUN_00320364(this + 0x10);
  *(undefined8 *)(this + 0x60) = 0x8000000000000000;
  *(undefined8 *)(this + 0x68) = 0x8000000000000000;
  *(ExecutionEngine **)(this + 0x48) = param_1;
  *(undefined8 **)(this + 0x50) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x58) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x70) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x78) = &QHashData::shared_null;
  FUN_001b9f00();
  FUN_00210a48();
  iVar2 = FUN_001b9f00();
  cVar1 = QMetaType::hasRegisteredConverterFunction(iVar2,8);
  if (cVar1 == '\0') {
    FUN_003275ec(FUN_003281cc);
  }
  iVar2 = FUN_001b9f00();
  cVar1 = QMetaType::hasRegisteredConverterFunction(iVar2,9);
  if (cVar1 == '\0') {
    FUN_0032767c(FUN_00327e38);
  }
  iVar2 = FUN_001b9f00();
  cVar1 = QMetaType::hasRegisteredConverterFunction(iVar2,0xb);
  if (cVar1 == '\0') {
    FUN_0032770c(FUN_003274e4);
  }
  iVar2 = FUN_001b9f00();
  QMetaType::registerStreamOperators(iVar2,FUN_00325ec0,FUN_00325f3c);
  FUN_003203b0(this + 0x10,*(undefined8 *)(this + 0x48));
  QV4::QObjectWrapper::initializeBindings(*(ExecutionEngine **)(this + 0x48));
  return;
}

