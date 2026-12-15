// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0042b548
// address: 0x42b548
// body: available
// range: 0x42b548-0x42b79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42b794 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42b798 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042b548(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long lStack_50;
  long local_48;
  long local_40;
  undefined8 **ppuStack_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  lVar8 = *param_1;
  lVar6 = param_1[1];
  uVar9 = lVar6 - lVar8;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
  uVar4 = ((long)uVar9 >> 3) * -0x5555555555555555;
  if (uVar4 == 0) {
    local_90 = (undefined8 *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_90 = operator_new(uVar9);
    lVar8 = *param_1;
    lVar6 = param_1[1];
  }
  local_80 = (long)local_90 + uVar9;
  local_88 = local_90;
  if (lVar6 != lVar8) {
    lVar7 = 0;
    do {
      puVar5 = (undefined8 *)(lVar8 + lVar7);
      puVar1 = (undefined8 *)((long)local_90 + lVar7);
      lVar7 = lVar7 + 0x18;
      uVar2 = puVar5[1];
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = puVar5[2];
    } while (lVar7 != ((((ulong)(lVar6 - (lVar8 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 0x18);
    local_88 = (undefined8 *)((long)local_90 + lVar7);
  }
  lStack_50 = param_1[5];
  local_48 = param_1[6];
  local_58 = param_1[3];
  ppuStack_38 = &local_90;
  local_40 = *(long *)(local_48 + 0x10);
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  lVar8 = *(long *)(local_40 + 0x40) - *(long *)(local_40 + 0x38) >> 4;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = (undefined8 *)0x0;
  uVar3 = *(uint *)(param_1 + 0xe);
  uVar4 = lVar8 * -0x5555555555555555;
  if (uVar4 != 0) {
    if (0xfffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042b798 to 0042b79b has its CatchHandler @ 0042b79c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0042b688 to 0042b68b has its CatchHandler @ 0042b79c */
    local_30 = operator_new(lVar8 * -0x5555555555555550);
    local_20 = local_30 + lVar8 * -0xaaaaaaaaaaaaaaa;
    puVar5 = local_30;
    do {
      *puVar5 = 0;
      uVar4 = uVar4 - 1;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar5 = puVar5 + 2;
    } while (uVar4 != 0);
  }
  local_8 = uVar3 & 0xfffffffa;
  if ((uVar3 & 0x80) == 0) {
    local_8 = uVar3;
  }
  local_60 = local_58;
  uStack_10 = 0;
  local_28 = local_20;
  local_18 = param_2;
                    /* try { // try from 0042b6d8 to 0042b6db has its CatchHandler @ 0042b7c4 */
  uVar3 = FUN_0042b500(&local_78,1);
  if (((uVar3 & 0xff) != 0) &&
     (puVar5 = local_90, ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555 != 0)) {
    do {
      if (*(char *)(puVar5 + 2) != '\0') {
        lVar8 = *param_1 - (long)local_90;
        *(undefined8 *)((long)puVar5 + (*param_1 - (long)local_90)) = *puVar5;
        *(undefined8 *)((long)puVar5 + lVar8 + 8) = puVar5[1];
        *(undefined1 *)((long)puVar5 + lVar8 + 0x10) = 1;
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != (undefined8 *)((long)local_90 + ((long)local_88 - (long)local_90)));
  }
  if (local_30 != (undefined8 *)0x0) {
    operator_delete(local_30);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_90 != (undefined8 *)0x0) {
    operator_delete(local_90);
  }
  return uVar3;
}

