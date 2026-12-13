// 功能：功能未能确认；可见对 Hint_Prefetch、NEON_rev32 的调用。
// rea decompile_all
// name: FUN_003a0b24
// address: 0x3a0b24
// body: available
// range: 0x3a0b24-0x3a0bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003a0b24(undefined4 *param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  Hint_Prefetch(param_4 + 4,0,0,1);
  uVar7 = *param_4;
  uVar8 = param_4[1];
  pauVar1 = (undefined1 (*) [16])((long)param_4 + param_3);
  Hint_Prefetch(pauVar1 + 2,0,0,1);
  pauVar2 = (undefined1 (*) [16])(*pauVar1 + param_3);
  Hint_Prefetch(pauVar2 + 2,0,0,1);
  pauVar3 = (undefined1 (*) [16])(*pauVar2 + param_3);
  Hint_Prefetch(pauVar3 + 2,0,0,1);
  puVar4 = (undefined8 *)(*pauVar3 + param_3);
  Hint_Prefetch(puVar4 + 4,0,0,1);
  uVar12 = *puVar4;
  uVar13 = puVar4[1];
  pauVar5 = (undefined1 (*) [16])((long)puVar4 + param_3);
  Hint_Prefetch(pauVar5 + 2,0,0,1);
  pauVar6 = (undefined1 (*) [16])(*pauVar5 + param_3);
  Hint_Prefetch(pauVar6 + 2,0,0,1);
  Hint_Prefetch((undefined1 (*) [16])(*pauVar6 + param_3) + 2,0,0,1);
  auVar9 = NEON_rev32(*pauVar1,2);
  auVar11 = NEON_rev32(*pauVar3,2);
  auVar14 = NEON_rev32(*pauVar5,2);
  auVar16 = NEON_rev32(*(undefined1 (*) [16])(*pauVar6 + param_3),2);
  auVar10 = NEON_rev64(*pauVar2,4);
  auVar11 = NEON_rev64(auVar11,4);
  auVar15 = NEON_rev64(*pauVar6,4);
  auVar16 = NEON_rev64(auVar16,4);
  *param_1 = (int)uVar7;
  param_1[1] = auVar9._0_4_;
  param_1[2] = (int)((ulong)uVar7 >> 0x20);
  param_1[3] = auVar9._4_4_;
  param_1[4] = auVar10._0_4_;
  param_1[5] = auVar11._0_4_;
  param_1[6] = auVar10._4_4_;
  param_1[7] = auVar11._4_4_;
  param_1[8] = (int)uVar8;
  param_1[9] = auVar9._8_4_;
  param_1[10] = (int)((ulong)uVar8 >> 0x20);
  param_1[0xb] = auVar9._12_4_;
  param_1[0xc] = auVar10._8_4_;
  param_1[0xd] = auVar11._8_4_;
  param_1[0xe] = auVar10._12_4_;
  param_1[0xf] = auVar11._12_4_;
  param_1[0x10] = (int)uVar13;
  param_1[0x11] = auVar14._8_4_;
  param_1[0x12] = (int)((ulong)uVar13 >> 0x20);
  param_1[0x13] = auVar14._12_4_;
  param_1[0x14] = auVar15._8_4_;
  param_1[0x15] = auVar16._8_4_;
  param_1[0x16] = auVar15._12_4_;
  param_1[0x17] = auVar16._12_4_;
  param_1[0x18] = (int)uVar12;
  param_1[0x19] = auVar14._0_4_;
  param_1[0x1a] = (int)((ulong)uVar12 >> 0x20);
  param_1[0x1b] = auVar14._4_4_;
  param_1[0x1c] = auVar15._0_4_;
  param_1[0x1d] = auVar16._0_4_;
  param_1[0x1e] = auVar15._4_4_;
  param_1[0x1f] = auVar16._4_4_;
  return param_1 + 0x20;
}

