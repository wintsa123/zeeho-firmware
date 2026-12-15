// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e5d174
// address: 0xe5d174
// body: available
// range: 0xe5d174-0xe5d31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5d174(undefined4 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 **)(param_1 + 2) = &local_14;
  *param_1 = 0x3ce;
  param_1[4] = param_2;
  param_1[1] = 1;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_10;
  *param_1 = 0x26d;
  param_1[4] = param_2;
  param_1[1] = 1;
  uVar1 = FUN_00e5c034(param_1,0x99,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(uint **)(param_1 + 2) = &local_c;
  *param_1 = 0x239;
  param_1[1] = 2;
  param_1[4] = local_14;
  param_1[5] = local_14;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_8;
  *param_1 = 0x2de;
  param_1[4] = local_10;
  param_1[6] = 0x3f800000;
  param_1[5] = local_c ^ 0x80000000;
  param_1[7] = 0xffffffff;
  param_1[1] = 4;
  uVar1 = FUN_00e5c034(param_1,0x6d,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_4;
  *param_1 = 799;
  param_1[4] = param_2;
  param_1[1] = 1;
  uVar1 = FUN_00e5c034(param_1,0x99,0x72);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined8 *)(param_1 + 2) = param_3;
  *param_1 = 0x2de;
  param_1[4] = local_8;
  param_1[5] = local_14;
  param_1[6] = local_14;
  param_1[7] = local_4;
  param_1[1] = 4;
  uVar1 = FUN_00e5c034(param_1,0x6d,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *param_1 = 0;
  return;
}

