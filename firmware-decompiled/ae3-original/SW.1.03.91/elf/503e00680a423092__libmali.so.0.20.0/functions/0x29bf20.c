// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_0029bf20
// address: 0x29bf20
// body: available
// range: 0x29bf20-0x29bfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0029bf20(undefined8 param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 3;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0:
  case 1:
    cVar1 = FUN_002f3260(param_2,param_3);
    break;
  case 2:
    cVar1 = FUN_002f3de0(param_2,param_3);
    break;
  case 3:
    cVar1 = FUN_002f3b80(param_2,param_3);
    break;
  case 4:
  case 5:
    cVar1 = FUN_002f4d60(param_1,param_2,param_3,3);
    break;
  default:
    goto switchD_0029bf50_default;
  }
  uVar2 = 0;
  if (cVar1 == '\0') {
    uVar2 = 3;
  }
switchD_0029bf50_default:
  return uVar2;
}

