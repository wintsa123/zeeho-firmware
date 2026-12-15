// 功能：功能未能确认；根据 uVar1 >> 0xc & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_00395940
// address: 0x395940
// body: available
// range: 0x395940-0x3959a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00395940(ulong *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  uVar3 = 3;
  uVar1 = (uint)*param_1 & 0x3fffff;
  switch(uVar1 >> 0xc & 0xff) {
  case 0x14:
  case 0x15:
    pcVar2 = "t11char_traitsIwESaIwEE6cbeginEv";
    break;
  case 0x16:
  case 0x17:
    pcVar2 = 
    "tIwSt19istreambuf_iteratorIwSt11char_traitsIwEEE3getES3_S3_RSt8ios_baseRSt12_Ios_IostateRx";
    break;
  default:
    goto switchD_00395970_default;
  }
  uVar3 = 3;
  if ((uVar1 >> 0x14 & 1) == 0) {
    uVar3 = 0;
    *param_1 = (ulong)pcVar2 | *param_1 & 0xffffffffffc00000;
  }
switchD_00395970_default:
  return uVar3;
}

