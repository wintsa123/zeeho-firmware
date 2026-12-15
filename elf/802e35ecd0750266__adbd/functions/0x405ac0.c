// 功能：功能未能确认；可见对 fcntl、realloc 的调用。
// rea decompile_all
// name: FUN_00405ac0
// address: 0x405ac0
// body: available
// range: 0x405ac0-0x405c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x405c60 to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x405c78 to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x405c94 to 0x405790 FUN_00405790 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405ac0(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  size_t __size;
  int iVar6;
  ulong uVar7;
  
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(int *)(param_1 + 2) = param_2;
  *(undefined2 *)(param_1 + 3) = 0x100;
  param_1[4] = param_3;
  param_1[5] = param_4;
  fcntl(param_2,4,0x800);
  uVar2 = DAT_0042a8d8;
  iVar6 = *(int *)(param_1 + 2);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00405790("fdevent_register","bogus negative fd (%d)\n");
  }
  puVar3 = &DAT_0042a748;
  if (iVar6 < (int)DAT_0042a8d8) {
    pvVar5 = DAT_0042a8d0;
    goto LAB_00405be4;
  }
  if (32000 < iVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_00405790("fdevent_register","bogus huuuuge fd (%d)\n");
  }
  if (DAT_0042a8d8 == 0) {
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar4;
    } while (puVar4 != &DAT_0042a7c8);
    puVar3 = &DAT_0042a7c8;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar4;
    } while (puVar4 != &DAT_0042a848);
    puVar3 = &DAT_0042a848;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar4;
    } while ((int *)puVar4 != &DAT_0042a8c8);
    uVar7 = 0x100;
    __size = 0x800;
    DAT_0042a8d8 = 0x100;
    if (0xff < iVar6) {
      uVar7 = 0x200;
      if (0x1ff < iVar6) goto LAB_00405c28;
      goto LAB_00405ba0;
    }
  }
  else {
    uVar7 = (ulong)DAT_0042a8d8;
LAB_00405c28:
    do {
      uVar1 = (int)uVar7 * 2;
      uVar7 = (ulong)uVar1;
    } while ((int)uVar1 <= iVar6);
LAB_00405ba0:
    __size = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    DAT_0042a8d8 = (uint)uVar7;
  }
  pvVar5 = realloc(DAT_0042a8d0,__size);
  DAT_0042a8d0 = pvVar5;
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00405790("fdevent_register","could not expand fd_table to %d entries\n",uVar7);
  }
  uVar1 = (int)uVar7 - uVar2;
  memset((void *)((long)pvVar5 + (long)(int)uVar2 * 8),0,
         -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
  iVar6 = *(int *)(param_1 + 2);
LAB_00405be4:
  *(undefined8 **)((long)pvVar5 + (long)iVar6 * 8) = param_1;
  if (DAT_0042a8c8 <= iVar6) {
    DAT_0042a8c8 = iVar6 + 1;
  }
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x100;
  return;
}

