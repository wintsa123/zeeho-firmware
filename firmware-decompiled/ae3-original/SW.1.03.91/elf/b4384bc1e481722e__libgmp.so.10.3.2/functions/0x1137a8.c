// 功能：功能未能确认。
// rea decompile_all
// name: __gmpz_cmpabs
// address: 0x1137a8
// body: available
// range: 0x1137a8-0x11380b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_cmpabs(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar7;
  long lVar6;
  ulong uVar8;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_2 + 4);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  uVar5 = (long)iVar1 - (long)iVar2;
  if (uVar5 == 0) {
    lVar7 = (long)iVar1;
    do {
      lVar6 = lVar7 + -1;
      if (lVar7 == 0) {
        return 0;
      }
      uVar8 = *(ulong *)(*(long *)(param_1 + 8) + lVar6 * 8);
      uVar5 = *(ulong *)(*(long *)(param_2 + 8) + lVar6 * 8);
      lVar7 = lVar6;
    } while (uVar8 == uVar5);
    uVar4 = 1;
    if (uVar8 < uVar5) {
      uVar4 = 0xffffffff;
    }
    uVar5 = (ulong)uVar4;
  }
  else {
    uVar5 = uVar5 & 0xffffffff;
  }
  return uVar5;
}

