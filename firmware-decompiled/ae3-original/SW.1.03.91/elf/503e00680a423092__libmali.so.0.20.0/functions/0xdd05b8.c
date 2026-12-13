// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00dd05b8
// address: 0xdd05b8
// body: available
// range: 0xdd05b8-0xdd063b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd05b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar1 = *param_3;
  uVar7 = param_3[1];
  uVar8 = param_2[1];
  uVar2 = param_3[2];
  uVar9 = param_3[3];
  uVar3 = param_2[2];
  uVar10 = param_2[3];
  uVar4 = param_2[4];
  uVar11 = param_2[5];
  uVar5 = param_2[6];
  uVar12 = param_2[7];
  uVar6 = param_2[8];
  uVar13 = param_2[9];
  param_1[4] = *param_2;
  param_1[5] = uVar8;
  *param_1 = uVar1;
  param_1[1] = uVar7;
  param_1[2] = uVar2;
  param_1[3] = uVar9;
  param_1[6] = uVar3;
  param_1[7] = uVar10;
  param_1[8] = uVar4;
  param_1[9] = uVar11;
  param_1[10] = uVar5;
  param_1[0xb] = uVar12;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar13;
  uVar1 = param_2[0xc];
  uVar7 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar8 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar9 = param_2[0x11];
  uVar4 = param_2[10];
  uVar10 = param_2[0xb];
  uVar5 = param_3[4];
  uVar11 = param_3[5];
  uVar6 = param_3[6];
  uVar12 = param_3[7];
  uVar13 = param_2[0x13];
  param_1[0x1a] = param_2[0x12];
  param_1[0x1b] = uVar13;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar11;
  param_1[0x12] = uVar4;
  param_1[0x13] = uVar10;
  param_1[0x10] = uVar6;
  param_1[0x11] = uVar12;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar7;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar8;
  param_1[0x18] = uVar3;
  param_1[0x19] = uVar9;
  return;
}

