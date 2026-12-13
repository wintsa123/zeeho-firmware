// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00173398
// address: 0x173398
// body: available
// range: 0x173398-0x1735cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1735c8 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00173398(undefined4 *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  
  if (param_3 + 0x17 < 0x20) {
    bVar1 = false;
    uVar8 = 0x20;
  }
  else {
    uVar8 = param_3 + 0x17 & 0xfffffffffffffff0;
    bVar1 = 0xffffffffffffffbf < uVar8;
  }
  if ((bVar1 || uVar8 < param_3) || (-param_2 - 0x21 < uVar8)) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0xc;
    return (long *)0x0;
  }
  plVar5 = (long *)FUN_00172620(param_1,param_2 + 0x20 + uVar8);
  if (plVar5 != (long *)0x0) {
    uVar7 = 0;
    if (param_2 != 0) {
      uVar7 = (ulong)plVar5 / param_2;
    }
    plVar6 = plVar5 + -2;
    plVar9 = plVar6;
    if (plVar5 != (long *)(uVar7 * param_2)) {
      plVar9 = (long *)(((long)plVar5 + (param_2 - 1) & -param_2) - 0x10);
      uVar7 = (long)plVar9 - (long)plVar6;
      if (uVar7 < 0x20) {
        plVar9 = (long *)((long)plVar9 + param_2);
        uVar7 = (long)plVar9 - (long)plVar6;
      }
      uVar10 = (plVar5[-1] & 0xfffffffffffffff8U) - uVar7;
      if (((uint)plVar5[-1] >> 1 & 1) != 0) {
        *plVar9 = plVar5[-2] + uVar7;
        plVar9[1] = uVar10 | 2;
        return plVar9 + 2;
      }
      uVar2 = 0;
      if (param_1 != &DAT_002479a0) {
        uVar2 = 4;
      }
      plVar9[1] = uVar10 | 1 | uVar2;
      *(ulong *)((long)plVar9 + uVar10 + 8) = *(ulong *)((long)plVar9 + uVar10 + 8) | 1;
      plVar5[-1] = plVar5[-1] & 7U | uVar7 | uVar2;
      FUN_00171128(param_1,plVar6,1);
      if (uVar10 < uVar8) {
LAB_001735ac:
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("newsize >= nb && (((unsigned long) (chunk2mem (p))) % alignment) == 0",
                     "malloc.c",0x115b,"_int_memalign");
      }
      plVar5 = plVar9 + 2;
      uVar7 = 0;
      if (param_2 != 0) {
        uVar7 = (ulong)plVar5 / param_2;
      }
      if (plVar5 != (long *)(uVar7 * param_2)) goto LAB_001735ac;
    }
    if ((((uint)plVar9[1] >> 1 & 1) == 0) &&
       (uVar7 = plVar9[1] & 0xfffffffffffffff8, uVar8 + 0x20 < uVar7)) {
      *(ulong *)((long)plVar9 + uVar8 + 8) =
           uVar7 - uVar8 | 1 | (ulong)(param_1 != &DAT_002479a0) << 2;
      plVar9[1] = plVar9[1] & 7U | uVar8;
      FUN_00171128(param_1,(long)plVar9 + uVar8,1);
      return plVar5;
    }
  }
  return plVar5;
}

