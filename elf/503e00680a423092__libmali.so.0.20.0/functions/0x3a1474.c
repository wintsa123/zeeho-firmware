// 功能：功能未能确认；可见对 NEON_rev16、NEON_rev32 的调用。
// rea decompile_all
// name: FUN_003a1474
// address: 0x3a1474
// body: available
// range: 0x3a1474-0x3a14d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a1474(undefined8 param_1,undefined1 (*param_2) [15],long param_3,undefined2 *param_4)

{
  undefined1 auVar1 [15];
  undefined1 auVar2 [15];
  undefined1 auVar3 [15];
  undefined1 auVar4 [15];
  undefined6 uVar5;
  undefined6 uVar6;
  undefined6 uVar7;
  undefined6 uVar8;
  undefined7 uVar9;
  undefined7 uVar10;
  undefined7 uVar11;
  undefined7 uVar12;
  unkbyte9 Var13;
  unkbyte9 Var14;
  unkbyte9 Var15;
  unkbyte9 Var16;
  unkbyte9 *pVar17;
  undefined8 *puVar18;
  undefined2 *puVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  pVar17 = (unkbyte9 *)(*param_2 + 7);
  uVar5 = *(undefined6 *)pVar17;
  uVar9 = *(undefined7 *)pVar17;
  auVar1 = *param_2;
  Var13 = *pVar17;
  pVar17 = (unkbyte9 *)(param_2[1] + 8);
  uVar6 = *(undefined6 *)pVar17;
  uVar10 = *(undefined7 *)pVar17;
  auVar2 = *(undefined1 (*) [15])(param_2[1] + 1);
  Var14 = *pVar17;
  pVar17 = (unkbyte9 *)(param_2[2] + 9);
  uVar7 = *(undefined6 *)pVar17;
  uVar11 = *(undefined7 *)pVar17;
  auVar3 = *(undefined1 (*) [15])(param_2[2] + 2);
  Var15 = *pVar17;
  pVar17 = (unkbyte9 *)(param_2[3] + 10);
  uVar8 = *(undefined6 *)pVar17;
  uVar12 = *(undefined7 *)pVar17;
  auVar4 = *(undefined1 (*) [15])(param_2[3] + 3);
  Var16 = *pVar17;
  *param_4 = auVar1._0_2_;
  param_4[1] = auVar1._4_2_;
  param_4[2] = auVar2._0_2_;
  param_4[3] = auVar2._4_2_;
  param_4 = (undefined2 *)((long)param_4 + param_3);
  auVar20._2_2_ = auVar1._6_2_;
  auVar20._0_2_ = auVar1._2_2_;
  auVar20._4_2_ = auVar2._2_2_;
  auVar20._6_2_ = auVar2._6_2_;
  auVar20._8_2_ = (short)((uint6)uVar5 >> 0x18);
  auVar20._10_2_ = (short)((unkuint9)Var13 >> 0x38);
  auVar20._12_2_ = (short)((uint6)uVar6 >> 0x18);
  auVar20._14_2_ = (short)((unkuint9)Var14 >> 0x38);
  auVar20 = NEON_rev16(auVar20,1);
  *param_4 = auVar20._0_2_;
  param_4[1] = auVar20._2_2_;
  param_4[2] = auVar20._4_2_;
  param_4[3] = auVar20._6_2_;
  auVar22._8_8_ = auVar20._8_8_;
  auVar22._0_8_ =
       (long)(CONCAT28((short)((uint7)uVar10 >> 0x28),
                       CONCAT26((short)((uint6)uVar6 >> 8),
                                CONCAT24((short)((uint7)uVar9 >> 0x28),
                                         CONCAT22((short)((uint6)uVar5 >> 8),auVar2._4_2_)))) >>
             0x10);
  auVar20 = NEON_rev32(auVar22,2);
  *(undefined8 *)((long)param_4 + param_3) = auVar20._0_8_;
  puVar18 = (undefined8 *)((long)param_4 + param_3 + param_3);
  *puVar18 = auVar20._8_8_;
  puVar19 = (undefined2 *)((long)puVar18 + param_3);
  *puVar19 = auVar4._0_2_;
  puVar19[1] = auVar4._4_2_;
  puVar19[2] = auVar3._0_2_;
  puVar19[3] = auVar3._4_2_;
  puVar19 = (undefined2 *)((long)puVar19 + param_3);
  auVar21._2_2_ = auVar4._6_2_;
  auVar21._0_2_ = auVar4._2_2_;
  auVar21._4_2_ = auVar3._2_2_;
  auVar21._6_2_ = auVar3._6_2_;
  auVar21._8_2_ = (short)((uint6)uVar8 >> 0x18);
  auVar21._10_2_ = (short)((unkuint9)Var16 >> 0x38);
  auVar21._12_2_ = (short)((uint6)uVar7 >> 0x18);
  auVar21._14_2_ = (short)((unkuint9)Var15 >> 0x38);
  auVar20 = NEON_rev16(auVar21,1);
  *puVar19 = auVar20._0_2_;
  puVar19[1] = auVar20._2_2_;
  puVar19[2] = auVar20._4_2_;
  puVar19[3] = auVar20._6_2_;
  auVar23._8_8_ = auVar20._8_8_;
  auVar23._0_8_ =
       (long)(CONCAT28((short)((uint7)uVar11 >> 0x28),
                       CONCAT26((short)((uint6)uVar7 >> 8),
                                CONCAT24((short)((uint7)uVar12 >> 0x28),
                                         CONCAT22((short)((uint6)uVar8 >> 8),auVar3._4_2_)))) >>
             0x10);
  auVar20 = NEON_rev32(auVar23,2);
  *(undefined8 *)((long)puVar19 + param_3) = auVar20._0_8_;
  *(long *)((long)puVar19 + param_3 + param_3) = auVar20._8_8_;
  return;
}

