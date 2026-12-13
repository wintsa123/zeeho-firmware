// 功能：功能未能确认；可见对 CompiledData::CompilationUnit::evaluateModuleRequests 的调用。
// rea decompile_all
// name: QV4::Module::evaluate
// address: 0x26a46c
// body: available
// range: 0x26a46c-0x26a5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Module::evaluate() */

void __thiscall QV4::Module::evaluate(Module *this)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  CompilationUnit *this_00;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *local_58;
  long local_50;
  long local_48;
  long *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  if (*(char *)(*(long *)this + 0x30) != '\0') {
    return;
  }
  *(undefined1 *)(*(long *)this + 0x30) = 1;
  this_00 = *(CompilationUnit **)(*(long *)this + 0x18);
  CompiledData::CompilationUnit::evaluateModuleRequests(this_00);
  plVar7 = *(long **)(**(long **)this + 8);
  puVar3 = (undefined8 *)
           FUN_001d6970(this_00 + 0x60,*(undefined4 *)(*(long *)(this_00 + 0x28) + 0xe8));
  plVar8 = (long *)*puVar3;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_1 = 0;
  puVar3 = (undefined8 *)plVar7[1];
  uVar4 = *(undefined8 *)(*(long *)this + 0x20);
  uVar1 = *(ushort *)(*plVar8 + 0x26);
  *puVar3 = 0;
  puVar3[1] = uVar4;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0x3800000000000;
  local_58 = plVar7;
  local_40 = plVar8;
  local_38 = puVar3;
  memset(puVar3 + 6,0,(ulong)uVar1 << 3);
  lVar5 = *plVar8;
  if (lVar5 != 0) {
    uVar1 = *(ushort *)(lVar5 + 0x22);
    uVar2 = *(ushort *)(lVar5 + 0x24);
    for (puVar6 = puVar3 + uVar1; puVar6 < puVar3 + (ulong)uVar2 + (ulong)uVar1; puVar6 = puVar6 + 1
        ) {
      *puVar6 = 0x2000000000000;
    }
  }
  local_48 = *plVar7;
  *plVar7 = (long)&local_58;
  local_50 = local_58[1];
  plVar7[1] = plVar7[1] + ((ulong)*(ushort *)(*local_40 + 0x26) + 6) * 8;
  FUN_00267a38(&local_58,plVar7);
  *local_58 = local_48;
  local_58[1] = local_50;
  return;
}

