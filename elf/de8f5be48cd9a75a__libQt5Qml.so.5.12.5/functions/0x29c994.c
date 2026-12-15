// 功能：析构 ExecutionEngine 对象。
// rea decompile_all
// name: QV4::ExecutionEngine::~ExecutionEngine
// address: 0x29c994
// body: available
// range: 0x29c994-0x29cb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::~ExecutionEngine() */

void __thiscall QV4::ExecutionEngine::~ExecutionEngine(ExecutionEngine *this)

{
  long lVar1;
  IdentifierTable *this_00;
  MemoryManager *this_01;
  long *plVar2;
  void *pvVar3;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(this + 0x480);
  *(undefined8 **)(this + 0x480) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_002a4368();
  FUN_002a4368(&local_10);
  if (*(long **)(this + 0x450) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x450) + 0x20))();
  }
  *(undefined8 *)(this + 0x450) = 0;
  this_00 = *(IdentifierTable **)(this + 0x2a4);
  if (this_00 != (IdentifierTable *)0x0) {
    IdentifierTable::~IdentifierTable(this_00);
    operator_delete(this_00);
  }
  this_01 = *(MemoryManager **)(this + 0x18);
  if (this_01 != (MemoryManager *)0x0) {
    MemoryManager::~MemoryManager(this_01);
    operator_delete(this_01);
  }
  while (lVar1 = *(long *)(this + 0x430), lVar1 != 0) {
    CompiledData::CompilationUnit::unlink((CompilationUnit *)(lVar1 + -0x38));
  }
  plVar2 = *(long **)(this + 0x3d8);
  if (plVar2 != (long *)0x0) {
    if (*plVar2 != 0) {
      FUN_002a41b4(*plVar2 + 0x20);
    }
    operator_delete(plVar2);
  }
  pvVar3 = *(void **)(this + 0x440);
  if (pvVar3 != (void *)0x0) {
    FUN_0024d858(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x3d0);
  if (pvVar3 != (void *)0x0) {
    FUN_002aea04(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x3c8);
  if (pvVar3 != (void *)0x0) {
    FUN_002aea04(pvVar3);
    operator_delete(pvVar3);
  }
  FUN_002a41b4(*(undefined8 *)(this + 0x3e0));
  operator_delete(*(void **)(this + 0x3e0));
  FUN_002a41b4(*(undefined8 *)(this + 1000));
  operator_delete(*(void **)(this + 1000));
  FUN_002a4410(*(undefined8 *)(this + 0x490));
  FUN_002a4368(this + 0x480);
  QMutex::~QMutex((QMutex *)(this + 0x478));
  FUN_002a42cc(this + 0x468);
  while (*(long *)(this + 0x448) != 0) {
    FUN_001d6040();
  }
  while (*(long *)(this + 0x430) != 0) {
    FUN_001d6040();
  }
  return;
}

