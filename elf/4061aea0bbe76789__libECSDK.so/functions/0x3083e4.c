// 功能：功能未能确认；可见对 std::__throw_system_error、CarbitECSDK::Util::getTickCount 的调用。
// rea decompile_all
// name: FUN_003083e4
// address: 0x3083e4
// body: available
// range: 0x3083e4-0x3083f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003085c0) */
/* WARNING: Removing unreachable block (ram,0x003085d0) */
/* WARNING: Removing unreachable block (ram,0x003085f0) */
/* WARNING: Removing unreachable block (ram,0x00308454) */
/* WARNING: Removing unreachable block (ram,0x003085f4) */
/* WARNING: Removing unreachable block (ram,0x00308604) */
/* WARNING: Removing unreachable block (ram,0x00308614) */
/* WARNING: Removing unreachable block (ram,0x003085a0) */

int FUN_003083e4(void)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  undefined8 uVar9;
  undefined8 uStack_28;
  long lStack_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  
  __mutex = (pthread_mutex_t *)FUN_00307720();
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  lStack_20 = 0;
  p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  iVar6 = 0;
  if (*(long *)((long)__mutex + 0x58) != 0) {
    p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    lStack_20 = 0;
    uVar7 = CarbitECSDK::Util::getTickCount();
    p_Var1 = p_Stack_18;
    lStack_20 = *(long *)(*(long *)((long)__mutex + 0x48) + 0x20);
    p_Var3 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)
              (*(long *)((long)__mutex + 0x48) + 0x28);
    if (p_Var3 != p_Stack_18) {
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
      if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        do {
          p_Var8 = p_Stack_18 + 8;
          iVar6 = *(int *)p_Var8;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
          if (bVar5) {
            *(int *)p_Var8 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*(long *)p_Stack_18 + 0x10))(p_Stack_18);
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
      p_Stack_18 = p_Var3;
    }
    if (uVar7 < *(uint *)(lStack_20 + 0x2c)) {
      iVar6 = *(uint *)(lStack_20 + 0x2c) - uVar7;
    }
    else {
      uStack_28 = *(undefined8 *)(lStack_20 + 0x20);
      if (*(long *)(lStack_20 + 0x10) == 0) {
        uVar9 = std::__throw_bad_function_call();
        if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
        }
        pthread_mutex_unlock(__mutex);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar9);
      }
      iVar6 = (**(code **)(lStack_20 + 0x18))(lStack_20,&uStack_28);
      std::
      _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
      ::erase((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
               *)((long)__mutex + 0x30),(shared_ptr *)&lStack_20);
      if (iVar6 != 0) {
        iVar6 = CarbitECSDK::Util::getTickCount();
        *(uint *)(lStack_20 + 0x2c) = (uint)*(ushort *)(lStack_20 + 0x28) + iVar6;
        std::
        _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                  ((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)((long)__mutex + 0x30),(shared_ptr *)&lStack_20);
      }
      pthread_mutex_unlock(__mutex);
      iVar6 = CarbitECSDK::ECTimerManager::getMinTimeOut((ECTimerManager *)&__mutex->__data);
    }
    p_Var3 = p_Stack_18;
    if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Stack_18 + 8;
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
        (**(code **)(*(long *)p_Stack_18 + 0x10))(p_Stack_18);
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
  pthread_mutex_unlock(__mutex);
  return iVar6;
}

