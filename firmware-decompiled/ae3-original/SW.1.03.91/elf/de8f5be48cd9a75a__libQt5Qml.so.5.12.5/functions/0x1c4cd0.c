// 功能：构造 MemoryManager 对象。
// rea decompile_all
// name: QV4::MemoryManager::MemoryManager
// address: 0x1c4cd0
// body: available
// range: 0x1c4cd0-0x1c4e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::MemoryManager::MemoryManager(QV4::ExecutionEngine*) */

void __thiscall QV4::MemoryManager::MemoryManager(MemoryManager *this,ExecutionEngine *param_1)

{
  char cVar1;
  byte bVar2;
  undefined8 *puVar3;
  PersistentValueStorage *pPVar4;
  long lVar5;
  
  *(ExecutionEngine **)this = param_1;
  puVar3 = operator_new(0x18);
  *(undefined8 **)(this + 8) = puVar3;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 **)(this + 0x68) = puVar3;
  *(ExecutionEngine **)(this + 0x70) = param_1;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0xf0) = puVar3;
  *(ExecutionEngine **)(this + 0xf8) = param_1;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 **)(this + 0x120) = puVar3;
  *(ExecutionEngine **)(this + 0x128) = param_1;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  pPVar4 = operator_new(0x10);
  PersistentValueStorage::PersistentValueStorage(pPVar4,param_1);
  *(PersistentValueStorage **)(this + 0x148) = pPVar4;
  pPVar4 = operator_new(0x10);
  PersistentValueStorage::PersistentValueStorage(pPVar4,param_1);
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(PersistentValueStorage **)(this + 0x150) = pPVar4;
  *(undefined8 **)(this + 0x158) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x178) = 0x20000;
  this[0x188] = (MemoryManager)0x0;
  bVar2 = qEnvironmentVariableIsEmpty("QV4_MM_AGGRESSIVE_GC");
  this[0x189] = (MemoryManager)(bVar2 ^ 1);
  lVar5 = FUN_001c422c();
  this[0x18a] = (MemoryManager)(*(char *)(lVar5 + 0x10) != '\0');
  lVar5 = FUN_001c44e4();
  cVar1 = *(char *)(lVar5 + 0x10);
  *(undefined4 *)(this + 0x18c) = 0;
  this[0x18b] = (MemoryManager)(cVar1 != '\0');
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  if (this[0x18a] != (MemoryManager)0x0) {
    *(MemoryManager **)(this + 0x90) = this + 0x1b0;
  }
  return;
}

