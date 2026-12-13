// 功能：功能未能确认；可见对 NEON_rev32、NEON_sha1c 的调用。
// rea decompile_all
// name: FUN_0053b420
// address: 0x53b420
// body: available
// range: 0x53b420-0x53b653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053b420(undefined1 (*param_1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  pauVar1 = *(undefined1 (**) [16])(param_1[1] + 8);
  uVar8 = *(undefined8 *)(*param_1 + 8);
  uVar7 = *(undefined8 *)*param_1;
  auVar4 = NEON_rev32(*pauVar1,1);
  auVar3 = NEON_rev32(pauVar1[1],1);
  uVar6 = (uint)uVar7;
  auVar2 = NEON_rev32(pauVar1[2],1);
  auVar12._0_4_ = auVar4._0_4_ + 0x5a827999;
  auVar12._4_4_ = auVar4._4_4_ + 0x5a827999;
  auVar12._8_4_ = auVar4._8_4_ + 0x5a827999;
  auVar12._12_4_ = auVar4._12_4_ + 0x5a827999;
  auVar18._0_4_ = auVar2._0_4_ + 0x5a827999;
  auVar18._4_4_ = auVar2._4_4_ + 0x5a827999;
  auVar18._8_4_ = auVar2._8_4_ + 0x5a827999;
  auVar18._12_4_ = auVar2._12_4_ + 0x5a827999;
  auVar14 = NEON_sha1c(*param_1,*(undefined4 *)param_1[1],auVar12,4);
  auVar9 = NEON_rev32(pauVar1[3],1);
  auVar5 = NEON_sha1su0(auVar4,auVar3,auVar2,4);
  auVar4._4_4_ = auVar3._4_4_ + 0x5a827999;
  auVar4._0_4_ = auVar3._0_4_ + 0x5a827999;
  auVar4._8_4_ = auVar3._8_4_ + 0x5a827999;
  auVar4._12_4_ = auVar3._12_4_ + 0x5a827999;
  auVar15 = NEON_sha1c(auVar14,uVar6 << 0x1e | uVar6 >> 2,auVar4,4);
  auVar19._0_4_ = auVar9._0_4_ + 0x5a827999;
  auVar19._4_4_ = auVar9._4_4_ + 0x5a827999;
  auVar19._8_4_ = auVar9._8_4_ + 0x5a827999;
  auVar19._12_4_ = auVar9._12_4_ + 0x5a827999;
  auVar5 = NEON_sha1su1(auVar5,auVar9,4);
  auVar4 = NEON_sha1su0(auVar3,auVar2,auVar9,4);
  auVar11._0_4_ = auVar5._0_4_ + 0x5a827999;
  auVar11._4_4_ = auVar5._4_4_ + 0x5a827999;
  auVar11._8_4_ = auVar5._8_4_ + 0x5a827999;
  auVar11._12_4_ = auVar5._12_4_ + 0x5a827999;
  auVar14 = NEON_sha1c(auVar15,auVar14._0_4_ << 0x1e | auVar14._0_4_ >> 2,auVar18,4);
  auVar3 = NEON_sha1su1(auVar4,auVar5,4);
  auVar4 = NEON_sha1su0(auVar2,auVar9,auVar5,4);
  auVar4 = NEON_sha1su1(auVar4,auVar3,4);
  auVar9 = NEON_sha1su0(auVar9,auVar5,auVar3,4);
  auVar16._0_4_ = auVar4._0_4_ + 0x6ed9eba1;
  auVar16._4_4_ = auVar4._4_4_ + 0x6ed9eba1;
  auVar16._8_4_ = auVar4._8_4_ + 0x6ed9eba1;
  auVar16._12_4_ = auVar4._12_4_ + 0x6ed9eba1;
  auVar19 = NEON_sha1c(auVar14,auVar15._0_4_ << 0x1e | auVar15._0_4_ >> 2,auVar19,4);
  auVar2 = NEON_sha1su0(auVar5,auVar3,auVar4,4);
  auVar15 = NEON_sha1su1(auVar9,auVar4,4);
  auVar5 = NEON_sha1su1(auVar2,auVar15,4);
  auVar2 = NEON_sha1su0(auVar3,auVar4,auVar15,4);
  auVar10 = NEON_sha1c(auVar19,auVar14._0_4_ << 0x1e | auVar14._0_4_ >> 2,auVar11,4);
  auVar4 = NEON_sha1su0(auVar4,auVar15,auVar5,4);
  auVar9 = NEON_sha1su1(auVar2,auVar5,4);
  auVar4 = NEON_sha1su1(auVar4,auVar9,4);
  auVar14 = NEON_sha1su0(auVar15,auVar5,auVar9,4);
  auVar2._4_4_ = auVar3._4_4_ + 0x6ed9eba1;
  auVar2._0_4_ = auVar3._0_4_ + 0x6ed9eba1;
  auVar2._8_4_ = auVar3._8_4_ + 0x6ed9eba1;
  auVar2._12_4_ = auVar3._12_4_ + 0x6ed9eba1;
  auVar12 = NEON_sha1p(auVar10,auVar19._0_4_ << 0x1e | auVar19._0_4_ >> 2,auVar2,4);
  auVar23._0_4_ = auVar5._0_4_ + 0x6ed9eba1;
  auVar23._4_4_ = auVar5._4_4_ + 0x6ed9eba1;
  auVar23._8_4_ = auVar5._8_4_ + 0x6ed9eba1;
  auVar23._12_4_ = auVar5._12_4_ + 0x6ed9eba1;
  auVar2 = NEON_sha1su0(auVar5,auVar9,auVar4,4);
  auVar19 = NEON_sha1su1(auVar14,auVar4,4);
  auVar5 = NEON_sha1su1(auVar2,auVar19,4);
  auVar3 = NEON_sha1su0(auVar9,auVar4,auVar19,4);
  auVar10 = NEON_sha1p(auVar12,auVar10._0_4_ << 0x1e | auVar10._0_4_ >> 2,auVar16,4);
  auVar2 = NEON_sha1su0(auVar4,auVar19,auVar5,4);
  auVar3 = NEON_sha1su1(auVar3,auVar5,4);
  auVar2 = NEON_sha1su1(auVar2,auVar3,4);
  auVar13._0_4_ = auVar19._0_4_ + -0x70e44324;
  auVar13._4_4_ = auVar19._4_4_ + -0x70e44324;
  auVar13._8_4_ = auVar19._8_4_ + -0x70e44324;
  auVar13._12_4_ = auVar19._12_4_ + -0x70e44324;
  auVar17._0_4_ = auVar5._0_4_ + -0x70e44324;
  auVar17._4_4_ = auVar5._4_4_ + -0x70e44324;
  auVar17._8_4_ = auVar5._8_4_ + -0x70e44324;
  auVar17._12_4_ = auVar5._12_4_ + -0x70e44324;
  auVar14._4_4_ = auVar15._4_4_ + 0x6ed9eba1;
  auVar14._0_4_ = auVar15._0_4_ + 0x6ed9eba1;
  auVar14._8_4_ = auVar15._8_4_ + 0x6ed9eba1;
  auVar14._12_4_ = auVar15._12_4_ + 0x6ed9eba1;
  auVar21 = NEON_sha1p(auVar10,auVar12._0_4_ << 0x1e | auVar12._0_4_ >> 2,auVar14,4);
  auVar20._0_4_ = auVar3._0_4_ + -0x70e44324;
  auVar20._4_4_ = auVar3._4_4_ + -0x70e44324;
  auVar20._8_4_ = auVar3._8_4_ + -0x70e44324;
  auVar20._12_4_ = auVar3._12_4_ + -0x70e44324;
  auVar14 = NEON_sha1su0(auVar19,auVar5,auVar3,4);
  auVar5 = NEON_sha1su0(auVar5,auVar3,auVar2,4);
  auVar22._0_4_ = auVar2._0_4_ + -0x70e44324;
  auVar22._4_4_ = auVar2._4_4_ + -0x70e44324;
  auVar22._8_4_ = auVar2._8_4_ + -0x70e44324;
  auVar22._12_4_ = auVar2._12_4_ + -0x70e44324;
  auVar19 = NEON_sha1su1(auVar14,auVar2,4);
  auVar12 = NEON_sha1p(auVar21,auVar10._0_4_ << 0x1e | auVar10._0_4_ >> 2,auVar23,4);
  auVar3 = NEON_sha1su0(auVar3,auVar2,auVar19,4);
  auVar15 = NEON_sha1su1(auVar5,auVar19,4);
  auVar14 = NEON_sha1su1(auVar3,auVar15,4);
  auVar2 = NEON_sha1su0(auVar2,auVar19,auVar15,4);
  auVar3 = NEON_sha1su0(auVar19,auVar15,auVar14,4);
  auVar5._4_4_ = auVar9._4_4_ + 0x6ed9eba1;
  auVar5._0_4_ = auVar9._0_4_ + 0x6ed9eba1;
  auVar5._8_4_ = auVar9._8_4_ + 0x6ed9eba1;
  auVar5._12_4_ = auVar9._12_4_ + 0x6ed9eba1;
  auVar5 = NEON_sha1p(auVar12,auVar21._0_4_ << 0x1e | auVar21._0_4_ >> 2,auVar5,4);
  auVar2 = NEON_sha1su1(auVar2,auVar14,4);
  auVar3 = NEON_sha1su1(auVar3,auVar2,4);
  auVar24._0_4_ = auVar2._0_4_ + -0x359d3e2a;
  auVar24._4_4_ = auVar2._4_4_ + -0x359d3e2a;
  auVar24._8_4_ = auVar2._8_4_ + -0x359d3e2a;
  auVar24._12_4_ = auVar2._12_4_ + -0x359d3e2a;
  auVar21._0_4_ = auVar15._0_4_ + -0x359d3e2a;
  auVar21._4_4_ = auVar15._4_4_ + -0x359d3e2a;
  auVar21._8_4_ = auVar15._8_4_ + -0x359d3e2a;
  auVar21._12_4_ = auVar15._12_4_ + -0x359d3e2a;
  auVar10._0_4_ = auVar3._0_4_ + -0x359d3e2a;
  auVar10._4_4_ = auVar3._4_4_ + -0x359d3e2a;
  auVar10._8_4_ = auVar3._8_4_ + -0x359d3e2a;
  auVar10._12_4_ = auVar3._12_4_ + -0x359d3e2a;
  auVar3._4_4_ = auVar4._4_4_ + -0x70e44324;
  auVar3._0_4_ = auVar4._0_4_ + -0x70e44324;
  auVar3._8_4_ = auVar4._8_4_ + -0x70e44324;
  auVar3._12_4_ = auVar4._12_4_ + -0x70e44324;
  auVar4 = NEON_sha1m(auVar5,auVar12._0_4_ << 0x1e | auVar12._0_4_ >> 2,auVar3,4);
  auVar2 = NEON_sha1m(auVar4,auVar5._0_4_ << 0x1e | auVar5._0_4_ >> 2,auVar13,4);
  auVar4 = NEON_sha1m(auVar2,auVar4._0_4_ << 0x1e | auVar4._0_4_ >> 2,auVar17,4);
  auVar2 = NEON_sha1m(auVar4,auVar2._0_4_ << 0x1e | auVar2._0_4_ >> 2,auVar20,4);
  auVar4 = NEON_sha1m(auVar2,auVar4._0_4_ << 0x1e | auVar4._0_4_ >> 2,auVar22,4);
  auVar15._4_4_ = auVar19._4_4_ + -0x359d3e2a;
  auVar15._0_4_ = auVar19._0_4_ + -0x359d3e2a;
  auVar15._8_4_ = auVar19._8_4_ + -0x359d3e2a;
  auVar15._12_4_ = auVar19._12_4_ + -0x359d3e2a;
  auVar2 = NEON_sha1p(auVar4,auVar2._0_4_ << 0x1e | auVar2._0_4_ >> 2,auVar15,4);
  auVar4 = NEON_sha1p(auVar2,auVar4._0_4_ << 0x1e | auVar4._0_4_ >> 2,auVar21,4);
  auVar9._4_4_ = auVar14._4_4_ + -0x359d3e2a;
  auVar9._0_4_ = auVar14._0_4_ + -0x359d3e2a;
  auVar9._8_4_ = auVar14._8_4_ + -0x359d3e2a;
  auVar9._12_4_ = auVar14._12_4_ + -0x359d3e2a;
  auVar2 = NEON_sha1p(auVar4,auVar2._0_4_ << 0x1e | auVar2._0_4_ >> 2,auVar9,4);
  auVar4 = NEON_sha1p(auVar2,auVar4._0_4_ << 0x1e | auVar4._0_4_ >> 2,auVar24,4);
  auVar2 = NEON_sha1p(auVar4,auVar2._0_4_ << 0x1e | auVar2._0_4_ >> 2,auVar10,4);
  *(uint *)param_1[1] = (auVar4._0_4_ << 0x1e | auVar4._0_4_ >> 2) + *(int *)param_1[1];
  *(ulong *)(*param_1 + 8) =
       CONCAT44(auVar2._12_4_ + (int)((ulong)uVar8 >> 0x20),auVar2._8_4_ + (int)uVar8);
  *(ulong *)*param_1 = CONCAT44(auVar2._4_4_ + (int)((ulong)uVar7 >> 0x20),auVar2._0_4_ + uVar6);
  return;
}

