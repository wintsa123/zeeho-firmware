// 功能：功能未能确认；可见对 NEON_ext、NEON_pmull 的调用。
// rea decompile_all
// name: FUN_001ebdc0
// address: 0x1ebdc0
// body: available
// range: 0x1ebdc0-0x1ebee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ebdc0(undefined8 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  undefined1 auVar8 [16];
  long lVar9;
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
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
  
  auVar15 = *param_2;
  auVar8 = NEON_ext(auVar15,auVar15,8,1);
  auVar23[8] = 1;
  auVar23._0_8_ = 1;
  auVar23._9_7_ = 0;
  auVar14[0xf] = 0xc2;
  auVar14._0_15_ = ZEXT815(0xc200000000000000);
  auVar14 = NEON_ext(auVar23,auVar14,8,1);
  auVar24[0] = auVar8[7] >> 7 & auVar14[0];
  auVar24._1_7_ = 0;
  auVar24[8] = auVar8[0xf] >> 7 & auVar14[8];
  auVar24._9_7_ = 0;
  lVar7 = auVar8._0_8_ << 1;
  lVar9 = auVar8._8_8_ << 1;
  auVar8 = NEON_ext(auVar24,auVar24,8,1);
  bVar42 = auVar15[7] >> 7;
  bVar27 = ((byte)lVar7 | auVar8[0]) ^ auVar14[0] & bVar42;
  bVar28 = ((byte)((ulong)lVar7 >> 8) | auVar8[1]) ^ auVar14[1] & bVar42;
  bVar29 = ((byte)((ulong)lVar7 >> 0x10) | auVar8[2]) ^ auVar14[2] & bVar42;
  bVar30 = ((byte)((ulong)lVar7 >> 0x18) | auVar8[3]) ^ auVar14[3] & bVar42;
  bVar31 = ((byte)((ulong)lVar7 >> 0x20) | auVar8[4]) ^ auVar14[4] & bVar42;
  bVar32 = ((byte)((ulong)lVar7 >> 0x28) | auVar8[5]) ^ auVar14[5] & bVar42;
  bVar33 = ((byte)((ulong)lVar7 >> 0x30) | auVar8[6]) ^ auVar14[6] & bVar42;
  bVar34 = ((byte)((ulong)lVar7 >> 0x38) | auVar8[7]) ^ auVar14[7] & bVar42;
  bVar35 = ((byte)lVar9 | auVar8[8]) ^ auVar14[8] & bVar42;
  bVar36 = ((byte)((ulong)lVar9 >> 8) | auVar8[9]) ^ auVar14[9] & bVar42;
  bVar37 = ((byte)((ulong)lVar9 >> 0x10) | auVar8[10]) ^ auVar14[10] & bVar42;
  bVar38 = ((byte)((ulong)lVar9 >> 0x18) | auVar8[0xb]) ^ auVar14[0xb] & bVar42;
  bVar39 = ((byte)((ulong)lVar9 >> 0x20) | auVar8[0xc]) ^ auVar14[0xc] & bVar42;
  bVar40 = ((byte)((ulong)lVar9 >> 0x28) | auVar8[0xd]) ^ auVar14[0xd] & bVar42;
  bVar41 = ((byte)((ulong)lVar9 >> 0x30) | auVar8[0xe]) ^ auVar14[0xe] & bVar42;
  bVar42 = ((byte)((ulong)lVar9 >> 0x38) | auVar8[0xf]) ^ auVar14[0xf] & bVar42;
  *param_1 = CONCAT17(bVar34,CONCAT16(bVar33,CONCAT15(bVar32,CONCAT14(bVar31,CONCAT13(bVar30,
                                                  CONCAT12(bVar29,CONCAT11(bVar28,bVar27)))))));
  param_1[1] = CONCAT17(bVar42,CONCAT16(bVar41,CONCAT15(bVar40,CONCAT14(bVar39,CONCAT13(bVar38,
                                                  CONCAT12(bVar37,CONCAT11(bVar36,bVar35)))))));
  auVar15[1] = bVar28;
  auVar15[0] = bVar27;
  auVar15[2] = bVar29;
  auVar15[3] = bVar30;
  auVar15[4] = bVar31;
  auVar15[5] = bVar32;
  auVar15[6] = bVar33;
  auVar15[7] = bVar34;
  auVar15[8] = bVar35;
  auVar15[9] = bVar36;
  auVar15[10] = bVar37;
  auVar15[0xb] = bVar38;
  auVar15[0xc] = bVar39;
  auVar15[0xd] = bVar40;
  auVar15[0xe] = bVar41;
  auVar15[0xf] = bVar42;
  auVar8[1] = bVar28;
  auVar8[0] = bVar27;
  auVar8[2] = bVar29;
  auVar8[3] = bVar30;
  auVar8[4] = bVar31;
  auVar8[5] = bVar32;
  auVar8[6] = bVar33;
  auVar8[7] = bVar34;
  auVar8[8] = bVar35;
  auVar8[9] = bVar36;
  auVar8[10] = bVar37;
  auVar8[0xb] = bVar38;
  auVar8[0xc] = bVar39;
  auVar8[0xd] = bVar40;
  auVar8[0xe] = bVar41;
  auVar8[0xf] = bVar42;
  auVar15 = NEON_ext(auVar15,auVar8,8,1);
  auVar14 = NEON_pmull(CONCAT17(bVar34,CONCAT16(bVar33,CONCAT15(bVar32,CONCAT14(bVar31,CONCAT13(
                                                  bVar30,CONCAT12(bVar29,CONCAT11(bVar28,bVar27)))))
                                               )),
                       CONCAT17(bVar34,CONCAT16(bVar33,CONCAT15(bVar32,CONCAT14(bVar31,CONCAT13(
                                                  bVar30,CONCAT12(bVar29,CONCAT11(bVar28,bVar27)))))
                                               )),8);
  auVar16._0_8_ =
       CONCAT17(auVar15[7] ^ bVar34,
                CONCAT16(auVar15[6] ^ bVar33,
                         CONCAT15(auVar15[5] ^ bVar32,
                                  CONCAT14(auVar15[4] ^ bVar31,
                                           CONCAT13(auVar15[3] ^ bVar30,
                                                    CONCAT12(auVar15[2] ^ bVar29,
                                                             CONCAT11(auVar15[1] ^ bVar28,
                                                                      auVar15[0] ^ bVar27)))))));
  auVar16[8] = auVar15[8] ^ bVar35;
  auVar16[9] = auVar15[9] ^ bVar36;
  auVar16[10] = auVar15[10] ^ bVar37;
  auVar16[0xb] = auVar15[0xb] ^ bVar38;
  auVar16[0xc] = auVar15[0xc] ^ bVar39;
  auVar16[0xd] = auVar15[0xd] ^ bVar40;
  auVar16[0xe] = auVar15[0xe] ^ bVar41;
  auVar16[0xf] = auVar15[0xf] ^ bVar42;
  auVar6[1] = bVar28;
  auVar6[0] = bVar27;
  auVar6[2] = bVar29;
  auVar6[3] = bVar30;
  auVar6[4] = bVar31;
  auVar6[5] = bVar32;
  auVar6[6] = bVar33;
  auVar6[7] = bVar34;
  auVar6[8] = bVar35;
  auVar6[9] = bVar36;
  auVar6[10] = bVar37;
  auVar6[0xb] = bVar38;
  auVar6[0xc] = bVar39;
  auVar6[0xd] = bVar40;
  auVar6[0xe] = bVar41;
  auVar6[0xf] = bVar42;
  auVar19[1] = bVar28;
  auVar19[0] = bVar27;
  auVar19[2] = bVar29;
  auVar19[3] = bVar30;
  auVar19[4] = bVar31;
  auVar19[5] = bVar32;
  auVar19[6] = bVar33;
  auVar19[7] = bVar34;
  auVar19[8] = bVar35;
  auVar19[9] = bVar36;
  auVar19[10] = bVar37;
  auVar19[0xb] = bVar38;
  auVar19[0xc] = bVar39;
  auVar19[0xd] = bVar40;
  auVar19[0xe] = bVar41;
  auVar19[0xf] = bVar42;
  auVar6 = NEON_pmull2(auVar6,auVar19,8);
  auVar8 = NEON_pmull(auVar16._0_8_,auVar16._0_8_,8);
  auVar19 = NEON_ext(auVar14,auVar6,8,1);
  auVar15 = NEON_pmull(auVar14._0_8_,0xc200000000000000,8);
  auVar4._0_8_ = CONCAT17(auVar8[7] ^ auVar19[7] ^ auVar14[7] ^ auVar6[7] ^ auVar15[7],
                          CONCAT16(auVar8[6] ^ auVar19[6] ^ auVar14[6] ^ auVar6[6] ^ auVar15[6],
                                   CONCAT15(auVar8[5] ^ auVar19[5] ^ auVar14[5] ^ auVar6[5] ^
                                            auVar15[5],
                                            CONCAT14(auVar8[4] ^ auVar19[4] ^ auVar14[4] ^ auVar6[4]
                                                     ^ auVar15[4],
                                                     CONCAT13(auVar8[3] ^ auVar19[3] ^
                                                              auVar14[3] ^ auVar6[3] ^ auVar15[3],
                                                              CONCAT12(auVar8[2] ^ auVar19[2] ^
                                                                       auVar14[2] ^ auVar6[2] ^
                                                                       auVar15[2],
                                                                       CONCAT11(auVar8[1] ^
                                                                                auVar19[1] ^
                                                                                auVar14[1] ^
                                                                                auVar6[1] ^
                                                                                auVar15[1],
                                                                                auVar8[0] ^
                                                                                auVar19[0] ^
                                                                                auVar14[0] ^
                                                                                auVar6[0] ^
                                                                                auVar15[0])))))));
  auVar4[8] = auVar14[0] ^ auVar15[8];
  auVar4[9] = auVar14[1] ^ auVar15[9];
  auVar4[10] = auVar14[2] ^ auVar15[10];
  auVar4[0xb] = auVar14[3] ^ auVar15[0xb];
  auVar4[0xc] = auVar14[4] ^ auVar15[0xc];
  auVar4[0xd] = auVar14[5] ^ auVar15[0xd];
  auVar4[0xe] = auVar14[6] ^ auVar15[0xe];
  auVar4[0xf] = auVar14[7] ^ auVar15[0xf];
  auVar25 = NEON_ext(auVar4,auVar4,8,1);
  auVar15 = NEON_pmull(auVar4._0_8_,0xc200000000000000,8);
  bVar43 = auVar15[0] ^ auVar25[0] ^ auVar8[8] ^ auVar19[8] ^ auVar14[8] ^ auVar6[8];
  bVar44 = auVar15[1] ^ auVar25[1] ^ auVar8[9] ^ auVar19[9] ^ auVar14[9] ^ auVar6[9];
  bVar45 = auVar15[2] ^ auVar25[2] ^ auVar8[10] ^ auVar19[10] ^ auVar14[10] ^ auVar6[10];
  bVar46 = auVar15[3] ^ auVar25[3] ^ auVar8[0xb] ^ auVar19[0xb] ^ auVar14[0xb] ^ auVar6[0xb];
  bVar47 = auVar15[4] ^ auVar25[4] ^ auVar8[0xc] ^ auVar19[0xc] ^ auVar14[0xc] ^ auVar6[0xc];
  bVar48 = auVar15[5] ^ auVar25[5] ^ auVar8[0xd] ^ auVar19[0xd] ^ auVar14[0xd] ^ auVar6[0xd];
  bVar49 = auVar15[6] ^ auVar25[6] ^ auVar8[0xe] ^ auVar19[0xe] ^ auVar14[0xe] ^ auVar6[0xe];
  bVar50 = auVar15[7] ^ auVar25[7] ^ auVar8[0xf] ^ auVar19[0xf] ^ auVar14[0xf] ^ auVar6[0xf];
  bVar51 = auVar15[8] ^ auVar25[8] ^ auVar6[8];
  bVar52 = auVar15[9] ^ auVar25[9] ^ auVar6[9];
  bVar53 = auVar15[10] ^ auVar25[10] ^ auVar6[10];
  bVar54 = auVar15[0xb] ^ auVar25[0xb] ^ auVar6[0xb];
  bVar55 = auVar15[0xc] ^ auVar25[0xc] ^ auVar6[0xc];
  bVar56 = auVar15[0xd] ^ auVar25[0xd] ^ auVar6[0xd];
  bVar57 = auVar15[0xe] ^ auVar25[0xe] ^ auVar6[0xe];
  bVar58 = auVar15[0xf] ^ auVar25[0xf] ^ auVar6[0xf];
  auVar13[1] = bVar44;
  auVar13[0] = bVar43;
  auVar13[2] = bVar45;
  auVar13[3] = bVar46;
  auVar13[4] = bVar47;
  auVar13[5] = bVar48;
  auVar13[6] = bVar49;
  auVar13[7] = bVar50;
  auVar13[8] = bVar51;
  auVar13[9] = bVar52;
  auVar13[10] = bVar53;
  auVar13[0xb] = bVar54;
  auVar13[0xc] = bVar55;
  auVar13[0xd] = bVar56;
  auVar13[0xe] = bVar57;
  auVar13[0xf] = bVar58;
  auVar17[1] = bVar44;
  auVar17[0] = bVar43;
  auVar17[2] = bVar45;
  auVar17[3] = bVar46;
  auVar17[4] = bVar47;
  auVar17[5] = bVar48;
  auVar17[6] = bVar49;
  auVar17[7] = bVar50;
  auVar17[8] = bVar51;
  auVar17[9] = bVar52;
  auVar17[10] = bVar53;
  auVar17[0xb] = bVar54;
  auVar17[0xc] = bVar55;
  auVar17[0xd] = bVar56;
  auVar17[0xe] = bVar57;
  auVar17[0xf] = bVar58;
  auVar14 = NEON_ext(auVar13,auVar17,8,1);
  auVar20._0_8_ =
       CONCAT17(auVar14[7] ^ bVar50,
                CONCAT16(auVar14[6] ^ bVar49,
                         CONCAT15(auVar14[5] ^ bVar48,
                                  CONCAT14(auVar14[4] ^ bVar47,
                                           CONCAT13(auVar14[3] ^ bVar46,
                                                    CONCAT12(auVar14[2] ^ bVar45,
                                                             CONCAT11(auVar14[1] ^ bVar44,
                                                                      auVar14[0] ^ bVar43)))))));
  auVar20[8] = auVar14[8] ^ bVar51;
  auVar20[9] = auVar14[9] ^ bVar52;
  auVar20[10] = auVar14[10] ^ bVar53;
  auVar20[0xb] = auVar14[0xb] ^ bVar54;
  auVar20[0xc] = auVar14[0xc] ^ bVar55;
  auVar20[0xd] = auVar14[0xd] ^ bVar56;
  auVar20[0xe] = auVar14[0xe] ^ bVar57;
  auVar20[0xf] = auVar14[0xf] ^ bVar58;
  auVar14 = NEON_ext(auVar16,auVar20,8,1);
  param_1[2] = auVar14._0_8_;
  param_1[3] = auVar14._8_8_;
  param_1[4] = CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(bVar46,
                                                  CONCAT12(bVar45,CONCAT11(bVar44,bVar43)))))));
  param_1[5] = CONCAT17(bVar58,CONCAT16(bVar57,CONCAT15(bVar56,CONCAT14(bVar55,CONCAT13(bVar54,
                                                  CONCAT12(bVar53,CONCAT11(bVar52,bVar51)))))));
  auVar14 = NEON_pmull(CONCAT17(bVar34,CONCAT16(bVar33,CONCAT15(bVar32,CONCAT14(bVar31,CONCAT13(
                                                  bVar30,CONCAT12(bVar29,CONCAT11(bVar28,bVar27)))))
                                               )),
                       CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(
                                                  bVar46,CONCAT12(bVar45,CONCAT11(bVar44,bVar43)))))
                                               )),8);
  auVar10 = NEON_pmull(CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(
                                                  bVar46,CONCAT12(bVar45,CONCAT11(bVar44,bVar43)))))
                                               )),
                       CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(
                                                  bVar46,CONCAT12(bVar45,CONCAT11(bVar44,bVar43)))))
                                               )),8);
  auVar25[1] = bVar28;
  auVar25[0] = bVar27;
  auVar25[2] = bVar29;
  auVar25[3] = bVar30;
  auVar25[4] = bVar31;
  auVar25[5] = bVar32;
  auVar25[6] = bVar33;
  auVar25[7] = bVar34;
  auVar25[8] = bVar35;
  auVar25[9] = bVar36;
  auVar25[10] = bVar37;
  auVar25[0xb] = bVar38;
  auVar25[0xc] = bVar39;
  auVar25[0xd] = bVar40;
  auVar25[0xe] = bVar41;
  auVar25[0xf] = bVar42;
  auVar21[1] = bVar44;
  auVar21[0] = bVar43;
  auVar21[2] = bVar45;
  auVar21[3] = bVar46;
  auVar21[4] = bVar47;
  auVar21[5] = bVar48;
  auVar21[6] = bVar49;
  auVar21[7] = bVar50;
  auVar21[8] = bVar51;
  auVar21[9] = bVar52;
  auVar21[10] = bVar53;
  auVar21[0xb] = bVar54;
  auVar21[0xc] = bVar55;
  auVar21[0xd] = bVar56;
  auVar21[0xe] = bVar57;
  auVar21[0xf] = bVar58;
  auVar6 = NEON_pmull2(auVar25,auVar21,8);
  auVar26[1] = bVar44;
  auVar26[0] = bVar43;
  auVar26[2] = bVar45;
  auVar26[3] = bVar46;
  auVar26[4] = bVar47;
  auVar26[5] = bVar48;
  auVar26[6] = bVar49;
  auVar26[7] = bVar50;
  auVar26[8] = bVar51;
  auVar26[9] = bVar52;
  auVar26[10] = bVar53;
  auVar26[0xb] = bVar54;
  auVar26[0xc] = bVar55;
  auVar26[0xd] = bVar56;
  auVar26[0xe] = bVar57;
  auVar26[0xf] = bVar58;
  auVar1[1] = bVar44;
  auVar1[0] = bVar43;
  auVar1[2] = bVar45;
  auVar1[3] = bVar46;
  auVar1[4] = bVar47;
  auVar1[5] = bVar48;
  auVar1[6] = bVar49;
  auVar1[7] = bVar50;
  auVar1[8] = bVar51;
  auVar1[9] = bVar52;
  auVar1[10] = bVar53;
  auVar1[0xb] = bVar54;
  auVar1[0xc] = bVar55;
  auVar1[0xd] = bVar56;
  auVar1[0xe] = bVar57;
  auVar1[0xf] = bVar58;
  auVar13 = NEON_pmull2(auVar26,auVar1,8);
  auVar8 = NEON_pmull(auVar16._0_8_,auVar20._0_8_,8);
  auVar12 = NEON_pmull(auVar20._0_8_,auVar20._0_8_,8);
  auVar17 = NEON_ext(auVar14,auVar6,8,1);
  auVar21 = NEON_ext(auVar10,auVar13,8,1);
  auVar19 = NEON_pmull(auVar14._0_8_,0xc200000000000000,8);
  auVar15 = NEON_pmull(auVar10._0_8_,0xc200000000000000,8);
  auVar5._0_8_ = CONCAT17(auVar8[7] ^ auVar17[7] ^ auVar14[7] ^ auVar6[7] ^ auVar19[7],
                          CONCAT16(auVar8[6] ^ auVar17[6] ^ auVar14[6] ^ auVar6[6] ^ auVar19[6],
                                   CONCAT15(auVar8[5] ^ auVar17[5] ^ auVar14[5] ^ auVar6[5] ^
                                            auVar19[5],
                                            CONCAT14(auVar8[4] ^ auVar17[4] ^ auVar14[4] ^ auVar6[4]
                                                     ^ auVar19[4],
                                                     CONCAT13(auVar8[3] ^ auVar17[3] ^
                                                              auVar14[3] ^ auVar6[3] ^ auVar19[3],
                                                              CONCAT12(auVar8[2] ^ auVar17[2] ^
                                                                       auVar14[2] ^ auVar6[2] ^
                                                                       auVar19[2],
                                                                       CONCAT11(auVar8[1] ^
                                                                                auVar17[1] ^
                                                                                auVar14[1] ^
                                                                                auVar6[1] ^
                                                                                auVar19[1],
                                                                                auVar8[0] ^
                                                                                auVar17[0] ^
                                                                                auVar14[0] ^
                                                                                auVar6[0] ^
                                                                                auVar19[0])))))));
  auVar5[8] = auVar14[0] ^ auVar19[8];
  auVar5[9] = auVar14[1] ^ auVar19[9];
  auVar5[10] = auVar14[2] ^ auVar19[10];
  auVar5[0xb] = auVar14[3] ^ auVar19[0xb];
  auVar5[0xc] = auVar14[4] ^ auVar19[0xc];
  auVar5[0xd] = auVar14[5] ^ auVar19[0xd];
  auVar5[0xe] = auVar14[6] ^ auVar19[0xe];
  auVar5[0xf] = auVar14[7] ^ auVar19[0xf];
  auVar11._0_8_ =
       CONCAT17(auVar12[7] ^ auVar21[7] ^ auVar10[7] ^ auVar13[7] ^ auVar15[7],
                CONCAT16(auVar12[6] ^ auVar21[6] ^ auVar10[6] ^ auVar13[6] ^ auVar15[6],
                         CONCAT15(auVar12[5] ^ auVar21[5] ^ auVar10[5] ^ auVar13[5] ^ auVar15[5],
                                  CONCAT14(auVar12[4] ^ auVar21[4] ^ auVar10[4] ^ auVar13[4] ^
                                           auVar15[4],
                                           CONCAT13(auVar12[3] ^ auVar21[3] ^
                                                    auVar10[3] ^ auVar13[3] ^ auVar15[3],
                                                    CONCAT12(auVar12[2] ^ auVar21[2] ^
                                                             auVar10[2] ^ auVar13[2] ^ auVar15[2],
                                                             CONCAT11(auVar12[1] ^ auVar21[1] ^
                                                                      auVar10[1] ^ auVar13[1] ^
                                                                      auVar15[1],
                                                                      auVar12[0] ^ auVar21[0] ^
                                                                      auVar10[0] ^ auVar13[0] ^
                                                                      auVar15[0])))))));
  auVar11[8] = auVar10[0] ^ auVar15[8];
  auVar11[9] = auVar10[1] ^ auVar15[9];
  auVar11[10] = auVar10[2] ^ auVar15[10];
  auVar11[0xb] = auVar10[3] ^ auVar15[0xb];
  auVar11[0xc] = auVar10[4] ^ auVar15[0xc];
  auVar11[0xd] = auVar10[5] ^ auVar15[0xd];
  auVar11[0xe] = auVar10[6] ^ auVar15[0xe];
  auVar11[0xf] = auVar10[7] ^ auVar15[0xf];
  auVar26 = NEON_ext(auVar5,auVar5,8,1);
  auVar19 = NEON_ext(auVar11,auVar11,8,1);
  auVar15 = NEON_pmull(auVar5._0_8_,0xc200000000000000,8);
  auVar25 = NEON_pmull(auVar11._0_8_,0xc200000000000000,8);
  bVar42 = auVar15[0] ^ auVar26[0] ^ auVar8[8] ^ auVar17[8] ^ auVar14[8] ^ auVar6[8];
  bVar27 = auVar15[1] ^ auVar26[1] ^ auVar8[9] ^ auVar17[9] ^ auVar14[9] ^ auVar6[9];
  bVar28 = auVar15[2] ^ auVar26[2] ^ auVar8[10] ^ auVar17[10] ^ auVar14[10] ^ auVar6[10];
  bVar29 = auVar15[3] ^ auVar26[3] ^ auVar8[0xb] ^ auVar17[0xb] ^ auVar14[0xb] ^ auVar6[0xb];
  bVar30 = auVar15[4] ^ auVar26[4] ^ auVar8[0xc] ^ auVar17[0xc] ^ auVar14[0xc] ^ auVar6[0xc];
  bVar31 = auVar15[5] ^ auVar26[5] ^ auVar8[0xd] ^ auVar17[0xd] ^ auVar14[0xd] ^ auVar6[0xd];
  bVar32 = auVar15[6] ^ auVar26[6] ^ auVar8[0xe] ^ auVar17[0xe] ^ auVar14[0xe] ^ auVar6[0xe];
  bVar33 = auVar15[7] ^ auVar26[7] ^ auVar8[0xf] ^ auVar17[0xf] ^ auVar14[0xf] ^ auVar6[0xf];
  bVar34 = auVar15[8] ^ auVar26[8] ^ auVar6[8];
  bVar35 = auVar15[9] ^ auVar26[9] ^ auVar6[9];
  bVar36 = auVar15[10] ^ auVar26[10] ^ auVar6[10];
  bVar37 = auVar15[0xb] ^ auVar26[0xb] ^ auVar6[0xb];
  bVar38 = auVar15[0xc] ^ auVar26[0xc] ^ auVar6[0xc];
  bVar39 = auVar15[0xd] ^ auVar26[0xd] ^ auVar6[0xd];
  bVar40 = auVar15[0xe] ^ auVar26[0xe] ^ auVar6[0xe];
  bVar41 = auVar15[0xf] ^ auVar26[0xf] ^ auVar6[0xf];
  bVar43 = auVar25[0] ^ auVar19[0] ^ auVar12[8] ^ auVar21[8] ^ auVar10[8] ^ auVar13[8];
  bVar44 = auVar25[1] ^ auVar19[1] ^ auVar12[9] ^ auVar21[9] ^ auVar10[9] ^ auVar13[9];
  bVar45 = auVar25[2] ^ auVar19[2] ^ auVar12[10] ^ auVar21[10] ^ auVar10[10] ^ auVar13[10];
  bVar46 = auVar25[3] ^ auVar19[3] ^ auVar12[0xb] ^ auVar21[0xb] ^ auVar10[0xb] ^ auVar13[0xb];
  bVar47 = auVar25[4] ^ auVar19[4] ^ auVar12[0xc] ^ auVar21[0xc] ^ auVar10[0xc] ^ auVar13[0xc];
  bVar48 = auVar25[5] ^ auVar19[5] ^ auVar12[0xd] ^ auVar21[0xd] ^ auVar10[0xd] ^ auVar13[0xd];
  bVar49 = auVar25[6] ^ auVar19[6] ^ auVar12[0xe] ^ auVar21[0xe] ^ auVar10[0xe] ^ auVar13[0xe];
  bVar50 = auVar25[7] ^ auVar19[7] ^ auVar12[0xf] ^ auVar21[0xf] ^ auVar10[0xf] ^ auVar13[0xf];
  bVar51 = auVar25[8] ^ auVar19[8] ^ auVar13[8];
  bVar52 = auVar25[9] ^ auVar19[9] ^ auVar13[9];
  bVar53 = auVar25[10] ^ auVar19[10] ^ auVar13[10];
  bVar54 = auVar25[0xb] ^ auVar19[0xb] ^ auVar13[0xb];
  bVar55 = auVar25[0xc] ^ auVar19[0xc] ^ auVar13[0xc];
  bVar56 = auVar25[0xd] ^ auVar19[0xd] ^ auVar13[0xd];
  bVar57 = auVar25[0xe] ^ auVar19[0xe] ^ auVar13[0xe];
  bVar58 = auVar25[0xf] ^ auVar19[0xf] ^ auVar13[0xf];
  auVar10[1] = bVar27;
  auVar10[0] = bVar42;
  auVar10[2] = bVar28;
  auVar10[3] = bVar29;
  auVar10[4] = bVar30;
  auVar10[5] = bVar31;
  auVar10[6] = bVar32;
  auVar10[7] = bVar33;
  auVar10[8] = bVar34;
  auVar10[9] = bVar35;
  auVar10[10] = bVar36;
  auVar10[0xb] = bVar37;
  auVar10[0xc] = bVar38;
  auVar10[0xd] = bVar39;
  auVar10[0xe] = bVar40;
  auVar10[0xf] = bVar41;
  auVar12[1] = bVar27;
  auVar12[0] = bVar42;
  auVar12[2] = bVar28;
  auVar12[3] = bVar29;
  auVar12[4] = bVar30;
  auVar12[5] = bVar31;
  auVar12[6] = bVar32;
  auVar12[7] = bVar33;
  auVar12[8] = bVar34;
  auVar12[9] = bVar35;
  auVar12[10] = bVar36;
  auVar12[0xb] = bVar37;
  auVar12[0xc] = bVar38;
  auVar12[0xd] = bVar39;
  auVar12[0xe] = bVar40;
  auVar12[0xf] = bVar41;
  auVar14 = NEON_ext(auVar10,auVar12,8,1);
  auVar2[1] = bVar44;
  auVar2[0] = bVar43;
  auVar2[2] = bVar45;
  auVar2[3] = bVar46;
  auVar2[4] = bVar47;
  auVar2[5] = bVar48;
  auVar2[6] = bVar49;
  auVar2[7] = bVar50;
  auVar2[8] = bVar51;
  auVar2[9] = bVar52;
  auVar2[10] = bVar53;
  auVar2[0xb] = bVar54;
  auVar2[0xc] = bVar55;
  auVar2[0xd] = bVar56;
  auVar2[0xe] = bVar57;
  auVar2[0xf] = bVar58;
  auVar3[1] = bVar44;
  auVar3[0] = bVar43;
  auVar3[2] = bVar45;
  auVar3[3] = bVar46;
  auVar3[4] = bVar47;
  auVar3[5] = bVar48;
  auVar3[6] = bVar49;
  auVar3[7] = bVar50;
  auVar3[8] = bVar51;
  auVar3[9] = bVar52;
  auVar3[10] = bVar53;
  auVar3[0xb] = bVar54;
  auVar3[0xc] = bVar55;
  auVar3[0xd] = bVar56;
  auVar3[0xe] = bVar57;
  auVar3[0xf] = bVar58;
  auVar15 = NEON_ext(auVar2,auVar3,8,1);
  auVar18[0] = auVar14[0] ^ bVar42;
  auVar18[1] = auVar14[1] ^ bVar27;
  auVar18[2] = auVar14[2] ^ bVar28;
  auVar18[3] = auVar14[3] ^ bVar29;
  auVar18[4] = auVar14[4] ^ bVar30;
  auVar18[5] = auVar14[5] ^ bVar31;
  auVar18[6] = auVar14[6] ^ bVar32;
  auVar18[7] = auVar14[7] ^ bVar33;
  auVar18[8] = auVar14[8] ^ bVar34;
  auVar18[9] = auVar14[9] ^ bVar35;
  auVar18[10] = auVar14[10] ^ bVar36;
  auVar18[0xb] = auVar14[0xb] ^ bVar37;
  auVar18[0xc] = auVar14[0xc] ^ bVar38;
  auVar18[0xd] = auVar14[0xd] ^ bVar39;
  auVar18[0xe] = auVar14[0xe] ^ bVar40;
  auVar18[0xf] = auVar14[0xf] ^ bVar41;
  auVar22[0] = auVar15[0] ^ bVar43;
  auVar22[1] = auVar15[1] ^ bVar44;
  auVar22[2] = auVar15[2] ^ bVar45;
  auVar22[3] = auVar15[3] ^ bVar46;
  auVar22[4] = auVar15[4] ^ bVar47;
  auVar22[5] = auVar15[5] ^ bVar48;
  auVar22[6] = auVar15[6] ^ bVar49;
  auVar22[7] = auVar15[7] ^ bVar50;
  auVar22[8] = auVar15[8] ^ bVar51;
  auVar22[9] = auVar15[9] ^ bVar52;
  auVar22[10] = auVar15[10] ^ bVar53;
  auVar22[0xb] = auVar15[0xb] ^ bVar54;
  auVar22[0xc] = auVar15[0xc] ^ bVar55;
  auVar22[0xd] = auVar15[0xd] ^ bVar56;
  auVar22[0xe] = auVar15[0xe] ^ bVar57;
  auVar22[0xf] = auVar15[0xf] ^ bVar58;
  auVar14 = NEON_ext(auVar18,auVar22,8,1);
  param_1[6] = CONCAT17(bVar33,CONCAT16(bVar32,CONCAT15(bVar31,CONCAT14(bVar30,CONCAT13(bVar29,
                                                  CONCAT12(bVar28,CONCAT11(bVar27,bVar42)))))));
  param_1[7] = CONCAT17(bVar41,CONCAT16(bVar40,CONCAT15(bVar39,CONCAT14(bVar38,CONCAT13(bVar37,
                                                  CONCAT12(bVar36,CONCAT11(bVar35,bVar34)))))));
  param_1[8] = auVar14._0_8_;
  param_1[9] = auVar14._8_8_;
  param_1[10] = CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(bVar47,CONCAT13(bVar46,
                                                  CONCAT12(bVar45,CONCAT11(bVar44,bVar43)))))));
  param_1[0xb] = CONCAT17(bVar58,CONCAT16(bVar57,CONCAT15(bVar56,CONCAT14(bVar55,CONCAT13(bVar54,
                                                  CONCAT12(bVar53,CONCAT11(bVar52,bVar51)))))));
  return;
}

