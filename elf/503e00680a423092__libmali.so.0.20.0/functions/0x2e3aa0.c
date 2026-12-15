// 功能：功能未能确认；可见对 NEON_umax、NEON_ushl 的调用。
// rea decompile_all
// name: FUN_002e3aa0
// address: 0x2e3aa0
// body: available
// range: 0x2e3aa0-0x2e41fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e3aa0(ushort *param_1,uint *param_2,uint *param_3,long param_4,uint param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined6 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  undefined3 uVar9;
  undefined5 uVar10;
  undefined7 uVar11;
  uint6 uVar12;
  ulong uVar13;
  ushort *puVar24;
  ushort *puVar23;
  ushort *puVar22;
  ushort *puVar21;
  ushort *puVar20;
  ushort *puVar19;
  ushort *puVar18;
  ushort *puVar17;
  ushort *puVar16;
  ushort *puVar15;
  ushort *puVar14;
  uint uVar25;
  undefined2 uVar26;
  uint uVar27;
  uint uVar28;
  ushort *puVar29;
  uint uVar30;
  ulong uVar31;
  ushort uVar32;
  undefined4 uVar33;
  undefined6 uVar34;
  undefined1 uVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  ushort uVar40;
  ushort uVar43;
  ushort uVar44;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 uVar45;
  byte bVar46;
  byte bVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  byte bVar51;
  byte bVar52;
  ulong uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  ushort uVar56;
  ushort uVar57;
  ushort uVar58;
  ushort uVar59;
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  ushort uVar63;
  undefined1 auVar64 [16];
  undefined8 uVar65;
  undefined8 uVar66;
  undefined1 auVar67 [16];
  ushort uVar68;
  ushort uVar69;
  ushort uVar70;
  ushort uVar71;
  ushort uVar72;
  ushort uVar73;
  ushort uVar74;
  ushort uVar75;
  
  if (param_5 == 0) {
    uVar28 = 0;
    uVar27 = 0x800;
    goto LAB_002e3b08;
  }
  uVar28 = 0;
  uVar27 = 0x1000;
  do {
    if (((ulong)param_1 & 0x1f) == 0) {
      uVar25 = param_5 & 0xf;
      if ((int)param_5 >> 4 == 0) goto LAB_002e3e64;
      uVar31 = (ulong)(((int)param_5 >> 4) - 1);
      uVar26 = (undefined2)uVar28;
      auVar67._2_2_ = uVar26;
      auVar67._0_2_ = uVar26;
      auVar67._4_2_ = uVar26;
      auVar67._6_2_ = uVar26;
      auVar67._8_2_ = uVar26;
      auVar67._10_2_ = uVar26;
      auVar67._12_2_ = uVar26;
      auVar67._14_2_ = uVar26;
      uVar26 = (undefined2)uVar27;
      auVar64._2_2_ = uVar26;
      auVar64._0_2_ = uVar26;
      auVar64._4_2_ = uVar26;
      auVar64._6_2_ = uVar26;
      auVar64._8_2_ = uVar26;
      auVar64._10_2_ = uVar26;
      auVar64._12_2_ = uVar26;
      auVar64._14_2_ = uVar26;
      puVar29 = param_1;
      goto LAB_002e3bd0;
    }
    uVar32 = *param_1 >> 4;
    uVar25 = (uint)uVar32;
    lVar8 = (ulong)uVar32 * 2;
    if (uVar25 < uVar27) {
      uVar27 = uVar25;
    }
    if (uVar28 < uVar25) {
      uVar28 = uVar25;
    }
    param_5 = param_5 - 1;
    *(ushort *)(param_4 + lVar8) =
         (ushort)(1 << (ulong)(*param_1 & 0xf)) | *(ushort *)(param_4 + lVar8);
    param_1 = param_1 + 1;
  } while (param_5 != 0);
  goto LAB_002e3b00;
