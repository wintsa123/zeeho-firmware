// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_002a6420
// address: 0x2a6420
// body: available
// range: 0x2a6420-0x2a6503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6420(undefined8 param_1,undefined4 param_2,int *param_3)

{
  float local_10 [4];
  
  if (param_3 == (int *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
  }
  else {
    switch(param_2) {
    case 0xb62:
    case 0xb63:
    case 0xb64:
      local_10[0] = (float)FUN_002b5c40(*param_3);
      FUN_002a5f80(param_1,param_2);
      return;
    case 0xb65:
      local_10[0] = (float)*param_3;
      FUN_002a5f80(param_1,0xb65);
      return;
    case 0xb66:
      FUN_002b5ce0(local_10,0,param_3,6,4);
      FUN_002a5f80(param_1,0xb66,local_10);
      return;
    default:
      FUN_002b8d80(param_1,1,0xb);
    }
  }
  return;
}

