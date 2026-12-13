// 功能：功能未能确认；可见对 __gnu_cxx::__throw_concurrence_lock_error、_Unwind_Resume 的调用。
// rea decompile_all
// name: __cxa_allocate_exception
// address: 0x1030810
// body: available
// range: 0x1030810-0x10308f7 inclusive
// range: 0x10308fc-0x10308ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10308a8 to 0x1031278 std::terminate (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10308f4 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10308fc to 0x1030610 __cxa_call_unexpected (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * __cxa_allocate_exception(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long extraout_x1;
  
  puVar3 = malloc(param_1 + 0x80U);
  if (puVar3 != (undefined8 *)0x0) {
LAB_01030830:
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    return puVar3 + 0x10;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_013fd230);
  if (iVar2 != 0) {
LAB_010308e8:
                    /* try { // try from 010308e8 to 010308eb has its CatchHandler @ 010308ec */
    __gnu_cxx::__throw_concurrence_lock_error();
                    /* catch() { ... } // from try @ 010308e8 with catch @ 010308ec */
    if (extraout_x1 == -1) {
                    /* WARNING: Subroutine does not return */
      __cxa_call_unexpected();
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  }
  if (param_1 + 0x80U < 0x401) {
    uVar5 = 0;
    uVar4 = DAT_0140d260;
    do {
      if ((uVar4 & 1) == 0) {
        DAT_0140d260 = 1L << (uVar5 & 0x3f) | DAT_0140d260;
        puVar3 = (undefined8 *)(&DAT_013fd260 + uVar5 * 0x400);
        iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_013fd230);
        if (iVar2 == 0) goto LAB_01030830;
                    /* try { // try from 010308e4 to 010308e7 has its CatchHandler @ 010308f8 */
        __gnu_cxx::__throw_concurrence_unlock_error();
        goto LAB_010308e8;
      }
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      uVar4 = uVar4 >> 1;
    } while (uVar1 != 0x40);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

