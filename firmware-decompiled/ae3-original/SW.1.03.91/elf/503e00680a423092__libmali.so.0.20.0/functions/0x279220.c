// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00279220
// address: 0x279220
// body: available
// range: 0x279220-0x27934f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00279220(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0027e360();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 == 0) {
    FUN_002b8d80(param_1,3,0xcd);
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
  }
  else {
    switch(param_3) {
    case 0x9310:
      *param_4 = piVar1[0x8f];
      return 1;
    case 0x9311:
      *param_4 = piVar1[0x90];
      return 1;
    case 0x9312:
      *param_4 = piVar1[0x91];
      return 1;
    case 0x9313:
      *param_4 = (uint)*(byte *)(piVar1 + 0x92);
      return 1;
    case 0x9314:
      *param_4 = (uint)*(byte *)((long)piVar1 + 0x24a);
      return 1;
    default:
      FUN_002b8d80(param_1,1,0xb);
    }
  }
  return 0;
}

