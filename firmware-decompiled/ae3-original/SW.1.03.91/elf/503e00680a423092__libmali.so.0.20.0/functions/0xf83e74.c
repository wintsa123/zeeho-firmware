// 功能：功能未能确认；根据 *(char *)((long)param_1 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00f83e74
// address: 0xf83e74
// body: available
// range: 0xf83e74-0xf83f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf83ef0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f83e74(void *param_1)

{
  if (*(char *)((long)param_1 + 0x10) == -1) goto LAB_00f83eec;
  switch(*(char *)((long)param_1 + 0x10)) {
  case '\0':
  case '\x03':
  case '\x05':
  case '\n':
  case '\r':
    break;
  case '\x02':
  case '\b':
    goto switchD_00f83f0c_caseD_2;
  case '\x04':
    if (*(void **)((long)param_1 + 0x90) != (void *)((long)param_1 + 0xa0)) {
      free(*(void **)((long)param_1 + 0x90));
    }
  case '\x06':
    if (*(void **)((long)param_1 + 0x58) != (void *)((long)param_1 + 0x68)) {
      free(*(void **)((long)param_1 + 0x58));
    }
    goto switchD_00f83f0c_caseD_2;
  case '\a':
    if (*(void **)((long)param_1 + 0x38) != (void *)((long)param_1 + 0x48)) {
      free(*(void **)((long)param_1 + 0x38));
    }
    break;
  case '\t':
    if (*(void **)((long)param_1 + 0x60) != (void *)((long)param_1 + 0x70)) {
      free(*(void **)((long)param_1 + 0x60));
    }
    break;
  case '\v':
    if (*(void **)((long)param_1 + 0x50) != (void *)((long)param_1 + 0x60)) {
      free(*(void **)((long)param_1 + 0x50));
    }
    break;
  case '\f':
    if (*(void **)((long)param_1 + 0x110) != (void *)((long)param_1 + 0x120)) {
      free(*(void **)((long)param_1 + 0x110));
    }
    if (*(void **)((long)param_1 + 0xe0) != (void *)((long)param_1 + 0xf0)) {
      free(*(void **)((long)param_1 + 0xe0));
    }
  case '\x01':
    if (*(void **)((long)param_1 + 0x70) != (void *)((long)param_1 + 0x80)) {
      free(*(void **)((long)param_1 + 0x70));
    }
switchD_00f83f0c_caseD_2:
    if (*(void **)((long)param_1 + 0x40) != (void *)((long)param_1 + 0x50)) {
      free(*(void **)((long)param_1 + 0x40));
    }
    break;
  default:
    return;
  }
LAB_00f83eec:
  operator_delete(param_1);
  return;
}

