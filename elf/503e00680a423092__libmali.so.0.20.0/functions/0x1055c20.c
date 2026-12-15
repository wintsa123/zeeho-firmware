// 功能：功能未能确认；可见对 _S_initialize、__gnu_cxx::__throw_concurrence_lock_error 的调用。
// rea decompile_all
// name: std::locale::global
// address: 0x1055c20
// body: available
// range: 0x1055c20-0x1055da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1055d9c to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1055da4 to 0x1030610 __cxa_call_unexpected (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01055cfc) */
/* WARNING: Removing unreachable block (ram,0x01055d78) */
/* WARNING: Removing unreachable block (ram,0x01055d8c) */
/* std::locale::global(std::locale const&) */

void __thiscall std::locale::global(locale *this,locale *param_1)

{
  char cVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  pthread_mutex_t *__mutex;
  allocator *paVar5;
  int *piVar6;
  long extraout_x1;
  locale *in_x8;
  char *local_8;
  
  _S_initialize();
  __mutex = (pthread_mutex_t *)FUN_01054d34();
  iVar4 = pthread_mutex_lock(__mutex);
  p_Var3 = _S_global;
  if (iVar4 != 0) {
    __gnu_cxx::__throw_concurrence_lock_error();
    goto LAB_01055da4;
  }
  piVar6 = *(int **)this;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar2) {
      *piVar6 = *piVar6 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  _S_global = *(_Impl **)this;
                    /* try { // try from 01055c94 to 01055c97 has its CatchHandler @ 01055e14 */
  name();
                    /* try { // try from 01055ca4 to 01055ca7 has its CatchHandler @ 01055da8 */
  iVar4 = string::compare((string *)&local_8,"*");
  if (iVar4 == 0) {
    paVar5 = (allocator *)(local_8 + -0x18);
    if (paVar5 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
LAB_01055d44:
      piVar6 = (int *)(local_8 + -8);
      do {
        iVar4 = *piVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        string::_Rep::_M_destroy(paVar5);
      }
    }
  }
  else {
    setlocale(6,local_8);
    paVar5 = (allocator *)(local_8 + -0x18);
    if (paVar5 != (allocator *)&string::_Rep::_S_empty_rep_storage) goto LAB_01055d44;
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (iVar4 == 0) {
    locale(in_x8,p_Var3);
    return;
  }
                    /* try { // try from 01055d90 to 01055d93 has its CatchHandler @ 01055d94 */
  __gnu_cxx::__throw_concurrence_unlock_error();
                    /* catch() { ... } // from try @ 01055d90 with catch @ 01055d94 */
  if (extraout_x1 != -1) {
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  }
LAB_01055da4:
                    /* WARNING: Subroutine does not return */
  __cxa_call_unexpected();
}

