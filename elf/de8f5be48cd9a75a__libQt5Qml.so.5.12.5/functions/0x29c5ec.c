// 功能：ExecutionEngine：初始化 RootContext。
// rea decompile_all
// name: QV4::ExecutionEngine::initRootContext
// address: 0x29c5ec
// body: available
// range: 0x29c5ec-0x29c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::initRootContext() */

void __thiscall QV4::ExecutionEngine::initRootContext(ExecutionEngine *this)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  MemoryManager *this_00;
  undefined8 uVar5;
  undefined8 uVar6;
  
  this_00 = *(MemoryManager **)(this + 0x18);
  uVar5 = *(undefined8 *)(this + 8);
  lVar3 = *(long *)this_00;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  *(undefined8 **)(lVar3 + 8) = puVar4 + 1;
  *puVar4 = *(undefined8 *)(lVar3 + 0x2e4);
  puVar1 = (undefined8 *)FUN_0022e1d8();
  uVar6 = *puVar1;
  puVar1 = (undefined8 *)MemoryManager::allocData(this_00,0x20);
  *puVar1 = uVar6;
  *(undefined8 **)(lVar3 + 8) = puVar4;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar2 + 1;
  *plVar2 = (long)puVar1;
  *(undefined1 *)(puVar1 + 3) = 1;
  lVar3 = *plVar2;
  *(undefined8 *)(lVar3 + 0x10) = **(undefined8 **)(this + 0x2ac);
  **(long **)(this + 0x408) = lVar3;
  *(long *)(*(long *)(this + 0x408) + 8) = *plVar2;
  *(undefined8 *)(*(long *)(this + 0x408) + 0x10) = 0x3800000000000;
  *(undefined8 *)(this + 8) = uVar5;
  return;
}

