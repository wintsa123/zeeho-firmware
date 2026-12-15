// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_002b9d60
// address: 0x2b9d60
// body: available
// range: 0x2b9d60-0x2b9e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b9d60(long param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  switch(*param_2) {
  case 1:
    uVar1 = *(uint *)(param_1 + 0xc30);
    bVar3 = false;
    if ((uVar1 >> 0x1e & 1) != 0) goto LAB_002b9de4;
    goto LAB_002b9d94;
  case 2:
  case 4:
  case 6:
    bVar3 = false;
    uVar2 = 1;
    break;
  default:
    bVar3 = true;
    uVar2 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0xc30);
  if (uVar2 == (uVar1 >> 0x1e & 1)) {
LAB_002b9d94:
    if ((int)uVar1 < 0 != bVar3) {
LAB_002b9e00:
      FUN_002b9c80(param_1,bVar3);
      return 1;
    }
  }
  else {
LAB_002b9de4:
    FUN_002b9be0(param_1);
    if (*(int *)(param_1 + 0xc30) < 0 != bVar3) goto LAB_002b9e00;
  }
  return 1;
}

