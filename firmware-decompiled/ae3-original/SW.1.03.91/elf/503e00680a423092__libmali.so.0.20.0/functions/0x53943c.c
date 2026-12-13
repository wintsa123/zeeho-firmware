// 功能：功能未能确认。
// rea decompile_all
// name: stdlibp_neon_f32x16_to_f16x16
// address: 0x53943c
// body: available
// range: 0x53943c-0x539457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void stdlibp_neon_f32x16_to_f16x16(float2 *param_1,undefined6 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined6 uVar5;
  undefined6 uVar6;
  undefined6 uVar7;
  undefined6 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar1 = *(undefined4 *)((long)param_2 + 4);
  uVar5 = *param_2;
  fVar9 = *(float *)(param_2 + 1);
  fVar10 = *(float *)((long)param_2 + 0xc);
  uVar2 = *(undefined4 *)((long)param_2 + 0x14);
  uVar6 = param_2[2];
  fVar11 = *(float *)(param_2 + 3);
  fVar12 = *(float *)((long)param_2 + 0x1c);
  uVar3 = *(undefined4 *)((long)param_2 + 0x24);
  uVar7 = param_2[4];
  fVar13 = *(float *)(param_2 + 5);
  fVar14 = *(float *)((long)param_2 + 0x2c);
  uVar4 = *(undefined4 *)((long)param_2 + 0x34);
  uVar8 = param_2[6];
  fVar15 = *(float *)(param_2 + 7);
  fVar16 = *(float *)((long)param_2 + 0x3c);
  *param_1 = (float2)(float)uVar5;
  param_1[1] = (float2)(float)(CONCAT26((short)((uint)uVar1 >> 0x10),uVar5) >> 0x20);
  param_1[2] = (float2)fVar9;
  param_1[3] = (float2)fVar10;
  param_1[4] = (float2)(float)uVar6;
  param_1[5] = (float2)(float)(CONCAT26((short)((uint)uVar2 >> 0x10),uVar6) >> 0x20);
  param_1[6] = (float2)fVar11;
  param_1[7] = (float2)fVar12;
  param_1[8] = (float2)(float)uVar7;
  param_1[9] = (float2)(float)(CONCAT26((short)((uint)uVar3 >> 0x10),uVar7) >> 0x20);
  param_1[10] = (float2)fVar13;
  param_1[0xb] = (float2)fVar14;
  param_1[0xc] = (float2)(float)uVar8;
  param_1[0xd] = (float2)(float)(CONCAT26((short)((uint)uVar4 >> 0x10),uVar8) >> 0x20);
  param_1[0xe] = (float2)fVar15;
  param_1[0xf] = (float2)fVar16;
  return;
}

