// 功能：功能未能确认；检查条件 param_1[0x24] != 0。
// rea decompile_all
// name: FUN_00eb5784
// address: 0xeb5784
// body: available
// range: 0xeb5784-0xeb5837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeb57dc to 0xeb568c FUN_00eb568c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb5784(long *param_1)

{
  long lVar1;
  char cVar2;
  
  cVar2 = (char)param_1[0x26];
  if (cVar2 == '\x01') {
    if (param_1[0x24] != 0) {
      if ((ulong)*(uint *)(param_1 + 1) != param_1[0x22]) {
        lVar1 = *param_1 + param_1[0x22] * 0x10;
        thunk_FUN_00ec2afc(param_1[0x24],lVar1,
                           (long)((*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x10) - lVar1) >> 4);
        cVar2 = (char)param_1[0x26];
        param_1[0x22] = (ulong)*(uint *)(param_1 + 1);
        if (cVar2 != '\x01') goto LAB_00eb5798;
      }
    }
    if (param_1[0x25] == 0) goto LAB_00eb57d4;
    if ((ulong)*(uint *)(param_1 + 1) == param_1[0x23]) goto LAB_00eb57d4;
    lVar1 = *param_1 + param_1[0x23] * 0x10;
    thunk_FUN_00ec2210(param_1[0x25],lVar1,
                       (long)((*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x10) - lVar1) >> 4);
    param_1[0x23] = (ulong)*(uint *)(param_1 + 1);
    cVar2 = (char)param_1[0x26];
  }
LAB_00eb5798:
  if (cVar2 == '\0') {
    return;
  }
LAB_00eb57d4:
  FUN_00eb568c(param_1);
  return;
}

