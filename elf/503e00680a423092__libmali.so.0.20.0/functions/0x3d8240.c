// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: thunk_FUN_003d4640
// address: 0x3d8240
// body: available
// range: 0x3d8240-0x3d8243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_003d4640(long param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (param_2 == 0xd) {
    bVar1 = param_3 != 0;
    uVar2 = 1;
    *(bool *)(param_1 + 0x12) = bVar1;
    *(bool *)(param_1 + 0x13) = bVar1;
    *(bool *)(param_1 + 0x17) = bVar1;
  }
  else {
    switch(param_2) {
    case 1:
      *(int *)(param_1 + 8) = param_3;
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 1;
      *(bool *)(param_1 + 0xc) = param_3 != 0;
      break;
    case 3:
      uVar2 = 1;
      *(bool *)(param_1 + 0xd) = param_3 != 0;
      break;
    case 4:
      uVar2 = 1;
      *(bool *)(param_1 + 0xe) = param_3 != 0;
      break;
    case 5:
      uVar2 = 1;
      *(bool *)(param_1 + 0xf) = param_3 != 0;
      break;
    case 6:
      uVar2 = 1;
      *(bool *)(param_1 + 0x10) = param_3 != 0;
      break;
    case 7:
      uVar2 = 1;
      *(bool *)(param_1 + 0x11) = param_3 != 0;
      break;
    case 8:
      uVar2 = 1;
      *(bool *)(param_1 + 0x12) = param_3 != 0;
      break;
    case 9:
      uVar2 = 1;
      *(bool *)(param_1 + 0x13) = param_3 != 0;
      break;
    case 10:
      uVar2 = 1;
      *(bool *)(param_1 + 0x14) = param_3 != 0;
      break;
    case 0xb:
      uVar2 = 1;
      *(bool *)(param_1 + 0x15) = param_3 != 0;
      break;
    case 0xc:
      uVar2 = 1;
      *(bool *)(param_1 + 0x16) = param_3 != 0;
      break;
    default:
      uVar2 = 0;
      break;
    case 0xe:
      uVar2 = 1;
      *(bool *)(param_1 + 0x18) = param_3 != 0;
      break;
    case 0xf:
      uVar2 = 1;
      *(bool *)(param_1 + 0x19) = param_3 != 0;
      break;
    case 0x10:
      uVar2 = 1;
      *(bool *)(param_1 + 0x1a) = param_3 != 0;
    }
  }
  return uVar2;
}

