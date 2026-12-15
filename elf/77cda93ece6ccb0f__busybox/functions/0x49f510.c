// 功能：功能未能确认；根据 param_1 & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_0049f510
// address: 0x49f510
// body: available
// range: 0x49f510-0x49f533 inclusive
// range: 0x49f538-0x49f54f inclusive
// range: 0x49f628-0x49f63f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49f530 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0049f510(byte param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1 == 0x50) {
    plVar7 = (long *)((long)param_3 + 7U & 0xfffffffffffffff8);
    *param_4 = *plVar7;
    return (ulong *)(plVar7 + 1);
  }
  switch(param_1 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = param_3 + 1;
    uVar8 = *param_3;
    break;
  case 1:
    uVar8 = 0;
    uVar9 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (ulong *)((long)puVar6 + 1);
      uVar4 = *puVar6;
      uVar3 = uVar9 & 0x3f;
      uVar9 = (ulong)((int)uVar9 + 7);
      uVar8 = uVar8 | ((ulong)(byte)uVar4 & 0x7f) << uVar3;
      puVar6 = puVar5;
    } while ((char)(byte)uVar4 < '\0');
    break;
  case 2:
    puVar5 = (ulong *)((long)param_3 + 2);
    uVar8 = (ulong)(ushort)*param_3;
    break;
  case 3:
    puVar5 = (ulong *)((long)param_3 + 4);
    uVar8 = (ulong)(uint)*param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00419e68();
  case 9:
    uVar8 = 0;
    uVar9 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (ulong *)((long)puVar6 + 1);
      bVar2 = (byte)*puVar6;
      uVar3 = uVar9 & 0x3f;
      uVar1 = (int)uVar9 + 7;
      uVar9 = (ulong)uVar1;
      uVar8 = uVar8 | ((ulong)bVar2 & 0x7f) << uVar3;
      puVar6 = puVar5;
    } while ((char)bVar2 < '\0');
    if ((0x3f < uVar1) || ((bVar2 >> 6 & 1) == 0)) break;
    uVar8 = uVar8 | -1L << (uVar9 & 0x3f);
    goto code_r0x0049f55c;
  case 10:
    puVar5 = (ulong *)((long)param_3 + 2);
    uVar8 = (ulong)(short)*param_3;
    break;
  case 0xb:
    puVar5 = (ulong *)((long)param_3 + 4);
    uVar8 = (ulong)(int)(uint)*param_3;
  }
  plVar7 = (long *)0x0;
  if (uVar8 != 0) {
code_r0x0049f55c:
    if ((param_1 & 0x70) != 0x10) {
      param_3 = param_2;
    }
    plVar7 = (long *)(uVar8 + (long)param_3);
    if ((char)param_1 < '\0') {
      plVar7 = (long *)*plVar7;
    }
  }
  *param_4 = (long)plVar7;
  return puVar5;
}

