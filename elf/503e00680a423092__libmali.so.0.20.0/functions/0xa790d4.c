// 功能：功能未能确认；可见将 0x206c 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a790d4
// address: 0xa790d4
// body: available
// range: 0xa790d4-0xa791b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa791b0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a790d4(long param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar2) < 10) {
    param_1 = FUN_0101f278(param_1,&USHORT_01295f60,10);
    FUN_00f9b074(param_2,param_1,0);
    pcVar1 = *(char **)(param_1 + 0x18);
    if (pcVar1 == *(char **)(param_1 + 0x10)) goto LAB_00a79198;
  }
  else {
    *puVar2 = 0x6f626d7973636d3c;
    *(ushort *)(puVar2 + 1) = 0x206c;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 10;
    FUN_00f9b074(param_2,param_1,0);
    pcVar1 = *(char **)(param_1 + 0x18);
    if (pcVar1 == *(char **)(param_1 + 0x10)) {
LAB_00a79198:
      FUN_0101f278(param_1,">",1);
      return;
    }
  }
  *pcVar1 = '>';
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return;
}

