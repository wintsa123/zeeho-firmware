// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012f31c
// address: 0x12f31c
// body: available
// range: 0x12f31c-0x12f3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012f31c(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  if (bVar1 == 0x1c) {
    if (param_1 + 3 <= param_2) {
      return (long)CONCAT11(param_1[1],param_1[2]);
    }
  }
  else if (bVar1 == 0x1d) {
    if (param_1 + 5 <= param_2) {
      uVar2 = (*(uint *)(param_1 + 1) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 1) & 0xff00ff) << 8;
      return (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
    }
  }
  else {
    if (bVar1 < 0xf7) {
      return (long)(int)(bVar1 - 0x8b);
    }
    if (bVar1 < 0xfb) {
      if (param_1 + 2 <= param_2) {
        iVar3 = CONCAT11(bVar1,param_1[1]) - 0xf694;
LAB_0012f3a0:
        return (long)iVar3;
      }
    }
    else if (param_1 + 2 <= param_2) {
      iVar3 = ((0xfb - (uint)bVar1) * 0x100 - (uint)param_1[1]) + -0x6c;
      goto LAB_0012f3a0;
    }
  }
  return 0;
}

