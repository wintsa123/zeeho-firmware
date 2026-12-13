// 功能：功能未能确认；函数体调用了 FUN_00121bb8、FUN_00121ad0。
// rea decompile_all
// name: FT_Vector_Length
// address: 0x125ba8
// body: available
// range: 0x125ba8-0x125c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FT_Vector_Length(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  int iVar4;
  ulong extraout_x10;
  ulong local_10;
  ulong uStack_8;
  
  if (param_1 == (ulong *)0x0) {
    return 0;
  }
  local_10 = *param_1;
  uStack_8 = param_1[1];
  if (local_10 == 0) {
    uVar1 = -uStack_8;
    if (-1 < (long)uStack_8) {
      uVar1 = uStack_8;
    }
  }
  else if (uStack_8 == 0) {
    uVar1 = -local_10;
    if (-1 < (long)local_10) {
      uVar1 = local_10;
    }
  }
  else {
    puVar3 = &local_10;
    FUN_00121bb8(puVar3);
    FUN_00121ad0(puVar3);
    lVar2 = FUN_001219f0(local_10);
    iVar4 = (int)extraout_x10;
    uVar1 = (ulong)(uint)((int)lVar2 << (ulong)(-iVar4 & 0x1f));
    if (0 < iVar4) {
      uVar1 = (1L << ((ulong)(iVar4 - 1) & 0x3f)) + lVar2 >> (extraout_x10 & 0x3f);
    }
  }
  return uVar1;
}

