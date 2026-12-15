// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00436750
// address: 0x436750
// body: available
// range: 0x436750-0x436873 inclusive
// range: 0x436878-0x4368fb inclusive
// range: 0x436900-0x436943 inclusive
// range: 0x436948-0x43695f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x436870 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00436750(undefined4 *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  if (0xffffffffffffffbf < param_3) {
    lVar1 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar1) = 0xc;
    return (long *)0x0;
  }
  uVar9 = param_3 + 0x17 & 0xfffffffffffffff0;
  if (param_3 + 0x17 < 0x20) {
    uVar9 = 0x20;
  }
  plVar2 = (long *)FUN_00435230(param_1,param_2 + 0x20 + uVar9);
  if (plVar2 == (long *)0x0) {
    plVar2 = (long *)0x0;
  }
  else {
    uVar4 = 0;
    if (param_2 != 0) {
      uVar4 = (ulong)plVar2 / param_2;
    }
    plVar8 = plVar2 + -2;
    if (plVar2 != (long *)(uVar4 * param_2)) {
      plVar7 = (long *)(((long)plVar2 + (param_2 - 1) & -param_2) - 0x10);
      uVar4 = (long)plVar7 - (long)plVar8;
      if (uVar4 < 0x20) {
        plVar7 = (long *)((long)plVar7 + param_2);
        uVar4 = (long)plVar7 - (long)plVar8;
      }
      uVar3 = plVar2[-1];
      uVar5 = uVar3 & 2;
      uVar6 = (uVar3 & 0xfffffffffffffff8) - uVar4;
      if (((uint)uVar3 >> 1 & 1) != 0) {
        *plVar7 = plVar2[-2] + uVar4;
        plVar7[1] = uVar6 | 2;
        return plVar7 + 2;
      }
      if (param_1 == &DAT_00525958) {
        plVar7[1] = uVar6 | 1;
      }
      else {
        uVar5 = 4;
        plVar7[1] = uVar6 | 5;
      }
      *(ulong *)((long)plVar7 + uVar6 + 8) = *(ulong *)((long)plVar7 + uVar6 + 8) | 1;
      plVar2[-1] = uVar5 | plVar2[-1] & 7U | uVar4;
      FUN_004346d0(param_1,plVar8,1);
      if (uVar6 < uVar9) {
LAB_00436854:
                    /* WARNING: Subroutine does not return */
        FUN_00433858("newsize >= nb && (((unsigned long) (((void*)((char*)(p) + 2*(sizeof(size_t)))))) % alignment) == 0"
                     ,"malloc.c",0x114b,"_int_memalign");
      }
      plVar2 = plVar7 + 2;
      uVar4 = 0;
      if (param_2 != 0) {
        uVar4 = (ulong)plVar2 / param_2;
      }
      plVar8 = plVar7;
      if (plVar2 != (long *)(uVar4 * param_2)) goto LAB_00436854;
    }
    if ((((uint)plVar8[1] >> 1 & 1) == 0) &&
       (uVar4 = plVar8[1] & 0xfffffffffffffff8, uVar9 + 0x20 < uVar4)) {
      uVar3 = 0;
      if (param_1 != &DAT_00525958) {
        uVar3 = 4;
      }
      *(ulong *)((long)plVar8 + uVar9 + 8) = uVar4 - uVar9 | 1 | uVar3;
      plVar8[1] = plVar8[1] & 7U | uVar9;
      FUN_004346d0(param_1,(long)plVar8 + uVar9,1);
    }
  }
  return plVar2;
}

