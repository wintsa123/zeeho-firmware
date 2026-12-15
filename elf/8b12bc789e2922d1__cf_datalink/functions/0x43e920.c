// 功能：功能未能确认；可见对 std::__throw_system_error、_M_release 的调用。
// rea decompile_all
// name: FUN_0043e920
// address: 0x43e920
// body: available
// range: 0x43e920-0x43eb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43eb38 to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043eb0c) */
/* WARNING: Removing unreachable block (ram,0x0043eb1c) */
/* WARNING: Removing unreachable block (ram,0x0043eac4) */
/* WARNING: Removing unreachable block (ram,0x0043ead8) */

long * FUN_0043e920(long *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  char cVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  long lVar9;
  long *plVar10;
  int iVar11;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0046eaf0);
  p_Var1 = DAT_0046eb28;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (DAT_0046eb28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var8 = DAT_0046eb28 + 8;
    iVar6 = *(int *)p_Var8;
    if (iVar6 != 0) {
      iVar11 = *(int *)p_Var8;
      bVar5 = false;
      if (iVar11 == iVar6) {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
        if (bVar5) {
          *(int *)p_Var8 = iVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar3 == '\0';
      }
      while (!bVar5) {
        if (iVar11 == 0) goto LAB_0043e9d0;
        iVar6 = *(int *)p_Var8;
        bVar5 = false;
        if (iVar6 == iVar11) {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
          if (bVar5) {
            *(int *)p_Var8 = iVar11 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar3 == '\0';
        }
        iVar11 = iVar6;
      }
      if ((*(int *)p_Var8 != 0) && (DAT_0046eb20 != (void *)0x0)) {
        *param_1 = (long)DAT_0046eb20;
        param_1[1] = (long)p_Var1;
        goto LAB_0043e9a0;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var1);
    }
  }
LAB_0043e9d0:
                    /* try { // try from 0043e9d4 to 0043e9d7 has its CatchHandler @ 0043eb60 */
  pvVar7 = operator_new(0x130);
                    /* try { // try from 0043e9e0 to 0043e9e3 has its CatchHandler @ 0043eb8c */
  FUN_0043e518();
                    /* try { // try from 0043e9e8 to 0043e9eb has its CatchHandler @ 0043eba0 */
  p_Var8 = operator_new(0x18);
  p_Var1 = p_Var8 + 0xc;
  lVar9 = *(long *)((long)pvVar7 + 0x10);
  *(void **)(p_Var8 + 0x10) = pvVar7;
  *(undefined ***)p_Var8 = &PTR_LAB_0044cdc0;
  *(undefined8 *)(p_Var8 + 8) = 0x100000001;
  if ((lVar9 == 0) || (*(int *)(lVar9 + 8) == 0)) {
    *(void **)((long)pvVar7 + 8) = pvVar7;
    do {
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar10 = *(long **)((long)pvVar7 + 0x10);
    piVar2 = (int *)((long)plVar10 + 0xc);
    if (plVar10 != (long *)0x0) {
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar10 + 0x18))();
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar7 + 0x10) = p_Var8;
        goto LAB_0043ea68;
      }
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar7 + 0x10) = p_Var8;
  }
LAB_0043ea68:
  DAT_0046eb20 = pvVar7;
  do {
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar5) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
    p_Var4 = DAT_0046eb28;
  } while (cVar3 != '\0');
  p_Var1 = DAT_0046eb28 + 0xc;
  if (DAT_0046eb28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    do {
      iVar6 = *(int *)p_Var1;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar5) {
        *(int *)p_Var1 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 == 1) {
      (**(code **)(*(long *)p_Var4 + 0x18))();
    }
  }
  DAT_0046eb28 = p_Var8;
  *param_1 = (long)pvVar7;
  param_1[1] = (long)p_Var8;
LAB_0043e9a0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0046eaf0);
  return param_1;
}

