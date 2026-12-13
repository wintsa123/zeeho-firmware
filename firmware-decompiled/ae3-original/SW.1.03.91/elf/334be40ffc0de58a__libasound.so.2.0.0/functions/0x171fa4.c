// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00171fa4
// address: 0x171fa4
// body: available
// range: 0x171fa4-0x172037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00171fa4(long param_1,ulong *param_2)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  uVar5 = *param_2;
  if (uVar5 == *(ulong *)(param_1 + 200)) {
    uVar1 = *(ulong *)(**(long **)(param_1 + 0x1b0) + 200);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x48);
    lVar7 = *(long *)(**(long **)(param_1 + 0x1b0) + 0x48);
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar5 / uVar3;
    }
    if (uVar5 == uVar3 * uVar1) {
      uVar1 = uVar1 * lVar7;
    }
    else {
      lVar6 = (long)(int)uVar5 * (long)(int)lVar7;
      iVar2 = (int)uVar3;
      iVar8 = 0x7fffffff;
      lVar7 = 0;
      if ((long)iVar2 != 0) {
        lVar7 = lVar6 / (long)iVar2;
      }
      if ((lVar7 < 0x80000000) && (iVar8 = -0x80000000, -0x80000001 < lVar7)) {
        iVar8 = (int)lVar7;
        iVar4 = (int)lVar6 - iVar8 * iVar2;
      }
      else {
        iVar4 = 0;
      }
      if ((iVar2 + 1) / 2 <= iVar4) {
        iVar8 = iVar8 + 1;
      }
      uVar1 = (ulong)iVar8;
    }
  }
  *param_2 = uVar1;
  return;
}

