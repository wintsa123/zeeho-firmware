// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e7e808
// address: 0xe7e808
// body: available
// range: 0xe7e808-0xe7e88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e7e808(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar9 = param_2[4];
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  uVar8 = param_2[5];
  param_2[5] = local_38;
  param_2[2] = local_50;
  param_2[3] = uStack_48;
  uVar2 = param_3[2];
  uVar4 = param_3[3];
  uVar6 = param_3[4];
  uVar5 = param_3[5];
  param_2[4] = 0;
  uVar11 = *param_2;
  uVar10 = param_2[1];
  param_3[4] = 0;
  param_3[5] = 0;
  uVar7 = *param_3;
  param_3[2] = local_20;
  param_3[3] = uStack_18;
  param_1[7] = param_3[1];
  *param_1 = uVar11;
  param_1[1] = uVar10;
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  param_1[4] = uVar9;
  param_1[5] = uVar8;
  param_1[6] = uVar7;
  param_1[8] = uVar2;
  param_1[9] = uVar4;
  param_1[10] = uVar6;
  param_1[0xb] = uVar5;
  return param_1;
}

