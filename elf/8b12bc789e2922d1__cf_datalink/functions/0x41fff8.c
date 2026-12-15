// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_0041fff8
// address: 0x41fff8
// body: available
// range: 0x41fff8-0x4201ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4201a8 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041fff8(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar7 >> 3) * -0x5555555555555555)) {
    puVar3 = puVar7;
    uVar10 = param_2;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      uVar10 = uVar10 - 1;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3 = puVar3 + 3;
    } while (uVar10 != 0);
    param_1[1] = puVar7 + param_2 * 3;
    return;
  }
  puVar3 = (undefined8 *)*param_1;
  lVar8 = (long)puVar7 - (long)puVar3;
  lVar5 = lVar8 >> 3;
  uVar10 = lVar5 * -0x5555555555555555;
  if (lVar5 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar9 = param_2;
  if (param_2 < uVar10) {
    uVar9 = uVar10;
  }
  uVar9 = uVar9 + uVar10;
  if ((uVar9 < uVar10) || (0xaaaaaaaaaaaaaaa < uVar9)) {
    uVar9 = 0xfffffffffffffff0;
  }
  else {
    if (uVar9 == 0) {
      lVar5 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_004200d4;
    }
    uVar9 = uVar9 * 0x18;
  }
  pvVar4 = operator_new(uVar9);
  lVar5 = (long)pvVar4 + uVar9;
  puVar3 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
LAB_004200d4:
  puVar6 = (undefined8 *)((long)pvVar4 + lVar8);
  uVar9 = param_2;
  do {
    *puVar6 = 0;
    puVar6[1] = 0;
    uVar9 = uVar9 - 1;
    *(undefined1 *)(puVar6 + 2) = 0;
    puVar6 = puVar6 + 3;
  } while (uVar9 != 0);
  if (puVar3 != puVar7) {
    lVar8 = 0;
    do {
      puVar6 = (undefined8 *)((long)puVar3 + lVar8);
      puVar1 = (undefined8 *)((long)pvVar4 + lVar8);
      lVar8 = lVar8 + 0x18;
      uVar2 = puVar6[1];
      *puVar1 = *puVar6;
      puVar1[1] = uVar2;
      puVar1[2] = puVar6[2];
    } while (lVar8 != ((((ulong)((long)puVar7 - (long)(puVar3 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 0x18);
  }
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  param_1[2] = lVar5;
  *param_1 = pvVar4;
  param_1[1] = (void *)((long)pvVar4 + (param_2 + uVar10) * 0x18);
  return;
}

