// 功能：构造 locale 对象。
// rea decompile_all
// name: std::locale::locale
// address: 0x1055ae0
// body: available
// range: 0x1055ae0-0x1055be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1055bd4 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1055be0 to 0x1030610 __cxa_call_unexpected (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01055bb8) */
/* WARNING: Removing unreachable block (ram,0x01055b74) */
/* std::locale::locale() */

void __thiscall std::locale::locale(locale *this)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  long extraout_x1;
  long lVar5;
  long extraout_x1_00;
  
  *(undefined8 *)this = 0;
                    /* try { // try from 01055af8 to 01055afb has its CatchHandler @ 01055bdc */
  _S_initialize();
  piVar3 = _S_global;
  *(int **)this = _S_global;
  if (piVar3 == _S_classic) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar2) {
        *piVar3 = *piVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return;
  }
  __mutex = (pthread_mutex_t *)FUN_01054d34();
  iVar4 = pthread_mutex_lock(__mutex);
  piVar3 = _S_global;
  if (iVar4 == 0) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar2) {
        *piVar3 = *piVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    *(int **)this = _S_global;
    iVar4 = pthread_mutex_unlock(__mutex);
    if (iVar4 == 0) {
      return;
    }
                    /* try { // try from 01055bc8 to 01055bcb has its CatchHandler @ 01055bcc */
    __gnu_cxx::__throw_concurrence_unlock_error();
    lVar5 = extraout_x1;
  }
  else {
                    /* try { // try from 01055bd8 to 01055bdb has its CatchHandler @ 01055bdc */
    __gnu_cxx::__throw_concurrence_lock_error();
    lVar5 = extraout_x1_00;
                    /* catch() { ... } // from try @ 01055af8 with catch @ 01055bdc
                       catch() { ... } // from try @ 01055bd8 with catch @ 01055bdc */
  }
                    /* catch() { ... } // from try @ 01055bc8 with catch @ 01055bcc */
  if (lVar5 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume();
}

