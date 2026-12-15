// 功能：thread：启动线程。
// rea decompile_all
// name: std::thread::_M_start_thread
// address: 0x107491c
// body: available
// range: 0x107491c-0x1074adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1074aa0 to 0x102fc18 __cxa_throw (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1074ac0 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01074a28) */
/* WARNING: Removing unreachable block (ram,0x01074ad4) */
/* WARNING: Removing unreachable block (ram,0x01074a8c) */
/* std::thread::_M_start_thread(std::shared_ptr<std::thread::_Impl_base>) */

void __thiscall std::thread::_M_start_thread(thread *this,long *param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  lVar8 = *param_2;
  plVar9 = (long *)param_2[1];
  plVar10 = *(long **)(lVar8 + 0x10);
  *(long *)(lVar8 + 8) = lVar8;
  if (plVar9 != plVar10) {
    if (plVar9 != (long *)0x0) {
      plVar10 = plVar9 + 1;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar4) {
          *(int *)plVar10 = (int)*plVar10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar10 = *(long **)(lVar8 + 0x10);
    }
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar5 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        piVar2 = (int *)((long)plVar10 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 == 1) {
          pcVar7 = *(code **)(*plVar10 + 0x18);
          if (pcVar7 != _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
            (*pcVar7)(plVar10);
            *(long **)(lVar8 + 0x10) = plVar9;
            goto LAB_010749f4;
          }
          (**(code **)(*plVar10 + 8))(plVar10);
        }
      }
    }
    *(long **)(lVar8 + 0x10) = plVar9;
  }
LAB_010749f4:
  iVar6 = pthread_create((pthread_t *)this,(pthread_attr_t *)0x0,execute_native_thread_routine,
                         (void *)*param_2);
  if (iVar6 == 0) {
    return;
  }
  lVar8 = *param_2;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + 8) = 0;
  *(undefined8 *)(lVar8 + 0x10) = 0;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar6);
}

