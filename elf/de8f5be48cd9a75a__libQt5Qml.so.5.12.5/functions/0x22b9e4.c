// 功能：FunctionObject：创建 DefaultPrototypeProperty。
// rea decompile_all
// name: QV4::FunctionObject::createDefaultPrototypeProperty
// address: 0x22b9e4
// body: available
// range: 0x22b9e4-0x22bacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::FunctionObject::createDefaultPrototypeProperty(unsigned int) */

void __thiscall
QV4::FunctionObject::createDefaultPrototypeProperty(FunctionObject *this,uint param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  ExecutionEngine *this_00;
  undefined8 uVar4;
  long *plVar5;
  long *local_18;
  long local_10;
  undefined8 local_8;
  
  this_00 = *(ExecutionEngine **)(**(long **)this + 8);
  uVar4 = *(undefined8 *)(this_00 + 8);
  plVar1 = (long *)ExecutionEngine::newObject(this_00,*(InternalClass **)(this_00 + 0x35c));
  plVar5 = *(long **)(this_00 + 8);
  *(long **)(this_00 + 8) = plVar5 + 1;
  *plVar5 = (long)plVar1;
  uVar2 = (uint)*(ushort *)(*(long *)(*plVar1 + 0x10) + 10);
  if (param_1 < uVar2) {
    plVar1[(ulong)*(ushort *)(*(long *)(*plVar1 + 0x10) + 8) + (ulong)param_1] = *(long *)this;
  }
  else {
    *(long *)(plVar1[1] + (ulong)(param_1 - uVar2) * 8 + 0x10) = *(long *)this;
  }
  lVar3 = *(long *)(this_00 + 0x420);
  local_10 = *(long *)(**(long **)this + 8);
  local_8 = *(undefined8 *)(local_10 + 8);
  FUN_0022de24(&local_18,&local_10);
  *local_18 = *plVar5;
  Object::insertMember((Object *)this,lVar3 + 0x68,local_18,0xfffffff2);
  *(undefined8 *)(local_10 + 8) = local_8;
  *(undefined8 *)(this_00 + 8) = uVar4;
  return;
}

