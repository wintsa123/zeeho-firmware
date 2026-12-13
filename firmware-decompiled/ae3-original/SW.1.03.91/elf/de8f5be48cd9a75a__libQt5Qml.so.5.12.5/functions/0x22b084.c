// 功能：构造 Function 对象。
// rea decompile_all
// name: QV4::Function::Function
// address: 0x22b084
// body: available
// range: 0x22b084-0x22b1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Function::Function(QV4::ExecutionEngine*, QV4::CompiledData::CompilationUnit*,
   QV4::CompiledData::Function const*) */

void __thiscall
QV4::Function::Function
          (Function *this,ExecutionEngine *param_1,CompilationUnit *param_2,Function *param_3)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 local_8 [8];
  
  uVar1 = *(uint *)param_3;
  *(Function **)this = param_3;
  *(CompilationUnit **)(this + 8) = param_2;
  *(Function **)(this + 0x10) = param_3 + uVar1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (Function)0x0;
  puVar6 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar6 + 1;
  *puVar6 = *(undefined8 *)(param_1 + 0x2ec);
  lVar3 = *(long *)this;
  uVar1 = *(uint *)(lVar3 + 0x14);
  for (lVar7 = 0; lVar4 = *(long *)this, (uint)lVar7 < (uint)*(ushort *)(lVar4 + 0x18);
      lVar7 = lVar7 + 1) {
    uVar5 = FUN_0022b64c(*(undefined8 *)(param_1 + 0x2a4),
                         *(undefined8 *)
                          (**(long **)(this + 8) +
                          (ulong)*(uint *)(lVar3 + (ulong)uVar1 + lVar7 * 4) * 8));
    FUN_001d5fb8(local_8,8);
    uVar5 = FUN_0021ad20(*puVar6,uVar5,local_8[0],0);
    *puVar6 = uVar5;
  }
  uVar1 = *(uint *)(lVar4 + 0x10);
  for (lVar7 = 0; uVar2 = *(ushort *)(*(long *)this + 0xe), (uint)lVar7 < (uint)uVar2;
      lVar7 = lVar7 + 1) {
    uVar5 = FUN_0022b64c(*(undefined8 *)(param_1 + 0x2a4),
                         *(undefined8 *)
                          (**(long **)(this + 8) +
                          (ulong)*(uint *)(lVar4 + (ulong)uVar1 + lVar7 * 4) * 8));
    FUN_001d5fb8(local_8,8);
    uVar5 = FUN_0021ad20(*puVar6,uVar5,local_8[0],0);
    *puVar6 = uVar5;
  }
  *(undefined8 *)(this + 0x28) = *puVar6;
  *(uint *)(this + 0x30) = (uint)uVar2;
  *(undefined8 **)(param_1 + 8) = puVar6;
  return;
}

