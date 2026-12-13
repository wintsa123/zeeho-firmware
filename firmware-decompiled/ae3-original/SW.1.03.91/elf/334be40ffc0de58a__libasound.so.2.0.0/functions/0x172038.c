// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00172038
// address: 0x172038
// body: available
// range: 0x172038-0x172103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00172038(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return;
  }
  plVar8 = *(long **)(param_1 + 0x1b0);
  uVar7 = plVar8[4];
  lVar6 = param_2 - uVar7;
  if (lVar6 < 0) {
    lVar6 = lVar6 + *(long *)(*plVar8 + 0xa0);
  }
  else if (lVar6 == 0) {
    return;
  }
  uVar4 = *(ulong *)(*plVar8 + 0x48);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar7 / uVar4;
  }
  uVar7 = (uVar7 - uVar1 * uVar4) + lVar6;
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar7 / uVar4;
  }
  lVar5 = *(long *)(param_1 + 0x48);
  lVar6 = (*(code *)plVar8[0x2b])(plVar8[0x23]);
  uVar2 = *(ulong *)(*plVar8 + 0x48);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar7 / uVar2;
  }
  lVar3 = (*(code *)plVar8[0x2b])(plVar8[0x23],uVar7 - uVar4 * uVar2);
  uVar4 = *(ulong *)(param_1 + 0xa0);
  uVar7 = lVar3 + plVar8[3] + (uVar1 * lVar5 - lVar6);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar7 / uVar4;
  }
  plVar8[3] = uVar7 - uVar1 * uVar4;
  plVar8[4] = param_2;
  return;
}

