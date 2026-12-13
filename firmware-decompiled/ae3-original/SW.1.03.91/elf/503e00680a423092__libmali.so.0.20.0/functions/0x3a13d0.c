// 功能：功能未能确认；可见对 NEON_rev32、NEON_rev64 的调用。
// rea decompile_all
// name: FUN_003a13d0
// address: 0x3a13d0
// body: available
// range: 0x3a13d0-0x3a1443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a13d0(undefined8 param_1,undefined4 *param_2,long param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar1._0_4_ = param_2[1];
  auVar1._4_4_ = param_2[3];
  auVar1._8_4_ = param_2[5];
  auVar1._12_4_ = param_2[7];
  uVar2 = param_2[8];
  auVar4._0_4_ = param_2[9];
  uVar3 = param_2[10];
  auVar4._4_4_ = param_2[0xb];
  auVar4._8_4_ = param_2[0xd];
  auVar4._12_4_ = param_2[0xf];
  uVar5 = param_2[0x10];
  auVar7._0_4_ = param_2[0x11];
  uVar6 = param_2[0x12];
  auVar7._4_4_ = param_2[0x13];
  auVar7._8_4_ = param_2[0x15];
  auVar7._12_4_ = param_2[0x17];
  uVar8 = param_2[0x18];
  auVar10._0_4_ = param_2[0x19];
  uVar9 = param_2[0x1a];
  auVar10._4_4_ = param_2[0x1b];
  auVar10._8_4_ = param_2[0x1d];
  auVar10._12_4_ = param_2[0x1f];
  auVar1 = NEON_rev32(auVar1,2);
  auVar4 = NEON_rev32(auVar4,2);
  auVar7 = NEON_rev32(auVar7,2);
  auVar10 = NEON_rev32(auVar10,2);
  auVar14._4_4_ = uVar3;
  auVar14._0_4_ = uVar2;
  auVar14._8_4_ = param_2[0xc];
  auVar14._12_4_ = param_2[0xe];
  auVar12._4_4_ = param_2[2];
  auVar12._0_4_ = *param_2;
  auVar12._8_4_ = param_2[4];
  auVar12._12_4_ = param_2[6];
  auVar11._8_8_ = auVar14._8_8_;
  auVar11._0_8_ = auVar12._8_8_;
  auVar13._8_8_ = auVar4._8_8_;
  auVar13._0_8_ = auVar1._8_8_;
  auVar16._4_4_ = uVar6;
  auVar16._0_4_ = uVar5;
  auVar16._8_4_ = param_2[0x14];
  auVar16._12_4_ = param_2[0x16];
  auVar18._4_4_ = uVar9;
  auVar18._0_4_ = uVar8;
  auVar18._8_4_ = param_2[0x1c];
  auVar18._12_4_ = param_2[0x1e];
  auVar15._8_8_ = auVar16._8_8_;
  auVar15._0_8_ = auVar18._8_8_;
  auVar17._8_8_ = auVar7._8_8_;
  auVar17._0_8_ = auVar10._8_8_;
  auVar12 = NEON_rev64(auVar11,4);
  auVar14 = NEON_rev64(auVar13,4);
  auVar16 = NEON_rev64(auVar15,4);
  auVar18 = NEON_rev64(auVar17,4);
  *param_4 = CONCAT44(param_2[2],*param_2);
  param_4[1] = CONCAT44(uVar3,uVar2);
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = auVar1._0_8_;
  param_4[1] = auVar4._0_8_;
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = auVar12._0_8_;
  param_4[1] = auVar12._8_8_;
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = auVar14._0_8_;
  param_4[1] = auVar14._8_8_;
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = CONCAT44(uVar9,uVar8);
  param_4[1] = CONCAT44(uVar6,uVar5);
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = auVar10._0_8_;
  param_4[1] = auVar7._0_8_;
  param_4 = (undefined8 *)((long)param_4 + param_3);
  *param_4 = auVar16._0_8_;
  param_4[1] = auVar16._8_8_;
  *(undefined8 *)((long)param_4 + param_3) = auVar18._0_8_;
  ((undefined8 *)((long)param_4 + param_3))[1] = auVar18._8_8_;
  return;
}

