// 功能：功能未能确认；可见对 NEON_rev64、NEON_rev16 的调用。
// rea decompile_all
// name: FUN_003a12ac
// address: 0x3a12ac
// body: available
// range: 0x3a12ac-0x3a139f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a12ac(undefined8 param_1,undefined1 *param_2,long param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 auVar13 [16];
  undefined1 uVar17;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 auVar18 [16];
  undefined1 uVar22;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 auVar23 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  uVar4 = param_2[1];
  uVar8 = param_2[2];
  uVar1 = param_2[3];
  uVar5 = param_2[4];
  uVar9 = param_2[5];
  uVar2 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar10 = param_2[0xe];
  uVar3 = param_2[0xf];
  uVar7 = param_2[0x10];
  uVar11 = param_2[0x11];
  uVar12 = param_2[0x30];
  uVar17 = param_2[0x31];
  uVar22 = param_2[0x32];
  uVar14 = param_2[0x33];
  uVar19 = param_2[0x34];
  uVar24 = param_2[0x35];
  auVar13[5] = param_2[0x39];
  auVar13[4] = param_2[0x36];
  auVar23[5] = param_2[0x3a];
  auVar23[4] = param_2[0x37];
  auVar28[5] = param_2[0x3b];
  auVar28[4] = param_2[0x38];
  uVar15 = param_2[0x3c];
  uVar20 = param_2[0x3d];
  uVar25 = param_2[0x3e];
  uVar16 = param_2[0x3f];
  uVar21 = param_2[0x40];
  uVar26 = param_2[0x41];
  auVar13[1] = param_2[9];
  auVar13[0] = param_2[6];
  auVar33._8_8_ =
       (long)(CONCAT19(param_2[0x5d],
                       CONCAT18(param_2[0x5a],
                                CONCAT17(param_2[0x57],
                                         CONCAT16(param_2[0x54],
                                                  CONCAT15(param_2[0x51],
                                                           CONCAT14(param_2[0x4e],
                                                                    CONCAT13(param_2[0x4b],
                                                                             CONCAT12(param_2[0x48],
                                                                                      CONCAT11(
                                                  param_2[0x45],param_2[0x42]))))))))) >> 0x10);
  auVar33._0_8_ =
       (long)(CONCAT18(param_2[0x2d],
                       CONCAT17(param_2[0x2a],
                                CONCAT16(param_2[0x27],
                                         CONCAT15(param_2[0x24],
                                                  CONCAT14(param_2[0x21],
                                                           CONCAT13(param_2[0x1e],
                                                                    CONCAT12(param_2[0x1b],
                                                                             CONCAT11(param_2[0x18],
                                                                                      param_2[0x15])
                                                                            ))))))) >> 8);
  auVar23[1] = param_2[10];
  auVar23[0] = param_2[7];
  auVar29._8_8_ =
       (long)(CONCAT19(param_2[0x5e],
                       CONCAT18(param_2[0x5b],
                                CONCAT17(param_2[0x58],
                                         CONCAT16(param_2[0x55],
                                                  CONCAT15(param_2[0x52],
                                                           CONCAT14(param_2[0x4f],
                                                                    CONCAT13(param_2[0x4c],
                                                                             CONCAT12(param_2[0x49],
                                                                                      CONCAT11(
                                                  param_2[0x46],param_2[0x43]))))))))) >> 0x10);
  auVar29._0_8_ =
       (long)(CONCAT18(param_2[0x2e],
                       CONCAT17(param_2[0x2b],
                                CONCAT16(param_2[0x28],
                                         CONCAT15(param_2[0x25],
                                                  CONCAT14(param_2[0x22],
                                                           CONCAT13(param_2[0x1f],
                                                                    CONCAT12(param_2[0x1c],
                                                                             CONCAT11(param_2[0x19],
                                                                                      param_2[0x16])
                                                                            ))))))) >> 8);
  auVar28[1] = param_2[0xb];
  auVar28[0] = param_2[8];
  auVar32._8_8_ =
       (long)(CONCAT19(param_2[0x5f],
                       CONCAT18(param_2[0x5c],
                                CONCAT17(param_2[0x59],
                                         CONCAT16(param_2[0x56],
                                                  CONCAT15(param_2[0x53],
                                                           CONCAT14(param_2[0x50],
                                                                    CONCAT13(param_2[0x4d],
                                                                             CONCAT12(param_2[0x4a],
                                                                                      CONCAT11(
                                                  param_2[0x47],param_2[0x44]))))))))) >> 0x10);
  auVar32._0_8_ =
       (long)(CONCAT18(param_2[0x2f],
                       CONCAT17(param_2[0x2c],
                                CONCAT16(param_2[0x29],
                                         CONCAT15(param_2[0x26],
                                                  CONCAT14(param_2[0x23],
                                                           CONCAT13(param_2[0x20],
                                                                    CONCAT12(param_2[0x1d],
                                                                             CONCAT11(param_2[0x1a],
                                                                                      param_2[0x17])
                                                                            ))))))) >> 8);
  auVar27 = NEON_rev64(auVar33,4);
  auVar30 = NEON_rev64(auVar29,4);
  auVar33 = NEON_rev64(auVar32,4);
  auVar13[3] = param_2[0x15];
  auVar13[2] = param_2[0x12];
  auVar13._6_2_ = CONCAT11(param_2[0x45],param_2[0x42]);
  auVar13._8_2_ = auVar27._2_2_;
  auVar13._10_2_ = auVar27._6_2_;
  auVar13._12_2_ = auVar27._10_2_;
  auVar13._14_2_ = auVar27._14_2_;
  auVar23[3] = param_2[0x16];
  auVar23[2] = param_2[0x13];
  auVar23._6_2_ = CONCAT11(param_2[0x46],param_2[0x43]);
  auVar23._8_2_ = auVar30._2_2_;
  auVar23._10_2_ = auVar30._6_2_;
  auVar23._12_2_ = auVar30._10_2_;
  auVar23._14_2_ = auVar30._14_2_;
  auVar28[3] = param_2[0x17];
  auVar28[2] = param_2[0x14];
  auVar28._6_2_ = CONCAT11(param_2[0x47],param_2[0x44]);
  auVar28._8_2_ = auVar33._2_2_;
  auVar28._10_2_ = auVar33._6_2_;
  auVar28._12_2_ = auVar33._10_2_;
  auVar28._14_2_ = auVar33._14_2_;
  auVar13 = NEON_rev16(auVar13,1);
  auVar18 = NEON_rev16(auVar23,1);
  auVar23 = NEON_rev16(auVar28,1);
  *param_4 = *param_2;
  param_4[1] = uVar4;
  param_4[2] = uVar8;
  param_4[3] = uVar1;
  param_4[4] = uVar5;
  param_4[5] = uVar9;
  param_4[6] = uVar2;
  param_4[7] = uVar6;
  param_4[8] = uVar10;
  param_4[9] = uVar3;
  param_4[10] = uVar7;
  param_4[0xb] = uVar11;
  param_4[0xc] = uVar12;
  param_4[0xd] = uVar17;
  param_4[0xe] = uVar22;
  param_4[0xf] = uVar14;
  param_4[0x10] = uVar19;
  param_4[0x11] = uVar24;
  param_4[0x12] = uVar15;
  param_4[0x13] = uVar20;
  param_4[0x14] = uVar25;
  param_4[0x15] = uVar16;
  param_4[0x16] = uVar21;
  param_4[0x17] = uVar26;
  param_4 = param_4 + param_3;
  *param_4 = auVar13[0];
  param_4[1] = auVar18[0];
  param_4[2] = auVar23[0];
  param_4[3] = auVar13[1];
  param_4[4] = auVar18[1];
  param_4[5] = auVar23[1];
  param_4[6] = auVar13[2];
  param_4[7] = auVar18[2];
  param_4[8] = auVar23[2];
  param_4[9] = auVar13[3];
  param_4[10] = auVar18[3];
  param_4[0xb] = auVar23[3];
  param_4[0xc] = auVar13[4];
  param_4[0xd] = auVar18[4];
  param_4[0xe] = auVar23[4];
  param_4[0xf] = auVar13[5];
  param_4[0x10] = auVar18[5];
  param_4[0x11] = auVar23[5];
  param_4[0x12] = auVar13[6];
  param_4[0x13] = auVar18[6];
  param_4[0x14] = auVar23[6];
  param_4[0x15] = auVar13[7];
  param_4[0x16] = auVar18[7];
  param_4[0x17] = auVar23[7];
  param_4 = param_4 + param_3;
  *param_4 = auVar27[0];
  param_4[1] = auVar30[0];
  param_4[2] = auVar33[0];
  param_4[3] = auVar27[1];
  param_4[4] = auVar30[1];
  param_4[5] = auVar33[1];
  param_4[6] = auVar27[4];
  param_4[7] = auVar30[4];
  param_4[8] = auVar33[4];
  param_4[9] = auVar27[5];
  param_4[10] = auVar30[5];
  param_4[0xb] = auVar33[5];
  param_4[0xc] = auVar27[8];
  param_4[0xd] = auVar30[8];
  param_4[0xe] = auVar33[8];
  param_4[0xf] = auVar27[9];
  param_4[0x10] = auVar30[9];
  param_4[0x11] = auVar33[9];
  param_4[0x12] = auVar27[0xc];
  param_4[0x13] = auVar30[0xc];
  param_4[0x14] = auVar33[0xc];
  param_4[0x15] = auVar27[0xd];
  param_4[0x16] = auVar30[0xd];
  param_4[0x17] = auVar33[0xd];
  param_4 = param_4 + param_3;
  *param_4 = auVar13[8];
  param_4[1] = auVar18[8];
  param_4[2] = auVar23[8];
  param_4[3] = auVar13[9];
  param_4[4] = auVar18[9];
  param_4[5] = auVar23[9];
  param_4[6] = auVar13[10];
  param_4[7] = auVar18[10];
  param_4[8] = auVar23[10];
  param_4[9] = auVar13[0xb];
  param_4[10] = auVar18[0xb];
  param_4[0xb] = auVar23[0xb];
  param_4[0xc] = auVar13[0xc];
  param_4[0xd] = auVar18[0xc];
  param_4[0xe] = auVar23[0xc];
  param_4[0xf] = auVar13[0xd];
  param_4[0x10] = auVar18[0xd];
  param_4[0x11] = auVar23[0xd];
  param_4[0x12] = auVar13[0xe];
  param_4[0x13] = auVar18[0xe];
  param_4[0x14] = auVar23[0xe];
  param_4[0x15] = auVar13[0xf];
  param_4[0x16] = auVar18[0xf];
  param_4[0x17] = auVar23[0xf];
  param_4 = param_4 + param_3;
  uVar12 = param_2[0x60];
  uVar17 = param_2[0x61];
  uVar22 = param_2[0x62];
  uVar14 = param_2[99];
  uVar19 = param_2[100];
  uVar24 = param_2[0x65];
  auVar18[5] = param_2[0x69];
  auVar18[4] = param_2[0x66];
  auVar27[5] = param_2[0x6a];
  auVar27[4] = param_2[0x67];
  auVar30[5] = param_2[0x6b];
  auVar30[4] = param_2[0x68];
  uVar15 = param_2[0x6c];
  uVar20 = param_2[0x6d];
  uVar25 = param_2[0x6e];
  uVar16 = param_2[0x6f];
  uVar21 = param_2[0x70];
  uVar26 = param_2[0x71];
  uVar4 = param_2[0x91];
  uVar8 = param_2[0x92];
  uVar1 = param_2[0x93];
  uVar5 = param_2[0x94];
  uVar9 = param_2[0x95];
  uVar2 = param_2[0x9c];
  uVar6 = param_2[0x9d];
  uVar10 = param_2[0x9e];
  uVar3 = param_2[0x9f];
  uVar7 = param_2[0xa0];
  uVar11 = param_2[0xa1];
  auVar18[1] = param_2[0x99];
  auVar18[0] = param_2[0x96];
  auVar35._8_8_ =
       (long)(CONCAT19(param_2[0x8d],
                       CONCAT18(param_2[0x8a],
                                CONCAT17(param_2[0x87],
                                         CONCAT16(param_2[0x84],
                                                  CONCAT15(param_2[0x81],
                                                           CONCAT14(param_2[0x7e],
                                                                    CONCAT13(param_2[0x7b],
                                                                             CONCAT12(param_2[0x78],
                                                                                      CONCAT11(
                                                  param_2[0x75],param_2[0x72]))))))))) >> 0x10);
  auVar35._0_8_ =
       (long)(CONCAT18(param_2[0xbd],
                       CONCAT17(param_2[0xba],
                                CONCAT16(param_2[0xb7],
                                         CONCAT15(param_2[0xb4],
                                                  CONCAT14(param_2[0xb1],
                                                           CONCAT13(param_2[0xae],
                                                                    CONCAT12(param_2[0xab],
                                                                             CONCAT11(param_2[0xa8],
                                                                                      param_2[0xa5])
                                                                            ))))))) >> 8);
  auVar27[1] = param_2[0x9a];
  auVar27[0] = param_2[0x97];
  auVar31._8_8_ =
       (long)(CONCAT19(param_2[0x8e],
                       CONCAT18(param_2[0x8b],
                                CONCAT17(param_2[0x88],
                                         CONCAT16(param_2[0x85],
                                                  CONCAT15(param_2[0x82],
                                                           CONCAT14(param_2[0x7f],
                                                                    CONCAT13(param_2[0x7c],
                                                                             CONCAT12(param_2[0x79],
                                                                                      CONCAT11(
                                                  param_2[0x76],param_2[0x73]))))))))) >> 0x10);
  auVar31._0_8_ =
       (long)(CONCAT18(param_2[0xbe],
                       CONCAT17(param_2[0xbb],
                                CONCAT16(param_2[0xb8],
                                         CONCAT15(param_2[0xb5],
                                                  CONCAT14(param_2[0xb2],
                                                           CONCAT13(param_2[0xaf],
                                                                    CONCAT12(param_2[0xac],
                                                                             CONCAT11(param_2[0xa9],
                                                                                      param_2[0xa6])
                                                                            ))))))) >> 8);
  auVar30[1] = param_2[0x9b];
  auVar30[0] = param_2[0x98];
  auVar34._8_8_ =
       (long)(CONCAT19(param_2[0x8f],
                       CONCAT18(param_2[0x8c],
                                CONCAT17(param_2[0x89],
                                         CONCAT16(param_2[0x86],
                                                  CONCAT15(param_2[0x83],
                                                           CONCAT14(param_2[0x80],
                                                                    CONCAT13(param_2[0x7d],
                                                                             CONCAT12(param_2[0x7a],
                                                                                      CONCAT11(
                                                  param_2[0x77],param_2[0x74]))))))))) >> 0x10);
  auVar34._0_8_ =
       (long)(CONCAT18(param_2[0xbf],
                       CONCAT17(param_2[0xbc],
                                CONCAT16(param_2[0xb9],
                                         CONCAT15(param_2[0xb6],
                                                  CONCAT14(param_2[0xb3],
                                                           CONCAT13(param_2[0xb0],
                                                                    CONCAT12(param_2[0xad],
                                                                             CONCAT11(param_2[0xaa],
                                                                                      param_2[0xa7])
                                                                            ))))))) >> 8);
  auVar28 = NEON_rev64(auVar35,4);
  auVar33 = NEON_rev64(auVar31,4);
  auVar35 = NEON_rev64(auVar34,4);
  auVar18[3] = param_2[0xa5];
  auVar18[2] = param_2[0xa2];
  auVar18._6_2_ = CONCAT11(param_2[0x75],param_2[0x72]);
  auVar18._8_2_ = auVar28._2_2_;
  auVar18._10_2_ = auVar28._6_2_;
  auVar18._12_2_ = auVar28._10_2_;
  auVar18._14_2_ = auVar28._14_2_;
  auVar27[3] = param_2[0xa6];
  auVar27[2] = param_2[0xa3];
  auVar27._6_2_ = CONCAT11(param_2[0x76],param_2[0x73]);
  auVar27._8_2_ = auVar33._2_2_;
  auVar27._10_2_ = auVar33._6_2_;
  auVar27._12_2_ = auVar33._10_2_;
  auVar27._14_2_ = auVar33._14_2_;
  auVar30[3] = param_2[0xa7];
  auVar30[2] = param_2[0xa4];
  auVar30._6_2_ = CONCAT11(param_2[0x77],param_2[0x74]);
  auVar30._8_2_ = auVar35._2_2_;
  auVar30._10_2_ = auVar35._6_2_;
  auVar30._12_2_ = auVar35._10_2_;
  auVar30._14_2_ = auVar35._14_2_;
  auVar13 = NEON_rev16(auVar18,1);
  auVar18 = NEON_rev16(auVar27,1);
  auVar23 = NEON_rev16(auVar30,1);
  *param_4 = param_2[0x90];
  param_4[1] = uVar4;
  param_4[2] = uVar8;
  param_4[3] = uVar1;
  param_4[4] = uVar5;
  param_4[5] = uVar9;
  param_4[6] = uVar2;
  param_4[7] = uVar6;
  param_4[8] = uVar10;
  param_4[9] = uVar3;
  param_4[10] = uVar7;
  param_4[0xb] = uVar11;
  param_4[0xc] = uVar12;
  param_4[0xd] = uVar17;
  param_4[0xe] = uVar22;
  param_4[0xf] = uVar14;
  param_4[0x10] = uVar19;
  param_4[0x11] = uVar24;
  param_4[0x12] = uVar15;
  param_4[0x13] = uVar20;
  param_4[0x14] = uVar25;
  param_4[0x15] = uVar16;
  param_4[0x16] = uVar21;
  param_4[0x17] = uVar26;
  param_4 = param_4 + param_3;
  *param_4 = auVar13[0];
  param_4[1] = auVar18[0];
  param_4[2] = auVar23[0];
  param_4[3] = auVar13[1];
  param_4[4] = auVar18[1];
  param_4[5] = auVar23[1];
  param_4[6] = auVar13[2];
  param_4[7] = auVar18[2];
  param_4[8] = auVar23[2];
  param_4[9] = auVar13[3];
  param_4[10] = auVar18[3];
  param_4[0xb] = auVar23[3];
  param_4[0xc] = auVar13[4];
  param_4[0xd] = auVar18[4];
  param_4[0xe] = auVar23[4];
  param_4[0xf] = auVar13[5];
  param_4[0x10] = auVar18[5];
  param_4[0x11] = auVar23[5];
  param_4[0x12] = auVar13[6];
  param_4[0x13] = auVar18[6];
  param_4[0x14] = auVar23[6];
  param_4[0x15] = auVar13[7];
  param_4[0x16] = auVar18[7];
  param_4[0x17] = auVar23[7];
  param_4 = param_4 + param_3;
  *param_4 = auVar28[0];
  param_4[1] = auVar33[0];
  param_4[2] = auVar35[0];
  param_4[3] = auVar28[1];
  param_4[4] = auVar33[1];
  param_4[5] = auVar35[1];
  param_4[6] = auVar28[4];
  param_4[7] = auVar33[4];
  param_4[8] = auVar35[4];
  param_4[9] = auVar28[5];
  param_4[10] = auVar33[5];
  param_4[0xb] = auVar35[5];
  param_4[0xc] = auVar28[8];
  param_4[0xd] = auVar33[8];
  param_4[0xe] = auVar35[8];
  param_4[0xf] = auVar28[9];
  param_4[0x10] = auVar33[9];
  param_4[0x11] = auVar35[9];
  param_4[0x12] = auVar28[0xc];
  param_4[0x13] = auVar33[0xc];
  param_4[0x14] = auVar35[0xc];
  param_4[0x15] = auVar28[0xd];
  param_4[0x16] = auVar33[0xd];
  param_4[0x17] = auVar35[0xd];
  param_4 = param_4 + param_3;
  *param_4 = auVar13[8];
  param_4[1] = auVar18[8];
  param_4[2] = auVar23[8];
  param_4[3] = auVar13[9];
  param_4[4] = auVar18[9];
  param_4[5] = auVar23[9];
  param_4[6] = auVar13[10];
  param_4[7] = auVar18[10];
  param_4[8] = auVar23[10];
  param_4[9] = auVar13[0xb];
  param_4[10] = auVar18[0xb];
  param_4[0xb] = auVar23[0xb];
  param_4[0xc] = auVar13[0xc];
  param_4[0xd] = auVar18[0xc];
  param_4[0xe] = auVar23[0xc];
  param_4[0xf] = auVar13[0xd];
  param_4[0x10] = auVar18[0xd];
  param_4[0x11] = auVar23[0xd];
  param_4[0x12] = auVar13[0xe];
  param_4[0x13] = auVar18[0xe];
  param_4[0x14] = auVar23[0xe];
  param_4[0x15] = auVar13[0xf];
  param_4[0x16] = auVar18[0xf];
  param_4[0x17] = auVar23[0xf];
  return;
}

