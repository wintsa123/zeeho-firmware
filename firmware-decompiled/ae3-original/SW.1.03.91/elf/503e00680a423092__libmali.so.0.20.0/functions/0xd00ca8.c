// 功能：功能未能确认；函数体调用了 FUN_00ea1bbc、FUN_00e9566c。
// rea decompile_all
// name: FUN_00d00ca8
// address: 0xd00ca8
// body: available
// range: 0xd00ca8-0xd00d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd00d74 to 0xe9addc FUN_00e9addc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd00d88 to 0xe9566c FUN_00e9566c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d00ca8(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  
  if (*(byte *)(param_1 + 2) == 0xd) {
    return param_1;
  }
  if ((*(byte *)(param_1 + 2) < 0x11) && (*(char *)(*param_1 + 8) == '\x0f')) {
    lVar1 = FUN_00ea1bbc(param_2,*param_1);
    if ((char)param_1[2] == '\x0f') {
      plVar2 = (long *)FUN_00e9566c(lVar1,0,0);
      return plVar2;
    }
    if ((((char)param_1[2] == '\x05') && (*(short *)((long)param_1 + 0x12) == 0x2f)) &&
       (plVar2 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
       (char)plVar2[2] == '\r')) {
      if (lVar1 == *plVar2) {
        return plVar2;
      }
      plVar2 = (long *)FUN_00e9addc(plVar2,lVar1,0);
      return plVar2;
    }
  }
  return (long *)0x0;
}

