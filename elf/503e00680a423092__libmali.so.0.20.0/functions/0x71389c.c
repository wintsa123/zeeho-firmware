// 功能：功能未能确认；可见对 _M_release 的调用。
// rea decompile_all
// name: FUN_0071389c
// address: 0x71389c
// body: available
// range: 0x71389c-0x713967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x713958 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0071389c(undefined8 *param_1)

{
  uint uVar1;
  long *__ptr;
  long *plVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013a1ea0;
  param_1[0x35] = &PTR_LAB_013a1f00;
  FUN_00f01420(param_1 + 0x35);
  uVar1 = *(uint *)(param_1 + 4);
  __ptr = (long *)param_1[3];
  *param_1 = &PTR_FUN_01384540;
  plVar3 = __ptr;
  if (__ptr != __ptr + (ulong)uVar1 * 3) {
    do {
      plVar2 = plVar3 + 3;
      *(undefined8 *)(*plVar3 + 8) = 0;
      plVar3 = plVar2;
    } while (__ptr + (ulong)uVar1 * 3 != plVar2);
    plVar3 = (long *)param_1[3];
    __ptr = plVar3 + (ulong)*(uint *)(param_1 + 4) * 3;
    if (__ptr != plVar3) {
      do {
        plVar2 = __ptr + -3;
        if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)__ptr[-2] !=
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                    ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)__ptr[-2]);
        }
        __ptr = plVar2;
      } while (plVar2 != plVar3);
      __ptr = (long *)param_1[3];
    }
  }
  if (__ptr == param_1 + 5) {
    return;
  }
  free(__ptr);
  return;
}

