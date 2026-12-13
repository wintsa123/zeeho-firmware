// 功能：析构 MemoryManager 对象。
// rea decompile_all
// name: QV4::MemoryManager::~MemoryManager
// address: 0x1c5eac
// body: available
// range: 0x1c5eac-0x1c5f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c5f8c to 0x1b0a80 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::MemoryManager::~MemoryManager() */

void __thiscall QV4::MemoryManager::~MemoryManager(MemoryManager *this)

{
  long lVar1;
  PersistentValueStorage *pPVar2;
  long *plVar3;
  long lVar4;
  
  pPVar2 = *(PersistentValueStorage **)(this + 0x148);
  if (pPVar2 != (PersistentValueStorage *)0x0) {
    PersistentValueStorage::~PersistentValueStorage(pPVar2);
    operator_delete(pPVar2);
  }
  dumpStats(this);
  sweep(this,true,(_func_void_char_ptr *)0x0);
  FUN_001c4b4c(this + 0x10);
  FUN_001c5468(this + 0x120);
  FUN_001c4b4c(this + 0x98);
  pPVar2 = *(PersistentValueStorage **)(this + 0x150);
  if (pPVar2 != (PersistentValueStorage *)0x0) {
    PersistentValueStorage::~PersistentValueStorage(pPVar2);
    operator_delete(pPVar2);
  }
  plVar3 = *(long **)(this + 8);
  if (plVar3 != (long *)0x0) {
    lVar1 = plVar3[1];
    for (lVar4 = *plVar3; lVar1 != lVar4; lVar4 = lVar4 + 0x48) {
      FUN_001c6f3c(lVar4);
    }
    if ((void *)*plVar3 != (void *)0x0) {
      operator_delete((void *)*plVar3);
    }
    operator_delete(plVar3);
  }
  FUN_001c7048(this + 0x158);
  if (*(void **)(this + 0x130) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x130));
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x100));
  }
  if (*(void **)(this + 0x78) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(this + 0x78));
  return;
}

