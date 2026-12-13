// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_004d7140
// address: 0x4d7140
// body: available
// range: 0x4d7140-0x4d7227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d7140(undefined4 param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  
  switch(param_1) {
  case 10:
    uVar1 = FUN_004b6740(param_2,param_3);
    break;
  case 0xb:
    iVar2 = FUN_004b6740(param_2,param_3);
    uVar1 = (uint)(iVar2 == 0);
    break;
  case 0xc:
    iVar2 = FUN_004b6840(param_2,param_3);
    goto joined_r0x004d71a0;
  case 0xd:
    iVar2 = FUN_004b6940(param_2,param_3);
joined_r0x004d71a0:
    if (((iVar2 == 0) && ((param_2 & 0x7fffffffffffffff) < 0x7ff0000000000001)) &&
       ((param_3 & 0x7fffffffffffffff) < 0x7ff0000000000001)) {
      return -1;
    }
    return 0;
  case 0xe:
    uVar1 = FUN_004b6940(param_2,param_3);
    break;
  default:
    uVar1 = FUN_004b6840(param_2,param_3);
  }
  return -(ulong)(uVar1 != 0);
}

