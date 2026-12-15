// 功能：功能未能确认；检查条件 param_2 == 0x1f03。
// rea decompile_all
// name: FUN_002b1a00
// address: 0x2b1a00
// body: available
// range: 0x2b1a00-0x2b1a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b1a70 to 0x260100 FUN_00260100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002b1a00(undefined8 param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_002b9b20();
  if (pcVar1 == (char *)0x0) {
    if (param_2 == 0x1f03) {
      pcVar1 = (char *)FUN_00260100(param_1);
      return pcVar1;
    }
    if (param_2 == 0x8b8c) {
      pcVar1 = "OpenGL ES GLSL ES 3.20";
    }
    else if (param_2 == 0x1f02) {
      pcVar1 = "OpenGL ES 3.2 v1.r20p0-01rel0.8802b4327f9e69cec3438957f40dba06";
    }
    else {
      FUN_002b8d80(param_1,1,0x34);
    }
  }
  return pcVar1;
}