LAB_002e3bd0:
  do {
    uVar40 = *puVar29;
    uVar32 = puVar29[1];
    puVar14 = puVar29 + 2;
    puVar15 = puVar29 + 3;
    uVar45 = (undefined1)*puVar15;
    puVar16 = puVar29 + 4;
    puVar17 = puVar29 + 5;
    bVar46 = (byte)*puVar17;
    puVar18 = puVar29 + 6;
    bVar47 = (byte)puVar29[7];
    uVar48 = (undefined1)(puVar29[7] >> 8);
    uVar43 = puVar29[8];
    puVar19 = puVar29 + 9;
    uVar49 = (undefined1)*puVar19;
    puVar20 = puVar29 + 10;
    puVar21 = puVar29 + 0xb;
    uVar50 = (undefined1)*puVar21;
    uVar44 = puVar29[0xc];
    puVar22 = puVar29 + 0xd;
    bVar51 = (byte)*puVar22;
    puVar23 = puVar29 + 0xe;
    puVar24 = puVar29 + 0xf;
    bVar52 = (byte)*puVar24;
    puVar29 = puVar29 + 0x10;
    uVar35 = (undefined1)*puVar14;
    bVar36 = (byte)*puVar16;
    bVar37 = (byte)(*puVar16 >> 8);
    bVar38 = (byte)*puVar18;
    bVar39 = (byte)(*puVar18 >> 8);
    uVar2 = CONCAT13((char)(*puVar15 >> 8),CONCAT12(uVar45,uVar32));
    uVar3 = CONCAT15((char)(*puVar17 >> 8),CONCAT14(bVar46,uVar2));
    uVar33 = CONCAT13((char)(*puVar14 >> 8),CONCAT12(uVar35,uVar40));
    uVar34 = CONCAT15(bVar37,CONCAT14(bVar36,uVar33));
    uVar9 = CONCAT12((char)(*puVar19 >> 8),CONCAT11(uVar49,uVar48));
    uVar10 = CONCAT14((char)(*puVar21 >> 8),CONCAT13(uVar50,uVar9));
    uVar11 = CONCAT16((char)(*puVar22 >> 8),CONCAT15(bVar51,uVar10));
    uVar68 = uVar40 >> 4;
    uVar69 = uVar32 >> 4;
    uVar70 = (ushort)((uint)uVar33 >> 0x14);
    uVar71 = (ushort)((uint)uVar2 >> 0x14);
    uVar12 = (uint6)uVar34 >> 0x24;
    uVar72 = (ushort)uVar12;
    uVar73 = (ushort)((uint6)uVar3 >> 0x24);
    uVar13 = CONCAT17(bVar39,CONCAT16(bVar38,uVar34)) >> 0x34;
    uVar74 = (ushort)uVar13;
    uVar75 = (ushort)(CONCAT17(uVar48,CONCAT16(bVar47,uVar3)) >> 0x34);
    uVar56 = uVar43 >> 4;
    uVar57 = (ushort)((uint3)uVar9 >> 0xc);
    uVar58 = *puVar20 >> 4;
    uVar59 = (ushort)((uint5)uVar10 >> 0x1c);
    uVar60 = uVar44 >> 4;
    uVar61 = (ushort)((uint7)uVar11 >> 0x2c);
    uVar62 = *puVar23 >> 4;
    uVar63 = (ushort)(CONCAT18((char)(*puVar24 >> 8),CONCAT17(bVar52,uVar11)) >> 0x3c);
    auVar54._0_7_ =
         CONCAT16(uVar45,(uint6)(CONCAT14(uVar35,(uint)(CONCAT12((char)uVar32,
                                                                 (ushort)((byte)uVar40 & 0xf)) &
                                                       0xfffff)) & 0xfffffffff)) & 0xfffffffffffff;
    auVar54[7] = 0;
    auVar54[8] = bVar36 & 0xf;
    auVar54[9] = 0;
    auVar54[10] = bVar46 & 0xf;
    auVar54[0xb] = 0;
    auVar54[0xc] = bVar38 & 0xf;
    auVar54[0xd] = 0;
    auVar54[0xe] = bVar47 & 0xf;
    auVar54[0xf] = 0;
    auVar41._0_7_ =
         CONCAT16(uVar50,(uint6)(CONCAT14((char)*puVar20,
                                          (uint)(CONCAT12(uVar49,(ushort)((byte)uVar43 & 0xf)) &
                                                0xfffff)) & 0xfffffffff)) & 0xfffffffffffff;
    auVar41[7] = 0;
    auVar41[8] = (byte)uVar44 & 0xf;
    auVar41[9] = 0;
    auVar41[10] = bVar51 & 0xf;
    auVar41[0xb] = 0;
    auVar41[0xc] = (byte)*puVar23 & 0xf;
    auVar41[0xd] = 0;
    auVar41[0xe] = bVar52 & 0xf;
    auVar41[0xf] = 0;
    auVar55._2_2_ = uVar69;
    auVar55._0_2_ = uVar68;
    auVar55._4_2_ = uVar70;
    auVar55._6_2_ = uVar71;
    auVar55._8_2_ = uVar72;
    auVar55._10_2_ = uVar73;
    auVar55._12_2_ = uVar74;
    auVar55._14_2_ = uVar75;
    auVar67 = NEON_umax(auVar67,auVar55,2);
    auVar42._8_2_ = 1;
    auVar42._0_8_ = 0x1000100010001;
    auVar42._10_2_ = 1;
    auVar42._12_2_ = 1;
    auVar42._14_2_ = 1;
    auVar55 = NEON_ushl(auVar42,auVar54,2);
    auVar6._8_2_ = 1;
    auVar6._0_8_ = 0x1000100010001;
    auVar6._10_2_ = 1;
    auVar6._12_2_ = 1;
    auVar6._14_2_ = 1;
    auVar42 = NEON_ushl(auVar6,auVar41,2);
    bVar36 = (byte)uVar12;
    bVar37 = bVar37 >> 4;
    auVar7._2_2_ = uVar69;
    auVar7._0_2_ = uVar68;
    auVar7._4_2_ = uVar70;
    auVar7._6_2_ = uVar71;
    auVar7._8_2_ = uVar72;
    auVar7._10_2_ = uVar73;
    auVar7._12_2_ = uVar74;
    auVar7._14_2_ = uVar75;
    auVar64 = NEON_umin(auVar64,auVar7,2);
    uVar53 = NEON_uminp(CONCAT26(-(ushort)(uVar74 == uVar75),
                                 CONCAT24(-(ushort)(uVar72 == uVar73),
                                          CONCAT22(-(ushort)(uVar70 == uVar71),
                                                   -(ushort)(uVar68 == uVar69)))),
                        CONCAT26(-(ushort)(uVar62 == uVar63),
                                 CONCAT24(-(ushort)(uVar60 == uVar61),
                                          CONCAT22(-(ushort)(uVar58 == uVar59),
                                                   -(ushort)(uVar56 == uVar57)))),2);
    auVar4._2_2_ = uVar57;
    auVar4._0_2_ = uVar56;
    auVar4._4_2_ = uVar58;
    auVar4._6_2_ = uVar59;
    auVar4._8_2_ = uVar60;
    auVar4._10_2_ = uVar61;
    auVar4._12_2_ = uVar62;
    auVar4._14_2_ = uVar63;
    auVar67 = NEON_umax(auVar67,auVar4,2);
    auVar5._2_2_ = uVar57;
    auVar5._0_2_ = uVar56;
    auVar5._4_2_ = uVar58;
    auVar5._6_2_ = uVar59;
    auVar5._8_2_ = uVar60;
    auVar5._10_2_ = uVar61;
    auVar5._12_2_ = uVar62;
    auVar5._14_2_ = uVar63;
    auVar64 = NEON_umin(auVar64,auVar5,2);
    sVar1 = -(ushort)(CONCAT11(bVar37,bVar36) == CONCAT11(bVar39 >> 4,(char)uVar13));
    uVar53 = CONCAT17((char)((ushort)-(ushort)(uVar60 == uVar62) >> 8),
                      CONCAT16((char)-(ushort)(uVar60 == uVar62),
                               CONCAT15((char)((ushort)-(ushort)(uVar56 == uVar58) >> 8),
                                        CONCAT14((char)-(ushort)(uVar56 == uVar58),
                                                 CONCAT13((char)((ushort)sVar1 >> 8),
                                                          CONCAT12((char)sVar1,
                                                                   -(ushort)(uVar68 == uVar70)))))))
             & uVar53;
    uVar32 = CONCAT11((byte)(uVar40 >> 0xc) | ~(byte)(uVar53 >> 8),(byte)uVar68 | ~(byte)uVar53);
    uVar33 = CONCAT13(bVar37 | ~(byte)(uVar53 >> 0x18),
                      CONCAT12(bVar36 | ~(byte)(uVar53 >> 0x10),uVar32));
    uVar34 = CONCAT15((byte)(uVar43 >> 0xc) | ~(byte)(uVar53 >> 0x28),
                      CONCAT14((byte)uVar56 | ~(byte)(uVar53 >> 0x20),uVar33));
    uVar40 = (ushort)((uint)uVar33 >> 0x10);
    uVar43 = (ushort)((uint6)uVar34 >> 0x20);
    uVar44 = (ushort)(CONCAT17((byte)(uVar44 >> 0xc) | ~(byte)(uVar53 >> 0x38),
                               CONCAT16((byte)uVar60 | ~(byte)(uVar53 >> 0x30),uVar34)) >> 0x30);
    if (uVar32 == 0xffff) {
      *(ushort *)(param_4 + (ulong)uVar68 * 2) =
           *(ushort *)(param_4 + (ulong)uVar68 * 2) | auVar55._0_2_;
      *(ushort *)(param_4 + (ulong)uVar69 * 2) =
           *(ushort *)(param_4 + (ulong)uVar69 * 2) | auVar55._2_2_;
      *(ushort *)(param_4 + (ulong)uVar70 * 2) =
           *(ushort *)(param_4 + (ulong)uVar70 * 2) | auVar55._4_2_;
      *(ushort *)(param_4 + (ulong)uVar71 * 2) =
           *(ushort *)(param_4 + (ulong)uVar71 * 2) | auVar55._6_2_;
      if (uVar40 != 0xffff) goto LAB_002e3b68;
LAB_002e3ce0:
      *(ushort *)(param_4 + (ulong)uVar72 * 2) =
           *(ushort *)(param_4 + (ulong)uVar72 * 2) | auVar55._8_2_;
      *(ushort *)(param_4 + (ulong)uVar73 * 2) =
           *(ushort *)(param_4 + (ulong)uVar73 * 2) | auVar55._10_2_;
      *(ushort *)(param_4 + (ulong)uVar74 * 2) =
           *(ushort *)(param_4 + (ulong)uVar74 * 2) | auVar55._12_2_;
      *(ushort *)(param_4 + (ulong)uVar75 * 2) =
           *(ushort *)(param_4 + (ulong)uVar75 * 2) | auVar55._14_2_;
      if (uVar43 != 0xffff) goto LAB_002e3b8c;
LAB_002e3d4c:
      *(ushort *)(param_4 + (ulong)uVar56 * 2) =
           *(ushort *)(param_4 + (ulong)uVar56 * 2) | auVar42._0_2_;
      *(ushort *)(param_4 + (ulong)uVar57 * 2) =
           *(ushort *)(param_4 + (ulong)uVar57 * 2) | auVar42._2_2_;
      *(ushort *)(param_4 + (ulong)uVar58 * 2) =
           *(ushort *)(param_4 + (ulong)uVar58 * 2) | auVar42._4_2_;
      *(ushort *)(param_4 + (ulong)uVar59 * 2) =
           *(ushort *)(param_4 + (ulong)uVar59 * 2) | auVar42._6_2_;
      if (uVar44 != 0xffff) goto LAB_002e3bb0;
LAB_002e3dc4:
      *(ushort *)(param_4 + (ulong)uVar60 * 2) =
           *(ushort *)(param_4 + (ulong)uVar60 * 2) | auVar42._8_2_;
      *(ushort *)(param_4 + (ulong)uVar61 * 2) =
           *(ushort *)(param_4 + (ulong)uVar61 * 2) | auVar42._10_2_;
      *(ushort *)(param_4 + (ulong)uVar62 * 2) =
           *(ushort *)(param_4 + (ulong)uVar62 * 2) | auVar42._12_2_;
      *(ushort *)(param_4 + (ulong)uVar63 * 2) =
           *(ushort *)(param_4 + (ulong)uVar63 * 2) | auVar42._14_2_;
      if (puVar29 == param_1 + (uVar31 + 1) * 0x10) break;
      goto LAB_002e3bd0;
    }
    *(ushort *)(param_4 + (ulong)uVar32 * 2) =
         *(ushort *)(param_4 + (ulong)uVar32 * 2) |
         CONCAT11(auVar55[7] | auVar55[5] | auVar55[3] | auVar55[1],
                  auVar55[6] | auVar55[4] | auVar55[2] | auVar55[0]);
    if (uVar40 == 0xffff) goto LAB_002e3ce0;
LAB_002e3b68:
    *(ushort *)(param_4 + (ulong)uVar40 * 2) =
         *(ushort *)(param_4 + (ulong)uVar40 * 2) |
         CONCAT11(auVar55[0xf] | auVar55[0xd] | auVar55[0xb] | auVar55[9],
                  auVar55[0xe] | auVar55[0xc] | auVar55[10] | auVar55[8]);
    if (uVar43 == 0xffff) goto LAB_002e3d4c;
LAB_002e3b8c:
    *(ushort *)(param_4 + (ulong)uVar43 * 2) =
         *(ushort *)(param_4 + (ulong)uVar43 * 2) |
         CONCAT11(auVar42[7] | auVar42[5] | auVar42[3] | auVar42[1],
                  auVar42[6] | auVar42[4] | auVar42[2] | auVar42[0]);
    if (uVar44 == 0xffff) goto LAB_002e3dc4;
LAB_002e3bb0:
    *(ushort *)(param_4 + (ulong)uVar44 * 2) =
         *(ushort *)(param_4 + (ulong)uVar44 * 2) |
         CONCAT11(auVar42[0xf] | auVar42[0xd] | auVar42[0xb] | auVar42[9],
                  auVar42[0xe] | auVar42[0xc] | auVar42[10] | auVar42[8]);
  } while (puVar29 != param_1 + (uVar31 + 1) * 0x10);
  param_1 = param_1 + (uVar31 + 1) * 0x10;
  uVar65 = NEON_umaxp(auVar67._0_8_,auVar67._8_8_,2);
  uVar66 = NEON_umaxp(uVar65,uVar65,2);
  uVar65 = NEON_uminp(auVar64._0_8_,auVar64._8_8_,2);
  uVar66 = NEON_umaxp(uVar66,uVar66,2);
  uVar65 = NEON_uminp(uVar65,uVar65,2);
  uVar28 = (uint)(ushort)uVar66;
  uVar65 = NEON_uminp(uVar65,uVar65,2);
  uVar27 = (uint)uVar65 & 0xffff;
