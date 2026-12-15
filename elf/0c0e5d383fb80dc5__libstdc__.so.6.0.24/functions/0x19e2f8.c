// 功能：功能未能确认；可见对 pthread_key_create 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_initialize
// address: 0x19e2f8
// body: available
// range: 0x19e2f8-0x19e623 inclusive
// range: 0x19e644-0x19e67f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19e66c to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19e67c to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019e590) */
/* WARNING: Removing unreachable block (ram,0x0019e598) */
/* WARNING: Removing unreachable block (ram,0x0019e5ac) */
/* WARNING: Removing unreachable block (ram,0x0019e5d8) */
/* WARNING: Removing unreachable block (ram,0x0019e5a8) */
/* __gnu_cxx::__pool<true>::_M_initialize(void (*)(void*)) */

void __gnu_cxx::__pool<true>::_M_initialize(_func_void_void_ptr *param_1)

{
  int iVar1;
  short *psVar2;
  void *pvVar3;
  long *plVar4;
  pthread_mutex_t *__mutex;
  undefined8 *puVar5;
  ushort uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  short sVar11;
  long lVar12;
  long *plVar13;
  ushort uVar14;
  ulong uVar15;
  long lVar16;
  ulong __n;
  
  if (param_1[0x30] != (_func_void_void_ptr)0x0) {
LAB_0019e57c:
    param_1[0x40] = (code)0x1;
    return;
  }
  uVar15 = *(ulong *)(param_1 + 8);
  uVar7 = *(ulong *)(param_1 + 0x10);
  if (uVar7 < uVar15) {
    lVar12 = *(long *)(param_1 + 0x50);
    do {
      uVar7 = uVar7 << 1;
      lVar12 = lVar12 + 1;
    } while (uVar7 < uVar15);
    *(long *)(param_1 + 0x50) = lVar12;
  }
  psVar2 = operator_new((uVar15 + 1) * 2);
  uVar14 = *(ushort *)(param_1 + 0x10);
  uVar6 = 0;
  uVar15 = *(ulong *)(param_1 + 8);
  sVar11 = 0;
  *(short **)(param_1 + 0x38) = psVar2;
LAB_0019e360:
  *psVar2 = sVar11;
  while (uVar6 = uVar6 + 1, uVar6 <= uVar15) {
    psVar2 = psVar2 + 1;
    if (uVar6 <= uVar14) goto LAB_0019e360;
    sVar11 = sVar11 + 1;
    *psVar2 = sVar11;
    uVar14 = uVar14 << 1;
  }
  pvVar3 = operator_new(*(long *)(param_1 + 0x50) * 0x28);
  *(void **)(param_1 + 0x48) = pvVar3;
  plVar4 = (long *)FUN_0019d460();
  __mutex = (pthread_mutex_t *)FUN_0019d4d0();
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  if ((plVar4[1] != 0) && (*(ulong *)(param_1 + 0x20) <= (ulong)plVar4[2])) goto LAB_0019e4a8;
                    /* try { // try from 0019e3f4 to 0019e3f7 has its CatchHandler @ 0019e624 */
  puVar5 = operator_new(*(ulong *)(param_1 + 0x20) << 4);
  uVar15 = *(ulong *)(param_1 + 0x20);
  *(undefined8 **)(param_1 + 0x58) = puVar5;
  if (uVar15 < 2) {
    uVar7 = 1;
    puVar8 = puVar5;
  }
  else {
    uVar7 = 1;
    puVar8 = puVar5;
    do {
      *puVar8 = puVar8 + 2;
      puVar8[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 2;
    } while (uVar7 != uVar15);
    puVar8 = puVar5 + uVar7 * 2 + -2;
  }
  pvVar3 = (void *)plVar4[1];
  *puVar8 = 0;
  puVar8[1] = uVar7;
  if (pvVar3 == (void *)0x0) {
    pthread_key_create((pthread_key_t *)(plVar4 + 3),FUN_0019d538);
    lVar12 = *(long *)(param_1 + 0x58);
    *plVar4 = lVar12;
  }
  else {
    plVar13 = (long *)*plVar4;
    *plVar4 = (long)puVar5 + ((long)plVar13 - (long)pvVar3);
    for (; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
      while (*plVar13 == 0) {
        puVar5[plVar13[1] * 2 + -2] = puVar5 + plVar4[2] * 2;
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)0x0) goto LAB_0019e494;
      }
      puVar5[plVar13[1] * 2 + -2] = puVar5 + (*plVar13 - (long)pvVar3 >> 4) * 2;
    }
LAB_0019e494:
    operator_delete(pvVar3);
    lVar12 = *(long *)(param_1 + 0x58);
  }
  lVar9 = *(long *)(param_1 + 0x20);
  plVar4[1] = lVar12;
  plVar4[2] = lVar9;
LAB_0019e4a8:
  iVar1 = pthread_mutex_unlock(__mutex);
  if (iVar1 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019e66c to 0019e66f has its CatchHandler @ 0019e680 */
    __cxa_throw(puVar5,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar7 = (*(long *)(param_1 + 0x20) + 1) * 8;
    __n = (*(long *)(param_1 + 0x20) + 1) * 0xc;
    lVar12 = 0;
    uVar15 = 0;
    do {
      lVar16 = *(long *)(param_1 + 0x48);
      pvVar3 = operator_new(uVar7);
      uVar15 = uVar15 + 1;
      lVar9 = lVar16 + lVar12;
      pvVar3 = memset(pvVar3,0,uVar7);
      *(void **)(lVar16 + lVar12) = pvVar3;
      *(undefined8 *)(lVar9 + 8) = 0;
      lVar12 = lVar12 + 0x28;
      pvVar3 = operator_new(uVar7);
      pvVar3 = memset(pvVar3,0,uVar7);
      *(void **)(lVar9 + 0x10) = pvVar3;
      pvVar3 = operator_new(__n);
      pvVar3 = memset(pvVar3,0,__n);
      *(void **)(lVar9 + 0x18) = pvVar3;
      puVar5 = operator_new(0x30);
      uVar10 = *(ulong *)(param_1 + 0x50);
      *(undefined8 **)(lVar9 + 0x20) = puVar5;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
    } while (uVar15 < uVar10);
  }
  goto LAB_0019e57c;
}

