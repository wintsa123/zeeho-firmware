// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020e158
// address: 0x20e158
// body: available
// range: 0x20e158-0x20e1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020e158(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong __n;
  
  lVar4 = *(long *)(param_1 + 0x38);
  thunk_FUN_00216ea4(lVar4);
  uVar2 = (uint)*(undefined8 *)(lVar4 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar2 < *(uint *)(param_1 + 0x20)) {
    uVar1 = uVar2;
  }
  if (uVar1 != 0) {
    __n = (ulong)uVar1;
    memcpy(*(void **)(param_1 + 0x18),*(void **)(lVar4 + 0x20),__n);
    *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __n;
    *(ulong *)(lVar4 + 0x20) = *(long *)(lVar4 + 0x20) + __n;
    *(ulong *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + __n;
    lVar3 = *(long *)(lVar4 + 0x28);
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - uVar1;
    lVar3 = lVar3 - __n;
    *(long *)(lVar4 + 0x28) = lVar3;
    if (lVar3 == 0) {
      *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar4 + 0x10);
    }
  }
  return;
}

