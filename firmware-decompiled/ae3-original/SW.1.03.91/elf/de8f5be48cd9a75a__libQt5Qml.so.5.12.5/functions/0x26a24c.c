// 功能：功能未能确认；可见对 MemoryManager::allocData、IdentifierTable::asPropertyKeyImpl 的调用。
// rea decompile_all
// name: QV4::Heap::Module::init
// address: 0x26a24c
// body: available
// range: 0x26a24c-0x26a46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Heap::Module::init(QV4::ExecutionEngine*, QV4::CompiledData::CompilationUnit*) */

void __thiscall
QV4::Heap::Module::init(Module *this,ExecutionEngine *param_1,CompilationUnit *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  String *pSVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  Object *this_00;
  long lVar11;
  undefined8 *puVar12;
  undefined *local_8;
  
  uVar1 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 0xe8);
  *(CompilationUnit **)(this + 0x18) = param_2;
  *(Module **)(this + 0x28) = this;
  puVar4 = (undefined8 *)FUN_001d6970(param_2 + 0x60,uVar1);
  plVar10 = (long *)*puVar4;
  lVar11 = plVar10[5];
  uVar2 = *(ushort *)(*plVar10 + 0x18);
  plVar5 = (long *)MemoryManager::allocData
                             (*(MemoryManager **)(param_1 + 0x18),(ulong)uVar2 * 8 + 0x4f & 0xfffe0)
  ;
  *plVar5 = lVar11;
  *(long **)(this + 0x20) = plVar5;
  *(undefined1 *)(plVar5 + 3) = 5;
  *(undefined8 *)(*(long *)(this + 0x20) + 8) = **(undefined8 **)(param_1 + 0x408);
  *(uint *)(*(long *)(this + 0x20) + 0x28) = (uint)uVar2;
  *(uint *)(*(long *)(this + 0x20) + 0x2c) = (uint)uVar2;
  *(uint *)(*(long *)(this + 0x20) + 0x18) = (uint)*(byte *)(*(long *)(this + 0x20) + 0x18);
  lVar11 = *plVar10;
  lVar8 = *(long *)(this + 0x20);
  for (uVar3 = (uint)*(ushort *)(lVar11 + 0x18) - (uint)*(ushort *)(lVar11 + 0x20);
      uVar3 < *(ushort *)(lVar11 + 0x18); uVar3 = uVar3 + 1) {
    *(undefined8 *)(lVar8 + (ulong)uVar3 * 8 + 0x30) = 0x2000000000000;
  }
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar3 = 0;
  uVar6 = **(undefined8 **)(this + 0x20);
  *(undefined8 **)(param_1 + 8) = puVar4 + 1;
  *puVar4 = uVar6;
  while( true ) {
    lVar11 = (*(long **)(this + 0x18))[5];
    if (*(uint *)(lVar11 + 0xd8) <= uVar3) break;
    pSVar7 = *(String **)
              (**(long **)(this + 0x18) +
              (ulong)*(uint *)(lVar11 + (ulong)*(uint *)(lVar11 + 0xdc) + (ulong)uVar3 * 0x10 + 8) *
              8);
    lVar11 = *(long *)(pSVar7 + 0x10);
    if (lVar11 == 0) {
      lVar11 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_1 + 0x2a4),pSVar7);
    }
    FUN_001d5fb8((QString *)&local_8,8);
    uVar3 = uVar3 + 1;
    uVar6 = FUN_0021ad20(*puVar4,lVar11,(ulong)local_8 & 0xff,0);
    *puVar4 = uVar6;
  }
  **(undefined8 **)(this + 0x20) = *puVar4;
  this_00 = *(Object **)(param_1 + 8);
  *(Object **)(param_1 + 8) = this_00 + 8;
  *(Module **)this_00 = this;
  local_8 = &DAT_00390fb8;
  uVar6 = ExecutionEngine::newString(param_1,(QString *)&local_8);
  puVar12 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar12 + 1;
  *puVar12 = uVar6;
  FUN_001be5ec((QString *)&local_8);
  lVar8 = *(long *)(param_1 + 0x428);
  FUN_001d5fb8((QString *)&local_8,0xe);
  lVar11 = *(long *)(**(long **)this_00 + 8);
  puVar9 = *(undefined8 **)(lVar11 + 8);
  *(undefined8 **)(lVar11 + 8) = puVar9 + 2;
  *puVar9 = 0;
  puVar9[1] = 0;
  *puVar9 = *puVar12;
  QV4::Object::insertMember(this_00,lVar8 + 0x48,puVar9,(ulong)local_8 & 0xff);
  *(undefined8 **)(lVar11 + 8) = puVar9;
  QV4::Object::setPrototypeUnchecked(this_00,(Object *)0x0);
  *(undefined8 **)(param_1 + 8) = puVar4;
  return;
}

