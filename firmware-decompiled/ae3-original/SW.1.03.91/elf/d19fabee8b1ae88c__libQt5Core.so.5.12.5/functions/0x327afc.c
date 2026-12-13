// 功能：功能未能确认；函数体调用了 FUN_001d9994、FUN_0031e45c。
// rea decompile_all
// name: FUN_00327afc
// address: 0x327afc
// body: available
// range: 0x327afc-0x327b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x327b64 to 0x31e45c FUN_0031e45c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00327afc(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == -1) {
    if (*(int *)(param_1 + 0x68) < *(int *)(*(long *)(param_1 + 0x60) + 4)) {
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      uVar2 = FUN_001d9994(param_1 + 0x60);
      return (ulong)(uVar2 & 0xffff);
    }
    uVar3 = FUN_0031e45c();
    return uVar3;
  }
  if (*(char *)(param_1 + 0xc0) == '\0') {
    *(int *)(param_1 + 0x78) = iVar1 + -1;
    return (ulong)*(uint *)(*(long *)(param_1 + 0x70) + (long)iVar1 * 4);
  }
  return 0xffffffff;
}

