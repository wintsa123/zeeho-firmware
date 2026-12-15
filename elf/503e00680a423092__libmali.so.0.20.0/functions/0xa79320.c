// 功能：功能未能确认；可见将 0x20 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a79320
// address: 0xa79320
// body: available
// range: 0xa79320-0xa793e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa79378 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa793b8 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa793d0 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a79320(long param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  
  if (param_2 == 0) {
    return;
  }
  puVar3 = *(undefined2 **)(param_1 + 0x18);
  uVar2 = *(long *)(param_1 + 0x10) - (long)puVar3;
  if (-1 < param_2) {
    if (uVar2 < 3) {
      uVar1 = FUN_0101f278(param_1,&DAT_0128d500,3);
      FUN_0101f054(uVar1,param_2);
      return;
    }
    *puVar3 = 0x2b20;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 3;
    FUN_0101f054(param_1,param_2);
    return;
  }
  if (uVar2 < 3) {
    param_1 = FUN_0101f278(param_1,&DAT_01213988,3);
  }
  else {
    *puVar3 = 0x2d20;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 3;
  }
  FUN_0101f054(param_1,-param_2);
  return;
}

