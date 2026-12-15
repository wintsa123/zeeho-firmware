// 功能：功能未能确认；可见对 MemoryManager::allocData 的调用。
// rea decompile_all
// name: QV4::ExecutionContext::newBlockContext
// address: 0x2155c0
// body: available
// range: 0x2155c0-0x21568f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::newBlockContext(QV4::CppStackFrame*, int) */

void QV4::ExecutionContext::newBlockContext(CppStackFrame *param_1,int param_2)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x18);
  lVar4 = *(long *)(*(long *)(lVar7 + 8) + 0x68);
  lVar4 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)param_2 * 8);
  uVar3 = *(uint *)(lVar4 + 0x60);
  plVar2 = (long *)MemoryManager::allocData
                             (*(MemoryManager **)(*(long *)(*(long *)(lVar7 + 0x28) + 8) + 0x18),
                              (ulong)uVar3 * 8 + 0x4f & 0xfffffffe0);
  *(undefined1 *)(plVar2 + 3) = 4;
  plVar5 = *(long **)(param_1 + 0x20);
  *plVar2 = lVar4;
  plVar2[1] = plVar5[1];
  lVar4 = *plVar5;
  *(uint *)(plVar2 + 5) = uVar3;
  *(uint *)((long)plVar2 + 0x2c) = uVar3;
  plVar2[4] = lVar4;
  lVar4 = *(long *)(*(long *)(lVar7 + 8) + 0x28);
  uVar6 = (ulong)*(uint *)(lVar4 + (ulong)*(uint *)(lVar4 + 0x94) + (long)param_2 * 4);
  puVar1 = (uint *)(lVar4 + uVar6);
  for (uVar3 = *(int *)(lVar4 + uVar6) - (uint)(ushort)puVar1[2]; uVar3 < *puVar1; uVar3 = uVar3 + 1
      ) {
    plVar2[(ulong)uVar3 + 6] = 0x2000000000000;
  }
  return;
}

