// 功能：功能未能确认；可见对 Hint_Prefetch、NEON_rev64 的调用。
// rea decompile_all
// name: FUN_003a08f4
// address: 0x3a08f4
// body: available
// range: 0x3a08f4-0x3a09c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_003a08f4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  long in_x9;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  Hint_Prefetch(param_4 + 8,0,0,1);
  uVar5 = param_4[1];
  uVar6 = param_4[2];
  uVar7 = param_4[3];
  pauVar1 = (undefined1 (*) [16])((long)(param_4 + 2) + in_x9);
  Hint_Prefetch(pauVar1 + 4,0,0,1);
  puVar2 = (undefined8 *)(pauVar1[1] + in_x9);
  Hint_Prefetch(puVar2 + 8,0,0,1);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  uVar12 = puVar2[2];
  uVar13 = puVar2[3];
  pauVar3 = (undefined1 (*) [16])((long)(puVar2 + 2) + in_x9);
  Hint_Prefetch(pauVar3 + 4,0,0,1);
  puVar2 = (undefined8 *)(pauVar3[1] + in_x9);
  auVar8 = NEON_rev64(*pauVar1,4);
  auVar9 = NEON_rev64(pauVar1[1],4);
  auVar14 = NEON_rev64(*pauVar3,4);
  auVar15 = NEON_rev64(pauVar3[1],4);
  *param_1 = *param_4;
  param_1[1] = auVar8._0_8_;
  param_1[2] = uVar5;
  param_1[3] = auVar8._8_8_;
  param_1[4] = uVar11;
  param_1[5] = auVar14._8_8_;
  param_1[6] = uVar10;
  param_1[7] = auVar14._0_8_;
  param_1[8] = uVar6;
  param_1[9] = auVar9._0_8_;
  param_1[10] = uVar7;
  param_1[0xb] = auVar9._8_8_;
  param_1[0xc] = uVar13;
  param_1[0xd] = auVar15._8_8_;
  param_1[0xe] = uVar12;
  param_1[0xf] = auVar15._0_8_;
  Hint_Prefetch(puVar2 + 8,0,0,1);
  uVar5 = *puVar2;
  uVar6 = puVar2[1];
  uVar7 = puVar2[3];
  pauVar1 = (undefined1 (*) [16])((long)(puVar2 + 2) + in_x9);
  Hint_Prefetch(pauVar1 + 4,0,0,1);
  puVar4 = (undefined8 *)(pauVar1[1] + in_x9);
  Hint_Prefetch(puVar4 + 8,0,0,1);
  uVar10 = *puVar4;
  uVar11 = puVar4[1];
  uVar12 = puVar4[2];
  uVar13 = puVar4[3];
  pauVar3 = (undefined1 (*) [16])((long)(puVar4 + 2) + in_x9);
  Hint_Prefetch(pauVar3 + 4,0,0,1);
  auVar8 = NEON_rev64(*pauVar1,4);
  auVar9 = NEON_rev64(pauVar1[1],4);
  auVar14 = NEON_rev64(*pauVar3,4);
  auVar15 = NEON_rev64(pauVar3[1],4);
  param_1[0x10] = puVar2[2];
  param_1[0x11] = auVar9._0_8_;
  param_1[0x12] = uVar7;
  param_1[0x13] = auVar9._8_8_;
  param_1[0x14] = uVar13;
  param_1[0x15] = auVar15._8_8_;
  param_1[0x16] = uVar12;
  param_1[0x17] = auVar15._0_8_;
  param_1[0x18] = uVar5;
  param_1[0x19] = auVar8._0_8_;
  param_1[0x1a] = uVar6;
  param_1[0x1b] = auVar8._8_8_;
  param_1[0x1c] = uVar11;
  param_1[0x1d] = auVar14._8_8_;
  param_1[0x1e] = uVar10;
  param_1[0x1f] = auVar14._0_8_;
  return param_1 + 0x20;
}

