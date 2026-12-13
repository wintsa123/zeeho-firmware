// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e5d3ec
// address: 0xe5d3ec
// body: available
// range: 0xe5d3ec-0xe5d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5d3ec(undefined4 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1[5] = 0x49400000;
  *(undefined4 **)(param_1 + 2) = &local_28;
  *param_1 = 0x272;
  param_1[4] = param_2;
  param_1[6] = 0xffffffc0;
  param_1[1] = 3;
  FUN_00e5c034(param_1,0,0);
  uVar1 = FUN_00e61a0c();
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(uint **)(param_1 + 2) = &local_24;
  *param_1 = 0x272;
  param_1[5] = 0xa9400000;
  param_1[4] = local_28;
  param_1[6] = 0x40;
  param_1[1] = 3;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_20;
  *param_1 = 0x37a;
  param_1[4] = param_2;
  param_1[5] = local_24 ^ 0x80000000;
  param_1[1] = 2;
  FUN_00e5c034(param_1,0,0);
  uVar1 = FUN_00e61a0c();
  **(undefined4 **)(param_1 + 2) = uVar1;
  *param_1 = 0x1e8;
  *(undefined4 **)(param_1 + 2) = &local_1c;
  param_1[4] = local_20;
  param_1[5] = 0x3d635635;
  param_1[6] = 0x3e75fffa;
  param_1[1] = 3;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_18;
  *param_1 = 0x389;
  param_1[1] = 1;
  param_1[4] = local_28;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_14;
  *param_1 = 0x1e8;
  param_1[4] = local_1c;
  param_1[5] = local_20;
  param_1[6] = 0x3f317218;
  param_1[1] = 3;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_10;
  *param_1 = 0x1a8;
  param_1[5] = 0x29400000;
  param_1[4] = local_28;
  param_1[1] = 2;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_c;
  *param_1 = 0x239;
  param_1[4] = local_20;
  param_1[5] = local_14;
  param_1[1] = 2;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *(undefined4 **)(param_1 + 2) = &local_8;
  *param_1 = 0x285;
  param_1[5] = 4;
  param_1[4] = local_10;
  param_1[1] = 2;
  uVar1 = FUN_00e5c034(param_1,0,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *param_1 = 0x2de;
  param_1[4] = local_c;
  *(undefined4 **)(param_1 + 2) = &local_4;
  param_1[5] = local_18;
  param_1[6] = local_18;
  param_1[7] = local_8;
  param_1[1] = 4;
  FUN_00e5c034(param_1,0,0);
  uVar1 = FUN_00e61a44();
  **(undefined4 **)(param_1 + 2) = uVar1;
  *param_1 = 0x265;
  *(undefined8 *)(param_1 + 2) = param_3;
  param_1[5] = param_2;
  param_1[4] = local_4;
  param_1[1] = 2;
  uVar1 = FUN_00e5c034(param_1,0x6e,0);
  **(undefined4 **)(param_1 + 2) = uVar1;
  *param_1 = 0;
  return;
}

