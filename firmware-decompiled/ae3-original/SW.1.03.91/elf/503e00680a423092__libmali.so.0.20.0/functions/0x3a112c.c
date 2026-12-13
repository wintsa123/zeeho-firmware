// 功能：功能未能确认；可见对 NEON_rev32 的调用。
// rea decompile_all
// name: FUN_003a112c
// address: 0x3a112c
// body: available
// range: 0x3a112c-0x3a119b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a112c(undefined8 param_1,undefined2 *param_2,long param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  long in_x9;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar5 = param_2[1];
  uVar9 = param_2[2];
  uVar2 = param_2[3];
  uVar6 = param_2[4];
  uVar10 = param_2[5];
  uVar3 = param_2[0xc];
  uVar7 = param_2[0xd];
  uVar11 = param_2[0xe];
  uVar4 = param_2[0xf];
  uVar8 = param_2[0x10];
  uVar12 = param_2[0x11];
  uVar13 = param_2[0x18];
  uVar17 = param_2[0x19];
  uVar21 = param_2[0x1a];
  uVar14 = param_2[0x1b];
  uVar18 = param_2[0x1c];
  uVar22 = param_2[0x1d];
  uVar15 = param_2[0x24];
  uVar19 = param_2[0x25];
  uVar23 = param_2[0x26];
  uVar16 = param_2[0x27];
  uVar20 = param_2[0x28];
  uVar24 = param_2[0x29];
  auVar25._14_2_ = param_2[0x21];
  auVar25._12_2_ = param_2[0x1e];
  auVar25._10_2_ = param_2[0x2d];
  auVar25._8_2_ = param_2[0x2a];
  auVar26._14_2_ = param_2[0x22];
  auVar26._12_2_ = param_2[0x1f];
  auVar26._10_2_ = param_2[0x2e];
  auVar26._8_2_ = param_2[0x2b];
  auVar27._14_2_ = param_2[0x23];
  auVar27._12_2_ = param_2[0x20];
  auVar27._10_2_ = param_2[0x2f];
  auVar27._8_2_ = param_2[0x2c];
  auVar25._2_2_ = param_2[9];
  auVar25._0_2_ = param_2[6];
  auVar25._4_4_ = (int)(CONCAT24(param_2[0x15],CONCAT22(param_2[0x12],uVar4)) >> 0x10);
  auVar26._2_2_ = param_2[10];
  auVar26._0_2_ = param_2[7];
  auVar26._4_4_ = (int)(CONCAT24(param_2[0x16],CONCAT22(param_2[0x13],uVar8)) >> 0x10);
  auVar27._2_2_ = param_2[0xb];
  auVar27._0_2_ = param_2[8];
  auVar27._4_4_ = (int)(CONCAT24(param_2[0x17],CONCAT22(param_2[0x14],uVar12)) >> 0x10);
  auVar25 = NEON_rev32(auVar25,2);
  auVar26 = NEON_rev32(auVar26,2);
  auVar27 = NEON_rev32(auVar27,2);
  *param_4 = *param_2;
  param_4[1] = uVar5;
  param_4[2] = uVar9;
  param_4[3] = uVar2;
  param_4[4] = uVar6;
  param_4[5] = uVar10;
  param_4[6] = uVar3;
  param_4[7] = uVar7;
  param_4[8] = uVar11;
  param_4[9] = uVar4;
  param_4[10] = uVar8;
  param_4[0xb] = uVar12;
  param_4 = (undefined2 *)((long)param_4 + param_3);
  *param_4 = auVar25._0_2_;
  param_4[1] = auVar26._0_2_;
  param_4[2] = auVar27._0_2_;
  param_4[3] = auVar25._2_2_;
  param_4[4] = auVar26._2_2_;
  param_4[5] = auVar27._2_2_;
  param_4[6] = auVar25._4_2_;
  param_4[7] = auVar26._4_2_;
  param_4[8] = auVar27._4_2_;
  param_4[9] = auVar25._6_2_;
  param_4[10] = auVar26._6_2_;
  param_4[0xb] = auVar27._6_2_;
  param_4 = (undefined2 *)((long)param_4 + param_3);
  *param_4 = uVar15;
  param_4[1] = uVar19;
  param_4[2] = uVar23;
  param_4[3] = uVar16;
  param_4[4] = uVar20;
  param_4[5] = uVar24;
  param_4[6] = uVar13;
  param_4[7] = uVar17;
  param_4[8] = uVar21;
  param_4[9] = uVar14;
  param_4[10] = uVar18;
  param_4[0xb] = uVar22;
  puVar1 = (undefined2 *)((long)(param_4 + 9) + in_x9);
  *puVar1 = auVar25._8_2_;
  puVar1[1] = auVar26._8_2_;
  puVar1[2] = auVar27._8_2_;
  puVar1[3] = auVar25._10_2_;
  puVar1[4] = auVar26._10_2_;
  puVar1[5] = auVar27._10_2_;
  puVar1[6] = auVar25._12_2_;
  puVar1[7] = auVar26._12_2_;
  puVar1[8] = auVar27._12_2_;
  puVar1[9] = auVar25._14_2_;
  puVar1[10] = auVar26._14_2_;
  puVar1[0xb] = auVar27._14_2_;
  return;
}

