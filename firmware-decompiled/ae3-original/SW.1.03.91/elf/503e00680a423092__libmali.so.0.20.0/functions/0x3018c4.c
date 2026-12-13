// 功能：功能未能确认；可见对 NEON_umin、NEON_umax 的调用。
// rea decompile_all
// name: gles_vertexp_neon_indices_scan_4xu32
// address: 0x3018c4
// body: available
// range: 0x3018c4-0x301957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gles_vertexp_neon_indices_scan_4xu32
               (undefined1 (*param_1) [16],uint param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar20) [16];
  uint uVar23;
  undefined1 auVar24 [16];
  uint uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  auVar24[8] = 0xff;
  auVar24._0_8_ = 0xffffffffffffffff;
  auVar24[9] = 0xff;
  auVar24[10] = 0xff;
  auVar24[0xb] = 0xff;
  auVar24[0xc] = 0xff;
  auVar24[0xd] = 0xff;
  auVar24[0xe] = 0xff;
  auVar24[0xf] = 0xff;
  auVar27 = ZEXT816(0);
  uVar23 = param_2 & 0xfffffff0;
  while (uVar23 != 0) {
    uVar23 = uVar23 - 0x10;
    puVar7 = *param_1;
    puVar8 = *param_1;
    puVar9 = *param_1;
    puVar10 = *param_1;
    pauVar20 = param_1 + 1;
    pauVar11 = param_1 + 1;
    pauVar12 = param_1 + 1;
    pauVar13 = param_1 + 1;
    pauVar21 = param_1 + 2;
    pauVar14 = param_1 + 2;
    pauVar15 = param_1 + 2;
    pauVar16 = param_1 + 2;
    pauVar22 = param_1 + 3;
    pauVar17 = param_1 + 3;
    pauVar18 = param_1 + 3;
    pauVar19 = param_1 + 3;
    param_1 = param_1 + 4;
    auVar26._4_4_ = *(undefined4 *)*pauVar20;
    auVar26._0_4_ = *(undefined4 *)puVar7;
    auVar26._8_4_ = *(undefined4 *)*pauVar21;
    auVar26._12_4_ = *(undefined4 *)*pauVar22;
    auVar24 = NEON_umin(auVar24,auVar26,4);
    auVar2._4_4_ = *(undefined4 *)(*pauVar11 + 4);
    auVar2._0_4_ = *(undefined4 *)(puVar8 + 4);
    auVar2._8_4_ = *(undefined4 *)(*pauVar14 + 4);
    auVar2._12_4_ = *(undefined4 *)(*pauVar17 + 4);
    auVar24 = NEON_umin(auVar24,auVar2,4);
    auVar3._4_4_ = *(undefined4 *)(*pauVar12 + 8);
    auVar3._0_4_ = *(undefined4 *)(puVar9 + 8);
    auVar3._8_4_ = *(undefined4 *)(*pauVar15 + 8);
    auVar3._12_4_ = *(undefined4 *)(*pauVar18 + 8);
    auVar24 = NEON_umin(auVar24,auVar3,4);
    auVar5._4_4_ = *(undefined4 *)(*pauVar13 + 0xc);
    auVar5._0_4_ = *(undefined4 *)(puVar10 + 0xc);
    auVar5._8_4_ = *(undefined4 *)(*pauVar16 + 0xc);
    auVar5._12_4_ = *(undefined4 *)(*pauVar19 + 0xc);
    auVar24 = NEON_umin(auVar24,auVar5,4);
    auVar1._4_4_ = *(undefined4 *)*pauVar20;
    auVar1._0_4_ = *(undefined4 *)puVar7;
    auVar1._8_4_ = *(undefined4 *)*pauVar21;
    auVar1._12_4_ = *(undefined4 *)*pauVar22;
    auVar26 = NEON_umax(auVar27,auVar1,4);
    auVar27._4_4_ = *(undefined4 *)(*pauVar11 + 4);
    auVar27._0_4_ = *(undefined4 *)(puVar8 + 4);
    auVar27._8_4_ = *(undefined4 *)(*pauVar14 + 4);
    auVar27._12_4_ = *(undefined4 *)(*pauVar17 + 4);
    auVar27 = NEON_umax(auVar26,auVar27,4);
    auVar4._4_4_ = *(undefined4 *)(*pauVar12 + 8);
    auVar4._0_4_ = *(undefined4 *)(puVar9 + 8);
    auVar4._8_4_ = *(undefined4 *)(*pauVar15 + 8);
    auVar4._12_4_ = *(undefined4 *)(*pauVar18 + 8);
    auVar27 = NEON_umax(auVar27,auVar4,4);
    auVar6._4_4_ = *(undefined4 *)(*pauVar13 + 0xc);
    auVar6._0_4_ = *(undefined4 *)(puVar10 + 0xc);
    auVar6._8_4_ = *(undefined4 *)(*pauVar16 + 0xc);
    auVar6._12_4_ = *(undefined4 *)(*pauVar19 + 0xc);
    auVar27 = NEON_umax(auVar27,auVar6,4);
  }
  param_2 = param_2 & 0xc;
  while (param_2 != 0) {
    param_2 = param_2 - 4;
    auVar1 = *param_1;
    auVar26 = *param_1;
    param_1 = param_1 + 1;
    auVar24 = NEON_umin(auVar24,auVar26,4);
    auVar27 = NEON_umax(auVar27,auVar1,4);
  }
  uVar23 = NEON_uminv(auVar24,4);
  uVar25 = NEON_umaxv(auVar27,4);
  if (*param_3 <= uVar23) {
    uVar23 = *param_3;
  }
  *param_3 = uVar23;
  if (uVar25 <= *param_4) {
    uVar25 = *param_4;
  }
  *param_4 = uVar25;
  return;
}

