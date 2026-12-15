// 功能：功能未能确认；可见对 locale::id::_M_id 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_cache
// address: 0x350f88
// body: available
// range: 0x350f88-0x35115b inclusive
// range: 0x351170-0x35119b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x351158 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x351198 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00351108) */
/* WARNING: Removing unreachable block (ram,0x00351120) */
/* WARNING: Removing unreachable block (ram,0x00350fe8) */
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
  
  if (((DAT_005535a0 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_005535a0), iVar4 != 0)) {
    DAT_005535d0 = 0;
    DAT_005535d8 = 0;
    DAT_005535e0 = 0;
    DAT_005535e8 = 0;
    DAT_005535f0 = 0;
    DAT_005535f8 = 0;
    __cxa_guard_release(&DAT_005535a0);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_005535d0);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR____concurrence_lock_error_004ae8d0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&__gnu_cxx::__concurrence_lock_error::typeinfo,
                __gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error);
  }
  ppuVar7 = &_S_twinned_facets;
  this_00 = (id *)&numpunct<char>::id;
  do {
    uVar8 = locale::id::_M_id(this_00);
    if (uVar8 == param_2) {
      uVar8 = locale::id::_M_id((id *)ppuVar7[1]);
LAB_0035101c:
      lVar6 = *(long *)(*(long *)(this + 0x18) + param_2 * 8);
      goto joined_r0x0035102c;
    }
    uVar8 = locale::id::_M_id((id *)ppuVar7[1]);
    if (uVar8 == param_2) {
      param_2 = locale::id::_M_id((id *)*ppuVar7);
      goto LAB_0035101c;
    }
    ppuVar7 = ppuVar7 + 2;
    this_00 = (id *)*ppuVar7;
  } while (this_00 != (id *)0x0);
  uVar8 = 0xffffffffffffffff;
  lVar6 = *(long *)(*(long *)(this + 0x18) + param_2 * 8);
joined_r0x0035102c:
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
                    /* try { // try from 00351040 to 00351043 has its CatchHandler @ 0035115c */
    (**(code **)(*(long *)param_1 + 8))(param_1);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_005535d0);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00351198 to 0035119b has its CatchHandler @ 0035119c */
    __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return;
}

