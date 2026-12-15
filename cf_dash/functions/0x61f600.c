// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0061f600
// address: 0x61f600
// body: available
// range: 0x61f600-0x61f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x61f7bc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061f600(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  FUN_0060cc18(*param_1 + 0x48);
  lVar9 = param_2[1];
  for (lVar1 = *param_2; lVar1 != lVar9; lVar1 = lVar1 + 0x50) {
    FUN_0061c298(*param_1,lVar1);
  }
  FUN_0061f458(*param_1);
  FUN_00619fe8(*param_1,0);
  *(undefined1 *)(*param_1 + 0xb0) = 0;
  mmi::utils::defaultFutureHolder();
  iVar3 = (int)param_1[1];
  iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061f7bc to 0061f7bf has its CatchHandler @ 0061f7c0 */
    std::__throw_system_error(0x23);
  }
  lVar1 = *(long *)(local_10 + 0x40);
  uVar2 = *(ulong *)(local_10 + 0x48);
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = (ulong)(long)iVar3 / uVar2;
  }
  lVar9 = (long)iVar3 - uVar4 * uVar2;
  plVar11 = *(long **)(lVar1 + lVar9 * 8);
  if (plVar11 != (long *)0x0) {
    iVar5 = (int)((long *)*plVar11)[1];
    plVar12 = (long *)*plVar11;
    plVar10 = plVar11;
    do {
      plVar6 = plVar12;
      if (iVar3 == iVar5) {
        plVar12 = (long *)*plVar10;
        lVar7 = *plVar12;
        if (plVar11 == plVar10) {
          if (lVar7 == 0) {
            plVar11 = plVar10;
          }
          else {
            uVar4 = 0;
            if (uVar2 != 0) {
              uVar4 = (ulong)(long)*(int *)(lVar7 + 8) / uVar2;
            }
            lVar8 = (long)*(int *)(lVar7 + 8) - uVar4 * uVar2;
            if (lVar9 == lVar8) goto LAB_0061f71c;
            *(long **)(lVar1 + lVar8 * 8) = plVar10;
            plVar11 = *(long **)(lVar1 + lVar9 * 8);
          }
          if (plVar11 == (long *)(local_10 + 0x50)) {
            *(long *)(local_10 + 0x50) = lVar7;
          }
          *(undefined8 *)(lVar1 + lVar9 * 8) = 0;
          lVar7 = *plVar12;
        }
        else if (lVar7 != 0) {
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = (ulong)(long)*(int *)(lVar7 + 8) / uVar2;
          }
          lVar8 = (long)*(int *)(lVar7 + 8) - uVar4 * uVar2;
          if (lVar9 != lVar8) {
            *(long **)(lVar1 + lVar8 * 8) = plVar10;
            lVar7 = *plVar12;
          }
        }
LAB_0061f71c:
        this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar12[3];
        *plVar10 = lVar7;
        if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
        }
        operator_delete(plVar12);
        *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
        break;
      }
      plVar12 = (long *)*plVar6;
      if (plVar12 == (long *)0x0) break;
      iVar5 = *(int *)(plVar12 + 1);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (ulong)(long)iVar5 / uVar2;
      }
      plVar10 = plVar6;
    } while (lVar9 == (long)iVar5 - uVar4 * uVar2);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  return;
}

