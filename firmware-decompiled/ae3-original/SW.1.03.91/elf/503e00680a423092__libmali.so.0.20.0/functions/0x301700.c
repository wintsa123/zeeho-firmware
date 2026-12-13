// 功能：功能未能确认；可见对 NEON_umin、NEON_umax 的调用。
// rea decompile_all
// name: gles_vertexp_neon_indices_scan_4xu16_restart
// address: 0x301700
// body: available
// range: 0x301700-0x30179b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gles_vertexp_neon_indices_scan_4xu16_restart
               (short *param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  undefined3 uVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  ushort uVar44;
  undefined1 auVar45 [16];
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  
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
      sVar3 = *param_1;
      sVar13 = param_1[1];
      sVar23 = param_1[2];
      sVar33 = param_1[3];
      sVar4 = param_1[4];
      bVar46 = (byte)((ushort)sVar4 >> 8);
      sVar14 = param_1[5];
      bVar53 = (byte)((ushort)sVar14 >> 8);
      sVar24 = param_1[6];
      bVar60 = (byte)((ushort)sVar24 >> 8);
      sVar34 = param_1[7];
      bVar67 = (byte)((ushort)sVar34 >> 8);
      sVar5 = param_1[8];
      bVar47 = (byte)((ushort)sVar5 >> 8);
      sVar15 = param_1[9];
      bVar54 = (byte)((ushort)sVar15 >> 8);
      sVar25 = param_1[10];
      bVar61 = (byte)((ushort)sVar25 >> 8);
      sVar35 = param_1[0xb];
      bVar68 = (byte)((ushort)sVar35 >> 8);
      sVar6 = param_1[0xc];
      bVar48 = (byte)((ushort)sVar6 >> 8);
      sVar16 = param_1[0xd];
      bVar55 = (byte)((ushort)sVar16 >> 8);
      sVar26 = param_1[0xe];
      bVar62 = (byte)((ushort)sVar26 >> 8);
      sVar36 = param_1[0xf];
      bVar69 = (byte)((ushort)sVar36 >> 8);
      sVar7 = param_1[0x10];
      bVar49 = (byte)((ushort)sVar7 >> 8);
      sVar17 = param_1[0x11];
      bVar56 = (byte)((ushort)sVar17 >> 8);
      sVar27 = param_1[0x12];
      bVar63 = (byte)((ushort)sVar27 >> 8);
      sVar37 = param_1[0x13];
      bVar70 = (byte)((ushort)sVar37 >> 8);
      sVar8 = param_1[0x14];
      bVar50 = (byte)((ushort)sVar8 >> 8);
      sVar18 = param_1[0x15];
      bVar57 = (byte)((ushort)sVar18 >> 8);
      sVar28 = param_1[0x16];
      bVar64 = (byte)((ushort)sVar28 >> 8);
      sVar38 = param_1[0x17];
      bVar71 = (byte)((ushort)sVar38 >> 8);
      sVar9 = param_1[0x18];
      bVar51 = (byte)((ushort)sVar9 >> 8);
      sVar19 = param_1[0x19];
      bVar58 = (byte)((ushort)sVar19 >> 8);
      sVar29 = param_1[0x1a];
      bVar65 = (byte)((ushort)sVar29 >> 8);
      sVar39 = param_1[0x1b];
      bVar72 = (byte)((ushort)sVar39 >> 8);
      sVar10 = param_1[0x1c];
      bVar52 = (byte)((ushort)sVar10 >> 8);
      sVar20 = param_1[0x1d];
      bVar59 = (byte)((ushort)sVar20 >> 8);
      sVar30 = param_1[0x1e];
      bVar66 = (byte)((ushort)sVar30 >> 8);
      sVar40 = param_1[0x1f];
      bVar73 = (byte)((ushort)sVar40 >> 8);
      param_1 = param_1 + 0x20;
      auVar1[2] = (byte)sVar4;
      auVar1._0_2_ = sVar3;
      auVar1[3] = bVar46;
      auVar1[4] = (byte)sVar5;
      auVar1[5] = bVar47;
      auVar1[6] = (byte)sVar6;
      auVar1[7] = bVar48;
      auVar1[8] = (byte)sVar7;
      auVar1[9] = bVar49;
      auVar1[10] = (byte)sVar8;
      auVar1[0xb] = bVar50;
      auVar1[0xc] = (byte)sVar9;
      auVar1[0xd] = bVar51;
      auVar1[0xe] = (byte)sVar10;
      auVar1[0xf] = bVar52;
      auVar43 = NEON_umin(auVar43,auVar1,2);
      auVar11[2] = (byte)sVar14;
      auVar11._0_2_ = sVar13;
      auVar11[3] = bVar53;
      auVar11[4] = (byte)sVar15;
      auVar11[5] = bVar54;
      auVar11[6] = (byte)sVar16;
      auVar11[7] = bVar55;
      auVar11[8] = (byte)sVar17;
      auVar11[9] = bVar56;
      auVar11[10] = (byte)sVar18;
      auVar11[0xb] = bVar57;
      auVar11[0xc] = (byte)sVar19;
      auVar11[0xd] = bVar58;
      auVar11[0xe] = (byte)sVar20;
      auVar11[0xf] = bVar59;
      auVar43 = NEON_umin(auVar43,auVar11,2);
      auVar21[2] = (byte)sVar24;
      auVar21._0_2_ = sVar23;
      auVar21[3] = bVar60;
      auVar21[4] = (byte)sVar25;
      auVar21[5] = bVar61;
      auVar21[6] = (byte)sVar26;
      auVar21[7] = bVar62;
      auVar21[8] = (byte)sVar27;
      auVar21[9] = bVar63;
      auVar21[10] = (byte)sVar28;
      auVar21[0xb] = bVar64;
      auVar21[0xc] = (byte)sVar29;
      auVar21[0xd] = bVar65;
      auVar21[0xe] = (byte)sVar30;
      auVar21[0xf] = bVar66;
      auVar43 = NEON_umin(auVar43,auVar21,2);
      auVar31[2] = (byte)sVar34;
      auVar31._0_2_ = sVar33;
      auVar31[3] = bVar67;
      auVar31[4] = (byte)sVar35;
      auVar31[5] = bVar68;
      auVar31[6] = (byte)sVar36;
      auVar31[7] = bVar69;
      auVar31[8] = (byte)sVar37;
      auVar31[9] = bVar70;
      auVar31[10] = (byte)sVar38;
      auVar31[0xb] = bVar71;
      auVar31[0xc] = (byte)sVar39;
      auVar31[0xd] = bVar72;
      auVar31[0xe] = (byte)sVar40;
      auVar31[0xf] = bVar73;
      auVar43 = NEON_umin(auVar43,auVar31,2);
      auVar2[1] = (byte)((ushort)sVar3 >> 8) ^ (byte)((ushort)-(ushort)(sVar3 == -1) >> 8);
      auVar2[0] = (byte)sVar3 ^ (byte)-(ushort)(sVar3 == -1);
      auVar2[2] = (byte)sVar4 ^ (byte)-(ushort)(sVar4 == -1);
      auVar2[3] = bVar46 ^ (byte)((ushort)-(ushort)(sVar4 == -1) >> 8);
      auVar2[4] = (byte)sVar5 ^ (byte)-(ushort)(sVar5 == -1);
      auVar2[5] = bVar47 ^ (byte)((ushort)-(ushort)(sVar5 == -1) >> 8);
      auVar2[6] = (byte)sVar6 ^ (byte)-(ushort)(sVar6 == -1);
      auVar2[7] = bVar48 ^ (byte)((ushort)-(ushort)(sVar6 == -1) >> 8);
      auVar2[8] = (byte)sVar7 ^ (byte)-(ushort)(sVar7 == -1);
      auVar2[9] = bVar49 ^ (byte)((ushort)-(ushort)(sVar7 == -1) >> 8);
      auVar2[10] = (byte)sVar8 ^ (byte)-(ushort)(sVar8 == -1);
      auVar2[0xb] = bVar50 ^ (byte)((ushort)-(ushort)(sVar8 == -1) >> 8);
      auVar2[0xc] = (byte)sVar9 ^ (byte)-(ushort)(sVar9 == -1);
      auVar2[0xd] = bVar51 ^ (byte)((ushort)-(ushort)(sVar9 == -1) >> 8);
      auVar2[0xe] = (byte)sVar10 ^ (byte)-(ushort)(sVar10 == -1);
      auVar2[0xf] = bVar52 ^ (byte)((ushort)-(ushort)(sVar10 == -1) >> 8);
      auVar45 = NEON_umax(auVar45,auVar2,2);
      auVar12[1] = (byte)((ushort)sVar13 >> 8) ^ (byte)((ushort)-(ushort)(sVar13 == -1) >> 8);
      auVar12[0] = (byte)sVar13 ^ (byte)-(ushort)(sVar13 == -1);
      auVar12[2] = (byte)sVar14 ^ (byte)-(ushort)(sVar14 == -1);
      auVar12[3] = bVar53 ^ (byte)((ushort)-(ushort)(sVar14 == -1) >> 8);
      auVar12[4] = (byte)sVar15 ^ (byte)-(ushort)(sVar15 == -1);
      auVar12[5] = bVar54 ^ (byte)((ushort)-(ushort)(sVar15 == -1) >> 8);
      auVar12[6] = (byte)sVar16 ^ (byte)-(ushort)(sVar16 == -1);
      auVar12[7] = bVar55 ^ (byte)((ushort)-(ushort)(sVar16 == -1) >> 8);
      auVar12[8] = (byte)sVar17 ^ (byte)-(ushort)(sVar17 == -1);
      auVar12[9] = bVar56 ^ (byte)((ushort)-(ushort)(sVar17 == -1) >> 8);
      auVar12[10] = (byte)sVar18 ^ (byte)-(ushort)(sVar18 == -1);
      auVar12[0xb] = bVar57 ^ (byte)((ushort)-(ushort)(sVar18 == -1) >> 8);
      auVar12[0xc] = (byte)sVar19 ^ (byte)-(ushort)(sVar19 == -1);
      auVar12[0xd] = bVar58 ^ (byte)((ushort)-(ushort)(sVar19 == -1) >> 8);
      auVar12[0xe] = (byte)sVar20 ^ (byte)-(ushort)(sVar20 == -1);
      auVar12[0xf] = bVar59 ^ (byte)((ushort)-(ushort)(sVar20 == -1) >> 8);
      auVar45 = NEON_umax(auVar45,auVar12,2);
      auVar22[1] = (byte)((ushort)sVar23 >> 8) ^ (byte)((ushort)-(ushort)(sVar23 == -1) >> 8);
      auVar22[0] = (byte)sVar23 ^ (byte)-(ushort)(sVar23 == -1);
      auVar22[2] = (byte)sVar24 ^ (byte)-(ushort)(sVar24 == -1);
      auVar22[3] = bVar60 ^ (byte)((ushort)-(ushort)(sVar24 == -1) >> 8);
      auVar22[4] = (byte)sVar25 ^ (byte)-(ushort)(sVar25 == -1);
      auVar22[5] = bVar61 ^ (byte)((ushort)-(ushort)(sVar25 == -1) >> 8);
      auVar22[6] = (byte)sVar26 ^ (byte)-(ushort)(sVar26 == -1);
      auVar22[7] = bVar62 ^ (byte)((ushort)-(ushort)(sVar26 == -1) >> 8);
      auVar22[8] = (byte)sVar27 ^ (byte)-(ushort)(sVar27 == -1);
      auVar22[9] = bVar63 ^ (byte)((ushort)-(ushort)(sVar27 == -1) >> 8);
      auVar22[10] = (byte)sVar28 ^ (byte)-(ushort)(sVar28 == -1);
      auVar22[0xb] = bVar64 ^ (byte)((ushort)-(ushort)(sVar28 == -1) >> 8);
      auVar22[0xc] = (byte)sVar29 ^ (byte)-(ushort)(sVar29 == -1);
      auVar22[0xd] = bVar65 ^ (byte)((ushort)-(ushort)(sVar29 == -1) >> 8);
      auVar22[0xe] = (byte)sVar30 ^ (byte)-(ushort)(sVar30 == -1);
      auVar22[0xf] = bVar66 ^ (byte)((ushort)-(ushort)(sVar30 == -1) >> 8);
      auVar45 = NEON_umax(auVar45,auVar22,2);
      auVar32[1] = (byte)((ushort)sVar33 >> 8) ^ (byte)((ushort)-(ushort)(sVar33 == -1) >> 8);
      auVar32[0] = (byte)sVar33 ^ (byte)-(ushort)(sVar33 == -1);
      auVar32[2] = (byte)sVar34 ^ (byte)-(ushort)(sVar34 == -1);
      auVar32[3] = bVar67 ^ (byte)((ushort)-(ushort)(sVar34 == -1) >> 8);
      auVar32[4] = (byte)sVar35 ^ (byte)-(ushort)(sVar35 == -1);
      auVar32[5] = bVar68 ^ (byte)((ushort)-(ushort)(sVar35 == -1) >> 8);
      auVar32[6] = (byte)sVar36 ^ (byte)-(ushort)(sVar36 == -1);
      auVar32[7] = bVar69 ^ (byte)((ushort)-(ushort)(sVar36 == -1) >> 8);
      auVar32[8] = (byte)sVar37 ^ (byte)-(ushort)(sVar37 == -1);
      auVar32[9] = bVar70 ^ (byte)((ushort)-(ushort)(sVar37 == -1) >> 8);
      auVar32[10] = (byte)sVar38 ^ (byte)-(ushort)(sVar38 == -1);
      auVar32[0xb] = bVar71 ^ (byte)((ushort)-(ushort)(sVar38 == -1) >> 8);
      auVar32[0xc] = (byte)sVar39 ^ (byte)-(ushort)(sVar39 == -1);
      auVar32[0xd] = bVar72 ^ (byte)((ushort)-(ushort)(sVar39 == -1) >> 8);
      auVar32[0xe] = (byte)sVar40 ^ (byte)-(ushort)(sVar40 == -1);
      auVar32[0xf] = bVar73 ^ (byte)((ushort)-(ushort)(sVar40 == -1) >> 8);
      auVar45 = NEON_umax(auVar45,auVar32,2);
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
      sVar3 = *param_1;
      sVar4 = param_1[1];
      uVar41 = *(undefined3 *)param_1;
      bVar46 = (byte)((ushort)sVar4 >> 8);
      sVar5 = param_1[2];
      bVar47 = (byte)((ushort)sVar5 >> 8);
      sVar6 = param_1[3];
      bVar48 = (byte)((ushort)sVar6 >> 8);
      param_1 = param_1 + 4;
      auVar43._0_8_ =
           NEON_umin(auVar43._0_8_,
                     CONCAT17(bVar48,CONCAT16((byte)sVar6,
                                              CONCAT15(bVar47,CONCAT14((byte)sVar5,
                                                                       CONCAT13(bVar46,uVar41))))),2
                    );
      auVar45._0_8_ =
           NEON_umax(auVar45._0_8_,
                     CONCAT17(bVar48 ^ (byte)((ushort)-(ushort)(sVar6 == -1) >> 8),
                              CONCAT16((byte)sVar6 ^ (byte)-(ushort)(sVar6 == -1),
                                       CONCAT15(bVar47 ^ (byte)((ushort)-(ushort)(sVar5 == -1) >> 8)
                                                ,CONCAT14((byte)sVar5 ^ (byte)-(ushort)(sVar5 == -1)
                                                          ,CONCAT13(bVar46 ^ (byte)((ushort)-(ushort
                                                  )(sVar4 == -1) >> 8),
                                                  CONCAT12((byte)sVar4 ^
                                                           (byte)-(ushort)(sVar4 == -1),
                                                           CONCAT11((byte)((ushort)sVar3 >> 8) ^
                                                                    (byte)((ushort)-(ushort)(sVar3 
                                                  == -1) >> 8),
                                                  (byte)sVar3 ^ (byte)-(ushort)(sVar3 == -1)))))))),
                     2);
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

