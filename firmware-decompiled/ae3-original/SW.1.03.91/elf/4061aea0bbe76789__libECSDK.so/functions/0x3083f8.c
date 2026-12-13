// 功能：ECTimerManager：读取 MinTimeOut。
// rea decompile_all
// name: CarbitECSDK::ECTimerManager::getMinTimeOut
// address: 0x3083f8
// body: available
// range: 0x3083f8-0x3086cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30869c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3086cc to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003085c0) */
/* WARNING: Removing unreachable block (ram,0x003085d0) */
/* WARNING: Removing unreachable block (ram,0x003085f0) */
/* WARNING: Removing unreachable block (ram,0x00308454) */
/* WARNING: Removing unreachable block (ram,0x003085f4) */
/* WARNING: Removing unreachable block (ram,0x00308604) */
/* WARNING: Removing unreachable block (ram,0x00308614) */
/* WARNING: Removing unreachable block (ram,0x003085a0) */
/* CarbitECSDK::ECTimerManager::getMinTimeOut() */

int __thiscall CarbitECSDK::ECTimerManager::getMinTimeOut(ECTimerManager *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  undefined8 uVar9;
  undefined8 local_18;
  long local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  local_10 = 0;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  iVar6 = 0;
  if (*(long *)(this + 0x58) != 0) {
    local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    local_10 = 0;
                    /* try { // try from 00308464 to 00308653 has its CatchHandler @ 003086a4 */
    uVar7 = Util::getTickCount();
    p_Var1 = local_8;
    local_10 = *(long *)(*(long *)(this + 0x48) + 0x20);
    p_Var3 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(*(long *)(this + 0x48) + 0x28);
    if (p_Var3 != local_8) {
      if (p_Var3 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var8 = p_Var3 + 8;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
          if (bVar5) {
            *(int *)p_Var8 = *(int *)p_Var8 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        do {
          p_Var8 = local_8 + 8;
          iVar6 = *(int *)p_Var8;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
          if (bVar5) {
            *(int *)p_Var8 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*(long *)local_8 + 0x10))(local_8);
          p_Var8 = p_Var1 + 0xc;
          do {
            iVar6 = *(int *)p_Var8;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
            if (bVar5) {
              *(int *)p_Var8 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 == 1) {
            (**(code **)(*(long *)p_Var1 + 0x18))(p_Var1);
          }
        }
      }
      local_8 = p_Var3;
    }
    if (uVar7 < *(uint *)(local_10 + 0x2c)) {
      iVar6 = *(uint *)(local_10 + 0x2c) - uVar7;
    }
    else {
      local_18 = *(undefined8 *)(local_10 + 0x20);
      if (*(long *)(local_10 + 0x10) == 0) {
                    /* try { // try from 003086a0 to 003086a3 has its CatchHandler @ 003086a4 */
        uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00308464 with catch @ 003086a4
                       catch() { ... } // from try @ 003086a0 with catch @ 003086a4 */
        if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
        }
        pthread_mutex_unlock((pthread_mutex_t *)this);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar9);
      }
      iVar6 = (**(code **)(local_10 + 0x18))(local_10,&local_18);
      std::
      _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
               *)(this + 0x30),(shared_ptr *)&local_10);
      if (iVar6 != 0) {
        iVar6 = Util::getTickCount();
        *(uint *)(local_10 + 0x2c) = (uint)*(ushort *)(local_10 + 0x28) + iVar6;
        std::
        _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                  ((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)(this + 0x30),(shared_ptr *)&local_10);
      }
      pthread_mutex_unlock((pthread_mutex_t *)this);
      iVar6 = getMinTimeOut(this);
    }
    p_Var3 = local_8;
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_8 + 8;
      do {
        iVar2 = *(int *)p_Var1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar5) {
          *(int *)p_Var1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*(long *)local_8 + 0x10))(local_8);
        p_Var1 = p_Var3 + 0xc;
        do {
          iVar2 = *(int *)p_Var1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar5) {
            *(int *)p_Var1 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
        }
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar6;
}