LAB_002e3e64:
  if (uVar25 != 0) {
    uVar32 = *param_1 >> 4;
    uVar30 = (uint)uVar32;
    lVar8 = (ulong)uVar32 * 2;
    if (uVar30 < uVar27) {
      uVar27 = uVar30;
    }
    if (uVar28 < uVar30) {
      uVar28 = uVar30;
    }
    *(ushort *)(param_4 + lVar8) =
         (ushort)(1 << (ulong)(*param_1 & 0xf)) | *(ushort *)(param_4 + lVar8);
    if (uVar25 != 1) {
      uVar32 = param_1[1] >> 4;
      uVar30 = (uint)uVar32;
      lVar8 = (ulong)uVar32 * 2;
      if (uVar30 < uVar27) {
        uVar27 = uVar30;
      }
      if (uVar28 < uVar30) {
        uVar28 = uVar30;
      }
      *(ushort *)(param_4 + lVar8) =
           (ushort)(1 << (ulong)(param_1[1] & 0xf)) | *(ushort *)(param_4 + lVar8);
      if (uVar25 != 2) {
        uVar32 = param_1[2] >> 4;
        uVar30 = (uint)uVar32;
        lVar8 = (ulong)uVar32 * 2;
        if (uVar30 < uVar27) {
          uVar27 = uVar30;
        }
        if (uVar28 < uVar30) {
          uVar28 = uVar30;
        }
        *(ushort *)(param_4 + lVar8) =
             (ushort)(1 << (ulong)(param_1[2] & 0xf)) | *(ushort *)(param_4 + lVar8);
        if (uVar25 != 3) {
          uVar32 = param_1[3] >> 4;
          uVar30 = (uint)uVar32;
          lVar8 = (ulong)uVar32 * 2;
          if (uVar30 < uVar27) {
            uVar27 = uVar30;
          }
          if (uVar28 < uVar30) {
            uVar28 = uVar30;
          }
          *(ushort *)(param_4 + lVar8) =
               (ushort)(1 << (ulong)(param_1[3] & 0xf)) | *(ushort *)(param_4 + lVar8);
          if (uVar25 != 4) {
            uVar32 = param_1[4] >> 4;
            uVar30 = (uint)uVar32;
            lVar8 = (ulong)uVar32 * 2;
            if (uVar30 < uVar27) {
              uVar27 = uVar30;
            }
            if (uVar28 < uVar30) {
              uVar28 = uVar30;
            }
            *(ushort *)(param_4 + lVar8) =
                 (ushort)(1 << (ulong)(param_1[4] & 0xf)) | *(ushort *)(param_4 + lVar8);
            if (uVar25 != 5) {
              uVar32 = param_1[5] >> 4;
              uVar30 = (uint)uVar32;
              lVar8 = (ulong)uVar32 * 2;
              if (uVar30 < uVar27) {
                uVar27 = uVar30;
              }
              if (uVar28 < uVar30) {
                uVar28 = uVar30;
              }
              *(ushort *)(param_4 + lVar8) =
                   (ushort)(1 << (ulong)(param_1[5] & 0xf)) | *(ushort *)(param_4 + lVar8);
              if (uVar25 != 6) {
                uVar32 = param_1[6] >> 4;
                uVar30 = (uint)uVar32;
                lVar8 = (ulong)uVar32 * 2;
                if (uVar30 < uVar27) {
                  uVar27 = uVar30;
                }
                if (uVar28 < uVar30) {
                  uVar28 = uVar30;
                }
                *(ushort *)(param_4 + lVar8) =
                     (ushort)(1 << (ulong)(param_1[6] & 0xf)) | *(ushort *)(param_4 + lVar8);
                if (uVar25 != 7) {
                  uVar32 = param_1[7] >> 4;
                  uVar30 = (uint)uVar32;
                  lVar8 = (ulong)uVar32 * 2;
                  if (uVar30 < uVar27) {
                    uVar27 = uVar30;
                  }
                  if (uVar28 < uVar30) {
                    uVar28 = uVar30;
                  }
                  *(ushort *)(param_4 + lVar8) =
                       (ushort)(1 << (ulong)(param_1[7] & 0xf)) | *(ushort *)(param_4 + lVar8);
                  if (uVar25 != 8) {
                    uVar32 = param_1[8] >> 4;
                    uVar30 = (uint)uVar32;
                    if (uVar32 < uVar27) {
                      uVar27 = uVar30;
                    }
                    if (uVar28 < uVar30) {
                      uVar28 = uVar30;
                    }
                    *(ushort *)(param_4 + (ulong)uVar32 * 2) =
                         (ushort)(1 << (ulong)(param_1[8] & 0xf)) |
                         *(ushort *)(param_4 + (ulong)uVar32 * 2);
                    if (uVar25 != 9) {
                      uVar32 = param_1[9] >> 4;
                      uVar30 = (uint)uVar32;
                      lVar8 = (ulong)uVar32 * 2;
                      if (uVar30 < uVar27) {
                        uVar27 = uVar30;
                      }
                      if (uVar28 < uVar30) {
                        uVar28 = uVar30;
                      }
                      *(ushort *)(param_4 + lVar8) =
                           (ushort)(1 << (ulong)(param_1[9] & 0xf)) | *(ushort *)(param_4 + lVar8);
                      if (uVar25 != 10) {
                        uVar32 = param_1[10] >> 4;
                        uVar30 = (uint)uVar32;
                        lVar8 = (ulong)uVar32 * 2;
                        if (uVar30 < uVar27) {
                          uVar27 = uVar30;
                        }
                        if (uVar28 < uVar30) {
                          uVar28 = uVar30;
                        }
                        *(ushort *)(param_4 + lVar8) =
                             (ushort)(1 << (ulong)(param_1[10] & 0xf)) |
                             *(ushort *)(param_4 + lVar8);
                        if (uVar25 != 0xb) {
                          uVar32 = param_1[0xb] >> 4;
                          uVar30 = (uint)uVar32;
                          lVar8 = (ulong)uVar32 * 2;
                          if (uVar30 < uVar27) {
                            uVar27 = uVar30;
                          }
                          if (uVar28 < uVar30) {
                            uVar28 = uVar30;
                          }
                          *(ushort *)(param_4 + lVar8) =
                               (ushort)(1 << (ulong)(param_1[0xb] & 0xf)) |
                               *(ushort *)(param_4 + lVar8);
                          if (uVar25 != 0xc) {
                            uVar32 = param_1[0xc] >> 4;
                            uVar30 = (uint)uVar32;
                            lVar8 = (ulong)uVar32 * 2;
                            if (uVar30 < uVar27) {
                              uVar27 = uVar30;
                            }
                            if (uVar28 < uVar30) {
                              uVar28 = uVar30;
                            }
                            *(ushort *)(param_4 + lVar8) =
                                 (ushort)(1 << (ulong)(param_1[0xc] & 0xf)) |
                                 *(ushort *)(param_4 + lVar8);
                            if (uVar25 != 0xd) {
                              uVar32 = param_1[0xd] >> 4;
                              uVar30 = (uint)uVar32;
                              lVar8 = (ulong)uVar32 * 2;
                              if (uVar30 < uVar27) {
                                uVar27 = uVar30;
                              }
                              if (uVar28 < uVar30) {
                                uVar28 = uVar30;
                              }
                              *(ushort *)(param_4 + lVar8) =
                                   (ushort)(1 << (ulong)(param_1[0xd] & 0xf)) |
                                   *(ushort *)(param_4 + lVar8);
                              if (uVar25 != 0xe) {
                                uVar32 = param_1[0xe] >> 4;
                                uVar25 = (uint)uVar32;
                                if (uVar32 < uVar27) {
                                  uVar27 = uVar25;
                                }
                                if (uVar28 < uVar25) {
                                  uVar28 = uVar25;
                                }
                                *(ushort *)(param_4 + (ulong)uVar32 * 2) =
                                     (ushort)(1 << (ulong)(param_1[0xe] & 0xf)) |
                                     *(ushort *)(param_4 + (ulong)uVar32 * 2);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002e3b00:
  uVar27 = uVar27 >> 1;
  uVar28 = uVar28 >> 1;
LAB_002e3b08:
  *param_2 = uVar27;
  *param_3 = uVar28;
  return;
}

