// 功能：功能未能确认；可见对 MemoryManager::allocData、memcpy 的调用。
// rea decompile_all
// name: QV4::ExecutionContext::newCallContext
// address: 0x2156e8
// body: available
// range: 0x2156e8-0x215807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::newCallContext(QV4::CppStackFrame*) */

long * QV4::ExecutionContext::newCallContext(CppStackFrame *param_1)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  plVar1 = *(long **)(param_1 + 0x18);
  plVar9 = *(long **)(*(long *)(param_1 + 0x20) + 8);
  lVar10 = plVar1[5];
  uVar4 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x30) < *(uint *)(plVar1 + 6)) {
    uVar4 = *(uint *)(plVar1 + 6);
  }
  uVar4 = uVar4 + *(ushort *)(*plVar1 + 0x18);
  plVar5 = (long *)MemoryManager::allocData
                             (*(MemoryManager **)(*(long *)(*plVar9 + 8) + 0x18),
                              (ulong)uVar4 * 8 + 0x4f & 0xfffffffe0);
  *(undefined1 *)(plVar5 + 3) = 5;
  lVar8 = *plVar1;
  plVar6 = *(long **)(param_1 + 0x20);
  uVar3 = *(ushort *)(lVar8 + 0x18);
  *plVar5 = lVar10;
  plVar5[1] = (long)plVar9;
  lVar10 = *plVar6;
  *(uint *)(plVar5 + 5) = (uint)uVar3;
  *(uint *)((long)plVar5 + 0x2c) = uVar4;
  plVar5[4] = lVar10;
  for (uVar4 = (uint)*(ushort *)(lVar8 + 0x18) - (uint)*(ushort *)(lVar8 + 0x20);
      uVar4 < *(ushort *)(lVar8 + 0x18); uVar4 = uVar4 + 1) {
    plVar5[(ulong)uVar4 + 6] = 0x2000000000000;
  }
  pvVar7 = memcpy(plVar5 + (ulong)uVar3 + 6,*(void **)(param_1 + 0x28),
                  (long)*(int *)(param_1 + 0x30) << 3);
  *(uint *)(plVar5 + 3) = *(uint *)(plVar5 + 3) & 0xff | *(int *)(param_1 + 0x30) << 8;
  uVar4 = *(uint *)(param_1 + 0x30);
  uVar2 = *(uint *)(plVar1 + 6);
  for (lVar10 = 0; uVar4 + (int)lVar10 < uVar2; lVar10 = lVar10 + 1) {
    *(undefined8 *)((long)pvVar7 + lVar10 * 8 + (ulong)uVar4 * 8) = 0;
  }
  return plVar5;
}

