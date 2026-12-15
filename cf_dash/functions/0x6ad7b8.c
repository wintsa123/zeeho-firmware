// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_006ad7b8
// address: 0x6ad7b8
// body: available
// range: 0x6ad7b8-0x6ad98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6ad988 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006ad80c) */
/* WARNING: Removing unreachable block (ram,0x006ad8e8) */
/* WARNING: Removing unreachable block (ram,0x006ad8f8) */

int FUN_006ad7b8(int *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  _Hash_node *p_Var11;
  long *plVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 2));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  iVar8 = *param_1;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  *param_1 = iVar8 + 1;
  if (lVar3 != 0) {
    piVar1 = (int *)(lVar3 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  uVar4 = *(ulong *)(param_1 + 0x12);
  uVar16 = (ulong)iVar8;
  uVar15 = 0;
  if (uVar4 != 0) {
    uVar15 = uVar16 / uVar4;
  }
  uVar15 = uVar16 - uVar15 * uVar4;
  plVar14 = *(long **)(*(long *)(param_1 + 0x10) + uVar15 * 8);
  if (plVar14 != (long *)0x0) {
    iVar13 = (int)((long *)*plVar14)[1];
    plVar9 = (long *)*plVar14;
    do {
      plVar12 = plVar9;
      if (iVar8 == iVar13) {
        lVar10 = *plVar14;
        if (lVar10 != 0) goto LAB_006ad874;
        break;
      }
      plVar9 = (long *)*plVar12;
      if (plVar9 == (long *)0x0) break;
      iVar13 = *(int *)(plVar9 + 1);
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = (ulong)(long)iVar13 / uVar4;
      }
      plVar14 = plVar12;
    } while (uVar15 == (long)iVar13 - uVar7 * uVar4);
  }
                    /* try { // try from 006ad95c to 006ad983 has its CatchHandler @ 006ad98c */
  p_Var11 = operator_new(0x20);
  *(undefined8 *)p_Var11 = 0;
  *(int *)(p_Var11 + 8) = iVar8;
  *(undefined8 *)(p_Var11 + 0x10) = 0;
  *(undefined8 *)(p_Var11 + 0x18) = 0;
  lVar10 = std::
           _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           ::_M_insert_unique_node
                     ((_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                       *)(param_1 + 0x10),uVar15,uVar16,p_Var11);
LAB_006ad874:
  plVar14 = *(long **)(lVar10 + 0x18);
  *(undefined8 *)(lVar10 + 0x10) = uVar2;
  *(long *)(lVar10 + 0x18) = lVar3;
  if (plVar14 != (long *)0x0) {
    plVar9 = plVar14 + 1;
    do {
      lVar3 = *plVar9;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar6) {
        *(int *)plVar9 = (int)lVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      piVar1 = (int *)((long)plVar14 + 0xc);
      do {
        iVar13 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar13 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar13 == 1) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 2));
  return iVar8;
}

