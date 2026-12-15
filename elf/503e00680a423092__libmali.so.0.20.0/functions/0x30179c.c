// 功能：功能未能确认；可见对 NEON_umin、NEON_umax 的调用。
// rea decompile_all
// name: gles_vertexp_neon_indices_scan_4xu16
// address: 0x30179c
// body: available
// range: 0x30179c-0x301833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gles_vertexp_neon_indices_scan_4xu16
               (undefined8 *param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar41;
  undefined8 *puVar40;
  undefined8 *puVar39;
  undefined8 *puVar38;
  undefined8 *puVar37;
  undefined8 *puVar36;
  undefined8 *puVar35;
  undefined2 *puVar34;
  undefined2 *puVar33;
  undefined2 *puVar32;
  undefined2 *puVar31;
  undefined2 *puVar30;
  undefined2 *puVar29;
  undefined2 *puVar28;
  undefined2 *puVar27;
  undefined2 *puVar26;
  undefined2 *puVar25;
  undefined2 *puVar24;
  undefined2 *puVar23;
  undefined2 *puVar22;
  undefined2 *puVar21;
  undefined2 *puVar20;
  undefined2 *puVar19;
  undefined2 *puVar18;
  undefined2 *puVar17;
  undefined2 *puVar16;
  undefined2 *puVar15;
  undefined2 *puVar14;
  undefined2 *puVar13;
  undefined2 *puVar12;
  undefined2 *puVar11;
  uint uVar42;
  undefined1 auVar43 [16];
  ushort uVar44;
  undefined1 auVar45 [16];
  undefined2 uVar46;
  
  auVar43[8] = 0xff;
  auVar43._0_8_ = 0xffffffffffffffff;
  auVar43[9] = 0xff;
  auVar43[10] = 0xff;
  auVar43[0xb] = 0xff;
  auVar43[0xc] = 0xff;
  auVar43[0xd] = 0xff;
  auVar43[0xe] = 0xff;
  auVar43[0xf] = 0xff;
  auVar45 = ZEXT816(0);
  uVar42 = param_2 & 0xffffffe0;
  if ((param_2 & 0xffffffe0) != 0) {
    do {
      uVar42 = uVar42 - 0x20;
      uVar46 = *(undefined2 *)param_1;
      puVar11 = (undefined2 *)((long)param_1 + 2);
      puVar12 = (undefined2 *)((long)param_1 + 4);
      puVar13 = (undefined2 *)((long)param_1 + 6);
      puVar35 = param_1 + 1;
      puVar14 = (undefined2 *)((long)param_1 + 10);
      puVar15 = (undefined2 *)((long)param_1 + 0xc);
      puVar16 = (undefined2 *)((long)param_1 + 0xe);
      puVar36 = param_1 + 2;
      puVar17 = (undefined2 *)((long)param_1 + 0x12);
      puVar18 = (undefined2 *)((long)param_1 + 0x14);
      puVar19 = (undefined2 *)((long)param_1 + 0x16);
      puVar37 = param_1 + 3;
      puVar20 = (undefined2 *)((long)param_1 + 0x1a);
      puVar21 = (undefined2 *)((long)param_1 + 0x1c);
      puVar22 = (undefined2 *)((long)param_1 + 0x1e);
      puVar38 = param_1 + 4;
      puVar23 = (undefined2 *)((long)param_1 + 0x22);
      puVar24 = (undefined2 *)((long)param_1 + 0x24);
      puVar25 = (undefined2 *)((long)param_1 + 0x26);
      puVar39 = param_1 + 5;
      puVar26 = (undefined2 *)((long)param_1 + 0x2a);
      puVar27 = (undefined2 *)((long)param_1 + 0x2c);
      puVar28 = (undefined2 *)((long)param_1 + 0x2e);
      puVar40 = param_1 + 6;
      puVar29 = (undefined2 *)((long)param_1 + 0x32);
      puVar30 = (undefined2 *)((long)param_1 + 0x34);
      puVar31 = (undefined2 *)((long)param_1 + 0x36);
      puVar41 = param_1 + 7;
      puVar32 = (undefined2 *)((long)param_1 + 0x3a);
      puVar33 = (undefined2 *)((long)param_1 + 0x3c);
      puVar34 = (undefined2 *)((long)param_1 + 0x3e);
      param_1 = param_1 + 8;
      auVar1._2_2_ = *(undefined2 *)puVar35;
      auVar1._0_2_ = uVar46;
      auVar1._4_2_ = *(undefined2 *)puVar36;
      auVar1._6_2_ = *(undefined2 *)puVar37;
      auVar1._8_2_ = *(undefined2 *)puVar38;
      auVar1._10_2_ = *(undefined2 *)puVar39;
      auVar1._12_2_ = *(undefined2 *)puVar40;
      auVar1._14_2_ = *(undefined2 *)puVar41;
      auVar43 = NEON_umin(auVar43,auVar1,2);
      auVar3._2_2_ = *puVar14;
      auVar3._0_2_ = *puVar11;
      auVar3._4_2_ = *puVar17;
      auVar3._6_2_ = *puVar20;
      auVar3._8_2_ = *puVar23;
      auVar3._10_2_ = *puVar26;
      auVar3._12_2_ = *puVar29;
      auVar3._14_2_ = *puVar32;
      auVar43 = NEON_umin(auVar43,auVar3,2);
      auVar5._2_2_ = *puVar15;
      auVar5._0_2_ = *puVar12;
      auVar5._4_2_ = *puVar18;
      auVar5._6_2_ = *puVar21;
      auVar5._8_2_ = *puVar24;
      auVar5._10_2_ = *puVar27;
      auVar5._12_2_ = *puVar30;
      auVar5._14_2_ = *puVar33;
      auVar43 = NEON_umin(auVar43,auVar5,2);
      auVar7._2_2_ = *puVar16;
      auVar7._0_2_ = *puVar13;
      auVar7._4_2_ = *puVar19;
      auVar7._6_2_ = *puVar22;
      auVar7._8_2_ = *puVar25;
      auVar7._10_2_ = *puVar28;
      auVar7._12_2_ = *puVar31;
      auVar7._14_2_ = *puVar34;
      auVar43 = NEON_umin(auVar43,auVar7,2);
      auVar2._2_2_ = *(undefined2 *)puVar35;
      auVar2._0_2_ = uVar46;
      auVar2._4_2_ = *(undefined2 *)puVar36;
      auVar2._6_2_ = *(undefined2 *)puVar37;
      auVar2._8_2_ = *(undefined2 *)puVar38;
      auVar2._10_2_ = *(undefined2 *)puVar39;
      auVar2._12_2_ = *(undefined2 *)puVar40;
      auVar2._14_2_ = *(undefined2 *)puVar41;
      auVar45 = NEON_umax(auVar45,auVar2,2);
      auVar4._2_2_ = *puVar14;
      auVar4._0_2_ = *puVar11;
      auVar4._4_2_ = *puVar17;
      auVar4._6_2_ = *puVar20;
      auVar4._8_2_ = *puVar23;
      auVar4._10_2_ = *puVar26;
      auVar4._12_2_ = *puVar29;
      auVar4._14_2_ = *puVar32;
      auVar45 = NEON_umax(auVar45,auVar4,2);
      auVar6._2_2_ = *puVar15;
      auVar6._0_2_ = *puVar12;
      auVar6._4_2_ = *puVar18;
      auVar6._6_2_ = *puVar21;
      auVar6._8_2_ = *puVar24;
      auVar6._10_2_ = *puVar27;
      auVar6._12_2_ = *puVar30;
      auVar6._14_2_ = *puVar33;
      auVar45 = NEON_umax(auVar45,auVar6,2);
      auVar8._2_2_ = *puVar16;
      auVar8._0_2_ = *puVar13;
      auVar8._4_2_ = *puVar19;
      auVar8._6_2_ = *puVar22;
      auVar8._8_2_ = *puVar25;
      auVar8._10_2_ = *puVar28;
      auVar8._12_2_ = *puVar31;
      auVar8._14_2_ = *puVar34;
      auVar45 = NEON_umax(auVar45,auVar8,2);
    } while (uVar42 != 0);
    auVar43._0_2_ = NEON_uminv(auVar43,2);
    uVar44 = NEON_umaxv(auVar45,2);
    auVar45 = ZEXT216(uVar44);
    auVar43._2_2_ = auVar43._0_2_;
    auVar43._4_2_ = auVar43._0_2_;
    auVar43._6_2_ = auVar43._0_2_;
    auVar43._8_8_ = 0;
  }
  uVar42 = param_2 & 0x1c;
  if ((param_2 & 0x1c) != 0) {
    do {
      uVar42 = uVar42 - 4;
      uVar10 = *param_1;
      uVar9 = *param_1;
      param_1 = param_1 + 1;
      auVar43._0_8_ = NEON_umin(auVar43._0_8_,uVar9,2);
      auVar45._0_8_ = NEON_umax(auVar45._0_8_,uVar10,2);
    } while (uVar42 != 0);
    uVar44 = NEON_uminv(auVar43._0_8_,2);
    auVar43 = ZEXT216(uVar44);
    uVar44 = NEON_umaxv(auVar45._0_8_,2);
    auVar45 = ZEXT216(uVar44);
  }
  uVar42 = (uint)auVar43._0_2_;
  if (*param_3 <= (uint)auVar43._0_2_) {
    uVar42 = *param_3;
  }
  *param_3 = uVar42;
  uVar42 = (uint)auVar45._0_2_;
  if ((uint)auVar45._0_2_ <= *param_4) {
    uVar42 = *param_4;
  }
  *param_4 = uVar42;
  return;
}

