// 功能：功能未能确认；可见对 qBadAlloc 的调用。
// rea decompile_all
// name: FUN_002d3290
// address: 0x2d3290
// body: available
// range: 0x2d3290-0x2d3317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d3290(undefined4 *param_1,ulong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  param_1[1] = (int)param_2;
  if ((int)param_2 < 0xb) {
    *(undefined4 **)(param_1 + 2) = param_1 + 4;
    uVar2 = 10;
  }
  else {
    pvVar3 = malloc(-(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4);
    *(void **)(param_1 + 2) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      qBadAlloc();
    }
    uVar2 = param_1[1];
  }
  *param_1 = uVar2;
  puVar1 = (undefined4 *)(*(long *)(param_1 + 2) + (long)(int)param_1[1] * 0x10);
  while (puVar4 = puVar1, *(undefined4 **)(param_1 + 2) != puVar4) {
    puVar1 = puVar4 + -4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined4 **)(puVar4 + -2) = &QArrayData::shared_null;
    }
  }
  return;
}

