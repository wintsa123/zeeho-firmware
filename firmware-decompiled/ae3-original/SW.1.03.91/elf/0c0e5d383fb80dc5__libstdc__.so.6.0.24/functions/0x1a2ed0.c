// 功能：功能未能确认；可见对 locale::id::_M_id 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_cache
// address: 0x1a2ed0
// body: available
// range: 0x1a2ed0-0x1a30a3 inclusive
// range: 0x1a30b8-0x1a30e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a30a0 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a30e0 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a3050) */
/* WARNING: Removing unreachable block (ram,0x001a3068) */
/* WARNING: Removing unreachable block (ram,0x001a2f30) */
/* std::locale::_Impl::_M_install_cache(std::locale::facet const*, unsigned long) */

void __thiscall std::locale::_Impl::_M_install_cache(_Impl *this,facet *param_1,ulong param_2)

{
  facet *pfVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  id *this_00;
  undefined8 *puVar5;
  long lVar6;
  undefined **ppuVar7;
  ulong uVar8;
  
  if (((DAT_00292028 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00292028), iVar4 != 0)) {
    DAT_00292058 = 0;
    DAT_00292060 = 0;
    DAT_00292068 = 0;
    DAT_00292070 = 0;
    DAT_00292078 = 0;
    DAT_00292080 = 0;
    __cxa_guard_release(&DAT_00292028);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00292058);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR_LAB_00286720;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&PTR_PTR_002866e0,&LAB_0018e490);
  }
  ppuVar7 = &PTR_id_002874e0;
  this_00 = (id *)&numpunct<char>::id;
  do {
    uVar8 = locale::id::_M_id(this_00);
    if (uVar8 == param_2) {
      uVar8 = locale::id::_M_id((id *)ppuVar7[1]);
LAB_001a2f64:
      lVar6 = *(long *)(*(long *)(this + 0x18) + param_2 * 8);
      goto joined_r0x001a2f74;
    }
    uVar8 = locale::id::_M_id((id *)ppuVar7[1]);
    if (uVar8 == param_2) {
      param_2 = locale::id::_M_id((id *)*ppuVar7);
      goto LAB_001a2f64;
    }
    ppuVar7 = ppuVar7 + 2;
    this_00 = (id *)*ppuVar7;
  } while (this_00 != (id *)0x0);
  uVar8 = 0xffffffffffffffff;
  lVar6 = *(long *)(*(long *)(this + 0x18) + param_2 * 8);
joined_r0x001a2f74:
  if (lVar6 == 0) {
    pfVar1 = param_1 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
      if (bVar3) {
        *(int *)pfVar1 = *(int *)pfVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    *(facet **)(*(long *)(this + 0x18) + param_2 * 8) = param_1;
    if (uVar8 != 0xffffffffffffffff) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      *(facet **)(*(long *)(this + 0x18) + uVar8 * 8) = param_1;
    }
  }
  else if (param_1 != (facet *)0x0) {
                    /* try { // try from 001a2f88 to 001a2f8b has its CatchHandler @ 001a30a4 */
    (**(code **)(*(long *)param_1 + 8))(param_1);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00292058);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a30e0 to 001a30e3 has its CatchHandler @ 001a30e4 */
    __cxa_throw(puVar5,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  return;
}

