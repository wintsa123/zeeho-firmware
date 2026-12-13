// 功能：功能未能确认；可见对 realloc、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_001ed194
// address: 0x1ed194
// body: available
// range: 0x1ed194-0x1ed2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ed194(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  
  uVar4 = *(uint *)(param_2 + 0x2c);
  iVar6 = uVar4 * 4;
  uVar5 = *(uint *)(*(long *)(param_2 + 8) + 4);
  iVar8 = *(int *)(param_2 + 0x70) + 1;
  iVar7 = (*(int *)(param_2 + 0x28) + 1) * 2;
  if (iVar8 < 0x10) {
    iVar8 = 0x10;
  }
  uVar1 = iVar6 + (iVar6 + 3) * uVar5 + iVar8 + iVar7;
  pvVar9 = realloc(*(void **)(param_1 + 0x18),
                   -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  if (pvVar9 == (void *)0x0) {
    qBadAlloc();
  }
  *(void **)(param_1 + 0x18) = pvVar9;
  *(void **)(param_1 + 0x20) = pvVar9;
  *(int *)(param_1 + 0x88) = iVar8;
  *(int *)(param_1 + 0x8c) = iVar7;
  uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
  memset(pvVar9,-1,uVar10);
  lVar2 = *(long *)(param_1 + 0x20) + uVar10;
  *(long *)(param_1 + 0x28) = lVar2;
  lVar2 = lVar2 + uVar10;
  lVar3 = lVar2 + uVar10;
  *(long *)(param_1 + 0x30) = lVar2;
  *(long *)(param_1 + 0x38) = lVar3;
  *(long *)(param_1 + 0x40) = lVar3 + (long)(int)(uVar4 * uVar5) * 4;
  uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
  *(long *)(param_1 + 0x48) = lVar3 + (long)(int)(uVar4 * 2 * uVar5) * 4;
  *(long *)(param_1 + 0x50) = lVar3 + (long)(int)(uVar4 * 3 * uVar5) * 4;
  lVar3 = lVar3 + (long)(int)(iVar6 * uVar5) * 4;
  *(long *)(param_1 + 0x58) = lVar3;
  lVar3 = lVar3 + uVar10;
  *(long *)(param_1 + 0x60) = lVar3;
  lVar3 = lVar3 + uVar10;
  *(long *)(param_1 + 0x68) = lVar3;
  lVar3 = lVar3 + uVar10;
  *(long *)(param_1 + 0x70) = lVar3;
  lVar3 = lVar3 + uVar10;
  *(long *)(param_1 + 0x78) = lVar3;
  pvVar9 = (void *)(lVar3 + (long)*(int *)(param_1 + 0x88) * 4);
  *(void **)(param_1 + 0x80) = pvVar9;
  memset(pvVar9,-1,(long)*(int *)(param_1 + 0x8c) << 2);
  *(long *)(param_1 + 0xa0) = param_2;
  return;
}

