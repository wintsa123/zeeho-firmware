// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QV4::Compiler::StringTableGenerator::serialize
// address: 0x1d78e4
// body: available
// range: 0x1d78e4-0x1d79d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::StringTableGenerator::serialize(QV4::CompiledData::Unit*) */

void __thiscall
QV4::Compiler::StringTableGenerator::serialize(StringTableGenerator *this,Unit *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  Unit *pUVar7;
  int iVar8;
  ulong __n;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  pUVar7 = param_1 + ((ulong)*(uint *)(param_1 + 0x70) * 4 + 7 & 0xfffffffffffffff8) + (ulong)uVar1;
  for (iVar8 = *(int *)(this + 0x14); iVar3 = FUN_001c02bc(this + 8), iVar8 < iVar3;
      iVar8 = iVar8 + 1) {
    *(int *)(param_1 + (long)(iVar8 - *(int *)(this + 0x14)) * 4 + (ulong)uVar1) =
         (int)pUVar7 - (int)param_1;
    plVar4 = (long *)FUN_001c02cc(this + 8,iVar8);
    lVar5 = *plVar4;
    uVar2 = *(uint *)(lVar5 + 4);
    *(undefined8 *)(pUVar7 + 8) = 0x1800000000;
    *(undefined8 *)(pUVar7 + 0x10) = 0x18;
    *(undefined4 *)pUVar7 = 0xffffffff;
    *(uint *)(pUVar7 + 4) = uVar2;
    __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
    pvVar6 = memcpy(pUVar7 + 0x18,(void *)(lVar5 + *(long *)(lVar5 + 0x10)),__n);
    *(undefined2 *)((long)pvVar6 + __n) = 0;
    pUVar7 = pUVar7 + (int)(*(int *)(*plVar4 + 4) * 2 + 0x21U & 0xfffffff8);
  }
  return;
}

