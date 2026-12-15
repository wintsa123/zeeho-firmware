// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_00622e78
// address: 0x622e78
// body: available
// range: 0x622e78-0x622f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x622f94 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00622f24) */
/* WARNING: Removing unreachable block (ram,0x00622f34) */

long * FUN_00622e78(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long local_10;
  long *local_8;
  
  _mmi_vlog(3,"MessageCenterData",0xc1,"Failed to get message center notifications, error code: %d",
            *param_2);
  mmi::utils::defaultFutureHolder();
  uVar2 = *param_1;
  iVar6 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00622f94 to 00622f97 has its CatchHandler @ 00622f98 */
    std::__throw_system_error(0x23);
  }
  FUN_00622708(local_10 + 0x40,uVar2);
  uVar7 = pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  plVar8 = (long *)(ulong)uVar7;
  if (local_8 != (long *)0x0) {
    plVar8 = local_8 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      puVar1 = (uint *)((long)local_8 + 0xc);
      do {
        uVar7 = *puVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar4) {
          *puVar1 = uVar7 - 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar8 = (long *)(ulong)uVar7;
      if (uVar7 == 1) {
        plVar8 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar8;
}

