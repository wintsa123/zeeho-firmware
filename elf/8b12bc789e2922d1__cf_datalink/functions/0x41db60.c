// 功能：功能未能确认；可见对 std::__throw_bad_alloc、operator_new__ 的调用。
// rea decompile_all
// name: FUN_0041db60
// address: 0x41db60
// body: available
// range: 0x41db60-0x41dc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41dc8c to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041db60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,uint param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  lVar7 = *(long *)(param_5 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_2;
  lVar3 = *(long *)(lVar7 + 0x38);
  lVar2 = *(long *)(lVar7 + 0x40);
  param_1[5] = param_3;
  param_1[6] = param_5;
  param_1[7] = lVar7;
  param_1[8] = param_4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar3 = lVar2 - lVar3 >> 4;
  uVar8 = lVar3 * -0x5555555555555555;
  if (uVar8 == 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)0x0;
  }
  else {
    if (0xfffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041dc8c to 0041dc8f has its CatchHandler @ 0041dc90 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0041dbd0 to 0041dbd3 has its CatchHandler @ 0041dc90 */
    puVar4 = operator_new(lVar3 * -0x5555555555555550);
    lVar7 = param_1[7];
    puVar6 = puVar4 + lVar3 * -0xaaaaaaaaaaaaaaa;
    lVar3 = *(long *)(lVar7 + 0x40);
    param_1[9] = puVar4;
    param_1[0xb] = puVar6;
    uVar9 = (lVar3 - *(long *)(lVar7 + 0x38) >> 4) * -0x5555555555555555;
    do {
      *puVar4 = 0;
      uVar8 = uVar8 - 1;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4 = puVar4 + 2;
    } while (uVar8 != 0);
  }
  uVar10 = *(undefined8 *)(lVar7 + 0x20);
  param_1[10] = puVar6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 0041dc2c to 0041dc2f has its CatchHandler @ 0041dca8 */
  pvVar5 = operator_new__(uVar9);
  if (-1 < (long)(uVar9 - 1)) {
    lVar3 = 0;
    do {
      *(undefined1 *)((long)pvVar5 + lVar3) = 0;
      lVar3 = lVar3 + 1;
    } while (-1 < (long)((uVar9 - 1) - lVar3));
  }
  param_1[0xf] = pvVar5;
  param_1[0x10] = uVar10;
  uVar1 = param_6 & 0xfffffffa;
  if ((param_6 & 0x80) == 0) {
    uVar1 = param_6;
  }
  *(uint *)(param_1 + 0x11) = uVar1;
  return;
}

