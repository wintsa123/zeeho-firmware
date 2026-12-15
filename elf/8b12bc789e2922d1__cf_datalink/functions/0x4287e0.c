// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_004287e0
// address: 0x4287e0
// body: available
// range: 0x4287e0-0x42891f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42891c to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004287e0(long param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (puVar11 == *(undefined8 **)(param_1 + 0x10)) {
    FUN_00428520(param_1,puVar11,param_2,param_3);
    return (undefined8 *)(*(long *)(param_1 + 8) + -0x20);
  }
  uVar10 = param_3[1] - *param_3;
  *puVar11 = *param_2;
  puVar11[1] = 0;
  puVar11[2] = 0;
  puVar11[3] = 0;
  uVar6 = ((long)uVar10 >> 3) * -0x5555555555555555;
  pvVar7 = (void *)0x0;
  puVar9 = puVar11;
  if (uVar6 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar7 = operator_new(uVar10);
    puVar9 = *(undefined8 **)(param_1 + 8);
  }
  puVar11[1] = pvVar7;
  puVar11[2] = pvVar7;
  puVar11[3] = (long)pvVar7 + uVar10;
  lVar3 = *param_3;
  lVar4 = param_3[1];
  if (lVar3 != lVar4) {
    lVar8 = 0;
    do {
      puVar1 = (undefined8 *)(lVar3 + lVar8);
      puVar2 = (undefined8 *)((long)pvVar7 + lVar8);
      lVar8 = lVar8 + 0x18;
      uVar5 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar2[2] = puVar1[2];
    } while (lVar8 != ((((ulong)(lVar4 - (lVar3 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 0x18);
    pvVar7 = (void *)((long)pvVar7 + lVar8);
  }
  puVar11[2] = pvVar7;
  *(undefined8 **)(param_1 + 8) = puVar9 + 4;
  return puVar9;
}

