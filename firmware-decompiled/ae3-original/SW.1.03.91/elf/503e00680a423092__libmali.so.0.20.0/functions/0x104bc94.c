// 功能：功能未能确认；可见对 __gnu_cxx::__throw_concurrence_unlock_error、_Unwind_Resume 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_cache
// address: 0x104bc94
// body: available
// range: 0x104bc94-0x104bddb inclusive
// range: 0x104be00-0x104be03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104bdc8 to 0x102fc18 __cxa_throw (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104bdd8 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104be00 to 0x1030610 __cxa_call_unexpected (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104bd5c) */
/* WARNING: Removing unreachable block (ram,0x0104bd6c) */
/* std::locale::_Impl::_M_install_cache(std::locale::facet const*, unsigned long) */

void __thiscall std::locale::_Impl::_M_install_cache(_Impl *this,facet *param_1,ulong param_2)

{
  facet *pfVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long extraout_x1;
  
  if (((DAT_0140d378 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0140d378), iVar4 != 0)) {
    DAT_0140d338 = 0;
    DAT_0140d340 = 0;
    DAT_0140d348 = 0;
    DAT_0140d350 = 0;
    DAT_0140d358 = 0;
    DAT_0140d360 = 0;
    __cxa_guard_release(&DAT_0140d378);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0140d338);
  if (iVar4 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR____concurrence_lock_error_013b07b0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&__gnu_cxx::__concurrence_lock_error::typeinfo,
                __gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error);
  }
  if (*(long *)(*(long *)(this + 0x18) + param_2 * 8) == 0) {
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
  }
  else if (param_1 != (facet *)0x0) {
                    /* try { // try from 0104bcfc to 0104bcff has its CatchHandler @ 0104bddc */
    (**(code **)(*(long *)param_1 + 8))(param_1);
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0140d338);
  if (iVar4 == 0) {
    return;
  }
                    /* try { // try from 0104bdcc to 0104bdcf has its CatchHandler @ 0104bdd0 */
  __gnu_cxx::__throw_concurrence_unlock_error();
                    /* catch() { ... } // from try @ 0104bdcc with catch @ 0104bdd0 */
  if (extraout_x1 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume();
}

