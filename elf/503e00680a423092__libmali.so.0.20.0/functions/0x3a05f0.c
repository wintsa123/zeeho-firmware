// 功能：功能未能确认；可见对 Hint_Prefetch、NEON_rev64 的调用。
// rea decompile_all
// name: FUN_003a05f0
// address: 0x3a05f0
// body: available
// range: 0x3a05f0-0x3a066b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003a05f0(undefined4 *param_1,undefined8 param_2,long param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  Hint_Prefetch(param_4 + 0x18,0,0,1);
  uVar5 = param_4[1];
  uVar9 = param_4[2];
  uVar2 = param_4[3];
  uVar6 = param_4[4];
  uVar10 = param_4[5];
  uVar3 = param_4[6];
  uVar7 = param_4[7];
  uVar11 = param_4[8];
  uVar4 = param_4[9];
  uVar8 = param_4[10];
  uVar12 = param_4[0xb];
  puVar1 = (undefined4 *)((long)param_4 + param_3);
  Hint_Prefetch(puVar1 + 0x18,0,0,1);
  auVar13._0_4_ = *puVar1;
  auVar14._0_4_ = puVar1[1];
  auVar15._0_4_ = puVar1[2];
  auVar13._4_4_ = puVar1[3];
  auVar14._4_4_ = puVar1[4];
  auVar15._4_4_ = puVar1[5];
  auVar13._8_4_ = puVar1[6];
  auVar14._8_4_ = puVar1[7];
  auVar15._8_4_ = puVar1[8];
  auVar13._12_4_ = puVar1[9];
  auVar14._12_4_ = puVar1[10];
  auVar15._12_4_ = puVar1[0xb];
  puVar1 = (undefined4 *)((long)puVar1 + param_3);
  Hint_Prefetch(puVar1 + 0x18,0,0,1);
  uVar16 = *puVar1;
  uVar20 = puVar1[1];
  uVar24 = puVar1[2];
  uVar17 = puVar1[3];
  uVar21 = puVar1[4];
  uVar25 = puVar1[5];
  uVar18 = puVar1[6];
  uVar22 = puVar1[7];
  uVar26 = puVar1[8];
  uVar19 = puVar1[9];
  uVar23 = puVar1[10];
  uVar27 = puVar1[0xb];
  puVar1 = (undefined4 *)((long)puVar1 + param_3);
  Hint_Prefetch(puVar1 + 0x18,0,0,1);
  auVar28._0_4_ = *puVar1;
  auVar29._0_4_ = puVar1[1];
  auVar30._0_4_ = puVar1[2];
  auVar28._4_4_ = puVar1[3];
  auVar29._4_4_ = puVar1[4];
  auVar30._4_4_ = puVar1[5];
  auVar28._8_4_ = puVar1[6];
  auVar29._8_4_ = puVar1[7];
  auVar30._8_4_ = puVar1[8];
  auVar28._12_4_ = puVar1[9];
  auVar29._12_4_ = puVar1[10];
  auVar30._12_4_ = puVar1[0xb];
  auVar13 = NEON_rev64(auVar13,4);
  auVar14 = NEON_rev64(auVar14,4);
  auVar15 = NEON_rev64(auVar15,4);
  auVar28 = NEON_rev64(auVar28,4);
  auVar29 = NEON_rev64(auVar29,4);
  auVar30 = NEON_rev64(auVar30,4);
  *param_1 = *param_4;
  param_1[1] = uVar5;
  param_1[2] = uVar9;
  param_1[3] = uVar2;
  param_1[4] = uVar6;
  param_1[5] = uVar10;
  param_1[6] = auVar13._0_4_;
  param_1[7] = auVar14._0_4_;
  param_1[8] = auVar15._0_4_;
  param_1[9] = auVar13._4_4_;
  param_1[10] = auVar14._4_4_;
  param_1[0xb] = auVar15._4_4_;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar7;
  param_1[0xe] = uVar11;
  param_1[0xf] = uVar4;
  param_1[0x10] = uVar8;
  param_1[0x11] = uVar12;
  param_1[0x12] = auVar13._8_4_;
  param_1[0x13] = auVar14._8_4_;
  param_1[0x14] = auVar15._8_4_;
  param_1[0x15] = auVar13._12_4_;
  param_1[0x16] = auVar14._12_4_;
  param_1[0x17] = auVar15._12_4_;
  param_1[0x18] = uVar18;
  param_1[0x19] = uVar22;
  param_1[0x1a] = uVar26;
  param_1[0x1b] = uVar19;
  param_1[0x1c] = uVar23;
  param_1[0x1d] = uVar27;
  param_1[0x1e] = auVar28._8_4_;
  param_1[0x1f] = auVar29._8_4_;
  param_1[0x20] = auVar30._8_4_;
  param_1[0x21] = auVar28._12_4_;
  param_1[0x22] = auVar29._12_4_;
  param_1[0x23] = auVar30._12_4_;
  param_1[0x24] = uVar16;
  param_1[0x25] = uVar20;
  param_1[0x26] = uVar24;
  param_1[0x27] = uVar17;
  param_1[0x28] = uVar21;
  param_1[0x29] = uVar25;
  param_1[0x2a] = auVar28._0_4_;
  param_1[0x2b] = auVar29._0_4_;
  param_1[0x2c] = auVar30._0_4_;
  param_1[0x2d] = auVar28._4_4_;
  param_1[0x2e] = auVar29._4_4_;
  param_1[0x2f] = auVar30._4_4_;
  return param_1 + 0x30;
}

