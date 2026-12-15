// 功能：功能未能确认；可见对 __gnu_cxx::__throw_concurrence_unlock_error、__gnu_cxx::__throw_concurrence_lock_error 的调用。
// rea decompile_all
// name: __cxa_free_dependent_exception
// address: 0x1030ab0
// body: available
// range: 0x1030ab0-0x1030b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1030ae4 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1030b7c to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1030b88 to 0x1030610 __cxa_call_unexpected (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01030b54) */

void __cxa_free_dependent_exception(undefined *param_1)

{
  int iVar1;
  long extraout_x1;
  long lVar2;
  long extraout_x1_00;
  
  if ((param_1 < &DAT_013fb630) || ((undefined *)0x13fd22f < param_1)) {
    free(param_1);
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_013fd230);
  if (iVar1 == 0) {
    DAT_013fb628 = DAT_013fb628 &
                   (1L << ((ulong)((int)param_1 + 0xfec049d0U >> 4) / 7 & 0x3f) ^
                   0xffffffffffffffffU);
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_013fd230);
    if (iVar1 == 0) {
      return;
    }
                    /* try { // try from 01030b80 to 01030b83 has its CatchHandler @ 01030b84 */
    __gnu_cxx::__throw_concurrence_unlock_error();
    lVar2 = extraout_x1_00;
                    /* catch() { ... } // from try @ 01030b80 with catch @ 01030b84 */
  }
  else {
                    /* try { // try from 01030b70 to 01030b73 has its CatchHandler @ 01030b74 */
    __gnu_cxx::__throw_concurrence_lock_error();
    lVar2 = extraout_x1;
  }
                    /* catch() { ... } // from try @ 01030b70 with catch @ 01030b74 */
  if (lVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    __cxa_call_unexpected();
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume();
}

