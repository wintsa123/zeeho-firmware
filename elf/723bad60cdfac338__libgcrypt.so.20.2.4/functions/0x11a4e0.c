// 功能：功能未能确认；可见对 NEON_rbit、NEON_ext 的调用。
// rea decompile_all
// name: FUN_0011a4e0
// address: 0x11a4e0
// body: available
// range: 0x11a4e0-0x11a657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a4e0(undefined1 (*param_1) [16],byte *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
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
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 in_q31 [16];
  
  auVar19 = NEON_rbit(*param_1,1);
  (*param_1)[0] = auVar19[0];
  (*param_1)[1] = auVar19[1];
  (*param_1)[2] = auVar19[2];
  (*param_1)[3] = auVar19[3];
  (*param_1)[4] = auVar19[4];
  (*param_1)[5] = auVar19[5];
  (*param_1)[6] = auVar19[6];
  (*param_1)[7] = auVar19[7];
  (*param_1)[8] = auVar19[8];
  (*param_1)[9] = auVar19[9];
  (*param_1)[10] = auVar19[10];
  (*param_1)[0xb] = auVar19[0xb];
  (*param_1)[0xc] = auVar19[0xc];
  (*param_1)[0xd] = auVar19[0xd];
  (*param_1)[0xe] = auVar19[0xe];
  (*param_1)[0xf] = auVar19[0xf];
  auVar52 = NEON_ext(auVar19,auVar19,8,1);
  uVar18 = auVar19._0_8_;
  auVar11 = NEON_pmull(uVar18,uVar18,8);
  auVar12 = NEON_pmull2(auVar19,auVar19,8);
  auVar62 = NEON_pmull(uVar18,auVar52._0_8_,8);
  auVar52 = NEON_pmull2(auVar19,auVar52,8);
  auVar53[0] = auVar52[0] ^ auVar62[0];
  auVar53[1] = auVar52[1] ^ auVar62[1];
  auVar53[2] = auVar52[2] ^ auVar62[2];
  auVar53[3] = auVar52[3] ^ auVar62[3];
  auVar53[4] = auVar52[4] ^ auVar62[4];
  auVar53[5] = auVar52[5] ^ auVar62[5];
  auVar53[6] = auVar52[6] ^ auVar62[6];
  auVar53[7] = auVar52[7] ^ auVar62[7];
  auVar53[8] = auVar52[8] ^ auVar62[8];
  auVar53[9] = auVar52[9] ^ auVar62[9];
  auVar53[10] = auVar52[10] ^ auVar62[10];
  auVar53[0xb] = auVar52[0xb] ^ auVar62[0xb];
  auVar53[0xc] = auVar52[0xc] ^ auVar62[0xc];
  auVar53[0xd] = auVar52[0xd] ^ auVar62[0xd];
  auVar53[0xe] = auVar52[0xe] ^ auVar62[0xe];
  auVar53[0xf] = auVar52[0xf] ^ auVar62[0xf];
  auVar62 = NEON_ext(in_q31,auVar53,8,1);
  auVar52 = NEON_ext(auVar53,in_q31,8,1);
  auVar13[0] = auVar12[0] ^ auVar52[0];
  auVar13[1] = auVar12[1] ^ auVar52[1];
  auVar13[2] = auVar12[2] ^ auVar52[2];
  auVar13[3] = auVar12[3] ^ auVar52[3];
  auVar13[4] = auVar12[4] ^ auVar52[4];
  auVar13[5] = auVar12[5] ^ auVar52[5];
  auVar13[6] = auVar12[6] ^ auVar52[6];
  auVar13[7] = auVar12[7] ^ auVar52[7];
  auVar13[8] = auVar12[8] ^ auVar52[8];
  auVar13[9] = auVar12[9] ^ auVar52[9];
  auVar13[10] = auVar12[10] ^ auVar52[10];
  auVar13[0xb] = auVar12[0xb] ^ auVar52[0xb];
  auVar13[0xc] = auVar12[0xc] ^ auVar52[0xc];
  auVar13[0xd] = auVar12[0xd] ^ auVar52[0xd];
  auVar13[0xe] = auVar12[0xe] ^ auVar52[0xe];
  auVar13[0xf] = auVar12[0xf] ^ auVar52[0xf];
  auVar12._8_8_ = 0x87;
  auVar12._0_8_ = 0x87;
  auVar12 = NEON_pmull2(auVar13,auVar12,8);
  auVar52 = NEON_ext(auVar12,in_q31,8,1);
  auVar12 = NEON_ext(in_q31,auVar12,8,1);
  auVar52 = NEON_pmull(CONCAT17(auVar13[7] ^ auVar52[7],
                                CONCAT16(auVar13[6] ^ auVar52[6],
                                         CONCAT15(auVar13[5] ^ auVar52[5],
                                                  CONCAT14(auVar13[4] ^ auVar52[4],
                                                           CONCAT13(auVar13[3] ^ auVar52[3],
                                                                    CONCAT12(auVar13[2] ^ auVar52[2]
                                                                             ,CONCAT11(auVar13[1] ^
                                                                                       auVar52[1],
                                                                                       auVar13[0] ^
                                                                                       auVar52[0])))
                                                          )))),0x87,8);
  bVar20 = auVar11[0] ^ auVar62[0] ^ auVar12[0] ^ auVar52[0];
  bVar21 = auVar11[1] ^ auVar62[1] ^ auVar12[1] ^ auVar52[1];
  bVar22 = auVar11[2] ^ auVar62[2] ^ auVar12[2] ^ auVar52[2];
  bVar23 = auVar11[3] ^ auVar62[3] ^ auVar12[3] ^ auVar52[3];
  bVar24 = auVar11[4] ^ auVar62[4] ^ auVar12[4] ^ auVar52[4];
  bVar25 = auVar11[5] ^ auVar62[5] ^ auVar12[5] ^ auVar52[5];
  bVar26 = auVar11[6] ^ auVar62[6] ^ auVar12[6] ^ auVar52[6];
  bVar27 = auVar11[7] ^ auVar62[7] ^ auVar12[7] ^ auVar52[7];
  bVar28 = auVar11[8] ^ auVar62[8] ^ auVar12[8] ^ auVar52[8];
  bVar29 = auVar11[9] ^ auVar62[9] ^ auVar12[9] ^ auVar52[9];
  bVar30 = auVar11[10] ^ auVar62[10] ^ auVar12[10] ^ auVar52[10];
  bVar31 = auVar11[0xb] ^ auVar62[0xb] ^ auVar12[0xb] ^ auVar52[0xb];
  bVar32 = auVar11[0xc] ^ auVar62[0xc] ^ auVar12[0xc] ^ auVar52[0xc];
  bVar33 = auVar11[0xd] ^ auVar62[0xd] ^ auVar12[0xd] ^ auVar52[0xd];
  bVar34 = auVar11[0xe] ^ auVar62[0xe] ^ auVar12[0xe] ^ auVar52[0xe];
  bVar35 = auVar11[0xf] ^ auVar62[0xf] ^ auVar12[0xf] ^ auVar52[0xf];
  auVar52 = NEON_ext(auVar19,auVar19,8,1);
  auVar12 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),uVar18,8);
  auVar56[1] = bVar21;
  auVar56[0] = bVar20;
  auVar56[2] = bVar22;
  auVar56[3] = bVar23;
  auVar56[4] = bVar24;
  auVar56[5] = bVar25;
  auVar56[6] = bVar26;
  auVar56[7] = bVar27;
  auVar56[8] = bVar28;
  auVar56[9] = bVar29;
  auVar56[10] = bVar30;
  auVar56[0xb] = bVar31;
  auVar56[0xc] = bVar32;
  auVar56[0xd] = bVar33;
  auVar56[0xe] = bVar34;
  auVar56[0xf] = bVar35;
  auVar11 = NEON_pmull2(auVar56,auVar19,8);
  auVar62 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),auVar52._0_8_,8);
  auVar57[1] = bVar21;
  auVar57[0] = bVar20;
  auVar57[2] = bVar22;
  auVar57[3] = bVar23;
  auVar57[4] = bVar24;
  auVar57[5] = bVar25;
  auVar57[6] = bVar26;
  auVar57[7] = bVar27;
  auVar57[8] = bVar28;
  auVar57[9] = bVar29;
  auVar57[10] = bVar30;
  auVar57[0xb] = bVar31;
  auVar57[0xc] = bVar32;
  auVar57[0xd] = bVar33;
  auVar57[0xe] = bVar34;
  auVar57[0xf] = bVar35;
  auVar19 = NEON_pmull2(auVar57,auVar52,8);
  auVar54[0] = auVar19[0] ^ auVar62[0];
  auVar54[1] = auVar19[1] ^ auVar62[1];
  auVar54[2] = auVar19[2] ^ auVar62[2];
  auVar54[3] = auVar19[3] ^ auVar62[3];
  auVar54[4] = auVar19[4] ^ auVar62[4];
  auVar54[5] = auVar19[5] ^ auVar62[5];
  auVar54[6] = auVar19[6] ^ auVar62[6];
  auVar54[7] = auVar19[7] ^ auVar62[7];
  auVar54[8] = auVar19[8] ^ auVar62[8];
  auVar54[9] = auVar19[9] ^ auVar62[9];
  auVar54[10] = auVar19[10] ^ auVar62[10];
  auVar54[0xb] = auVar19[0xb] ^ auVar62[0xb];
  auVar54[0xc] = auVar19[0xc] ^ auVar62[0xc];
  auVar54[0xd] = auVar19[0xd] ^ auVar62[0xd];
  auVar54[0xe] = auVar19[0xe] ^ auVar62[0xe];
  auVar54[0xf] = auVar19[0xf] ^ auVar62[0xf];
  auVar52 = NEON_ext(in_q31,auVar54,8,1);
  auVar19 = NEON_ext(auVar54,in_q31,8,1);
  auVar14[0] = auVar11[0] ^ auVar19[0];
  auVar14[1] = auVar11[1] ^ auVar19[1];
  auVar14[2] = auVar11[2] ^ auVar19[2];
  auVar14[3] = auVar11[3] ^ auVar19[3];
  auVar14[4] = auVar11[4] ^ auVar19[4];
  auVar14[5] = auVar11[5] ^ auVar19[5];
  auVar14[6] = auVar11[6] ^ auVar19[6];
  auVar14[7] = auVar11[7] ^ auVar19[7];
  auVar14[8] = auVar11[8] ^ auVar19[8];
  auVar14[9] = auVar11[9] ^ auVar19[9];
  auVar14[10] = auVar11[10] ^ auVar19[10];
  auVar14[0xb] = auVar11[0xb] ^ auVar19[0xb];
  auVar14[0xc] = auVar11[0xc] ^ auVar19[0xc];
  auVar14[0xd] = auVar11[0xd] ^ auVar19[0xd];
  auVar14[0xe] = auVar11[0xe] ^ auVar19[0xe];
  auVar14[0xf] = auVar11[0xf] ^ auVar19[0xf];
  auVar11._8_8_ = 0x87;
  auVar11._0_8_ = 0x87;
  auVar11 = NEON_pmull2(auVar14,auVar11,8);
  auVar19 = NEON_ext(auVar11,in_q31,8,1);
  auVar11 = NEON_ext(in_q31,auVar11,8,1);
  auVar19 = NEON_pmull(CONCAT17(auVar14[7] ^ auVar19[7],
                                CONCAT16(auVar14[6] ^ auVar19[6],
                                         CONCAT15(auVar14[5] ^ auVar19[5],
                                                  CONCAT14(auVar14[4] ^ auVar19[4],
                                                           CONCAT13(auVar14[3] ^ auVar19[3],
                                                                    CONCAT12(auVar14[2] ^ auVar19[2]
                                                                             ,CONCAT11(auVar14[1] ^
                                                                                       auVar19[1],
                                                                                       auVar14[0] ^
                                                                                       auVar19[0])))
                                                          )))),0x87,8);
  bVar36 = auVar12[0] ^ auVar52[0] ^ auVar11[0] ^ auVar19[0];
  bVar37 = auVar12[1] ^ auVar52[1] ^ auVar11[1] ^ auVar19[1];
  bVar38 = auVar12[2] ^ auVar52[2] ^ auVar11[2] ^ auVar19[2];
  bVar39 = auVar12[3] ^ auVar52[3] ^ auVar11[3] ^ auVar19[3];
  bVar40 = auVar12[4] ^ auVar52[4] ^ auVar11[4] ^ auVar19[4];
  bVar41 = auVar12[5] ^ auVar52[5] ^ auVar11[5] ^ auVar19[5];
  bVar42 = auVar12[6] ^ auVar52[6] ^ auVar11[6] ^ auVar19[6];
  bVar43 = auVar12[7] ^ auVar52[7] ^ auVar11[7] ^ auVar19[7];
  bVar44 = auVar12[8] ^ auVar52[8] ^ auVar11[8] ^ auVar19[8];
  bVar45 = auVar12[9] ^ auVar52[9] ^ auVar11[9] ^ auVar19[9];
  bVar46 = auVar12[10] ^ auVar52[10] ^ auVar11[10] ^ auVar19[10];
  bVar47 = auVar12[0xb] ^ auVar52[0xb] ^ auVar11[0xb] ^ auVar19[0xb];
  bVar48 = auVar12[0xc] ^ auVar52[0xc] ^ auVar11[0xc] ^ auVar19[0xc];
  bVar49 = auVar12[0xd] ^ auVar52[0xd] ^ auVar11[0xd] ^ auVar19[0xd];
  bVar50 = auVar12[0xe] ^ auVar52[0xe] ^ auVar11[0xe] ^ auVar19[0xe];
  bVar51 = auVar12[0xf] ^ auVar52[0xf] ^ auVar11[0xf] ^ auVar19[0xf];
  auVar59[1] = bVar21;
  auVar59[0] = bVar20;
  auVar59[2] = bVar22;
  auVar59[3] = bVar23;
  auVar59[4] = bVar24;
  auVar59[5] = bVar25;
  auVar59[6] = bVar26;
  auVar59[7] = bVar27;
  auVar59[8] = bVar28;
  auVar59[9] = bVar29;
  auVar59[10] = bVar30;
  auVar59[0xb] = bVar31;
  auVar59[0xc] = bVar32;
  auVar59[0xd] = bVar33;
  auVar59[0xe] = bVar34;
  auVar59[0xf] = bVar35;
  auVar60[1] = bVar21;
  auVar60[0] = bVar20;
  auVar60[2] = bVar22;
  auVar60[3] = bVar23;
  auVar60[4] = bVar24;
  auVar60[5] = bVar25;
  auVar60[6] = bVar26;
  auVar60[7] = bVar27;
  auVar60[8] = bVar28;
  auVar60[9] = bVar29;
  auVar60[10] = bVar30;
  auVar60[0xb] = bVar31;
  auVar60[0xc] = bVar32;
  auVar60[0xd] = bVar33;
  auVar60[0xe] = bVar34;
  auVar60[0xf] = bVar35;
  auVar19 = NEON_ext(auVar59,auVar60,8,1);
  auVar12 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),
                       CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),8);
  auVar63[1] = bVar21;
  auVar63[0] = bVar20;
  auVar63[2] = bVar22;
  auVar63[3] = bVar23;
  auVar63[4] = bVar24;
  auVar63[5] = bVar25;
  auVar63[6] = bVar26;
  auVar63[7] = bVar27;
  auVar63[8] = bVar28;
  auVar63[9] = bVar29;
  auVar63[10] = bVar30;
  auVar63[0xb] = bVar31;
  auVar63[0xc] = bVar32;
  auVar63[0xd] = bVar33;
  auVar63[0xe] = bVar34;
  auVar63[0xf] = bVar35;
  auVar64[1] = bVar21;
  auVar64[0] = bVar20;
  auVar64[2] = bVar22;
  auVar64[3] = bVar23;
  auVar64[4] = bVar24;
  auVar64[5] = bVar25;
  auVar64[6] = bVar26;
  auVar64[7] = bVar27;
  auVar64[8] = bVar28;
  auVar64[9] = bVar29;
  auVar64[10] = bVar30;
  auVar64[0xb] = bVar31;
  auVar64[0xc] = bVar32;
  auVar64[0xd] = bVar33;
  auVar64[0xe] = bVar34;
  auVar64[0xf] = bVar35;
  auVar11 = NEON_pmull2(auVar63,auVar64,8);
  auVar52 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),auVar19._0_8_,8);
  auVar65[1] = bVar21;
  auVar65[0] = bVar20;
  auVar65[2] = bVar22;
  auVar65[3] = bVar23;
  auVar65[4] = bVar24;
  auVar65[5] = bVar25;
  auVar65[6] = bVar26;
  auVar65[7] = bVar27;
  auVar65[8] = bVar28;
  auVar65[9] = bVar29;
  auVar65[10] = bVar30;
  auVar65[0xb] = bVar31;
  auVar65[0xc] = bVar32;
  auVar65[0xd] = bVar33;
  auVar65[0xe] = bVar34;
  auVar65[0xf] = bVar35;
  auVar19 = NEON_pmull2(auVar65,auVar19,8);
  auVar55[0] = auVar19[0] ^ auVar52[0];
  auVar55[1] = auVar19[1] ^ auVar52[1];
  auVar55[2] = auVar19[2] ^ auVar52[2];
  auVar55[3] = auVar19[3] ^ auVar52[3];
  auVar55[4] = auVar19[4] ^ auVar52[4];
  auVar55[5] = auVar19[5] ^ auVar52[5];
  auVar55[6] = auVar19[6] ^ auVar52[6];
  auVar55[7] = auVar19[7] ^ auVar52[7];
  auVar55[8] = auVar19[8] ^ auVar52[8];
  auVar55[9] = auVar19[9] ^ auVar52[9];
  auVar55[10] = auVar19[10] ^ auVar52[10];
  auVar55[0xb] = auVar19[0xb] ^ auVar52[0xb];
  auVar55[0xc] = auVar19[0xc] ^ auVar52[0xc];
  auVar55[0xd] = auVar19[0xd] ^ auVar52[0xd];
  auVar55[0xe] = auVar19[0xe] ^ auVar52[0xe];
  auVar55[0xf] = auVar19[0xf] ^ auVar52[0xf];
  auVar63 = NEON_ext(in_q31,auVar55,8,1);
  auVar19 = NEON_ext(auVar55,in_q31,8,1);
  auVar15[0] = auVar11[0] ^ auVar19[0];
  auVar15[1] = auVar11[1] ^ auVar19[1];
  auVar15[2] = auVar11[2] ^ auVar19[2];
  auVar15[3] = auVar11[3] ^ auVar19[3];
  auVar15[4] = auVar11[4] ^ auVar19[4];
  auVar15[5] = auVar11[5] ^ auVar19[5];
  auVar15[6] = auVar11[6] ^ auVar19[6];
  auVar15[7] = auVar11[7] ^ auVar19[7];
  auVar15[8] = auVar11[8] ^ auVar19[8];
  auVar15[9] = auVar11[9] ^ auVar19[9];
  auVar15[10] = auVar11[10] ^ auVar19[10];
  auVar15[0xb] = auVar11[0xb] ^ auVar19[0xb];
  auVar15[0xc] = auVar11[0xc] ^ auVar19[0xc];
  auVar15[0xd] = auVar11[0xd] ^ auVar19[0xd];
  auVar15[0xe] = auVar11[0xe] ^ auVar19[0xe];
  auVar15[0xf] = auVar11[0xf] ^ auVar19[0xf];
  auVar19._8_8_ = 0x87;
  auVar19._0_8_ = 0x87;
  auVar11 = NEON_pmull2(auVar15,auVar19,8);
  auVar19 = NEON_ext(auVar11,in_q31,8,1);
  auVar56 = NEON_ext(in_q31,auVar11,8,1);
  auVar57 = NEON_pmull(CONCAT17(auVar15[7] ^ auVar19[7],
                                CONCAT16(auVar15[6] ^ auVar19[6],
                                         CONCAT15(auVar15[5] ^ auVar19[5],
                                                  CONCAT14(auVar15[4] ^ auVar19[4],
                                                           CONCAT13(auVar15[3] ^ auVar19[3],
                                                                    CONCAT12(auVar15[2] ^ auVar19[2]
                                                                             ,CONCAT11(auVar15[1] ^
                                                                                       auVar19[1],
                                                                                       auVar15[0] ^
                                                                                       auVar19[0])))
                                                          )))),0x87,8);
  auVar3[1] = bVar37;
  auVar3[0] = bVar36;
  auVar3[2] = bVar38;
  auVar3[3] = bVar39;
  auVar3[4] = bVar40;
  auVar3[5] = bVar41;
  auVar3[6] = bVar42;
  auVar3[7] = bVar43;
  auVar3[8] = bVar44;
  auVar3[9] = bVar45;
  auVar3[10] = bVar46;
  auVar3[0xb] = bVar47;
  auVar3[0xc] = bVar48;
  auVar3[0xd] = bVar49;
  auVar3[0xe] = bVar50;
  auVar3[0xf] = bVar51;
  auVar4[1] = bVar37;
  auVar4[0] = bVar36;
  auVar4[2] = bVar38;
  auVar4[3] = bVar39;
  auVar4[4] = bVar40;
  auVar4[5] = bVar41;
  auVar4[6] = bVar42;
  auVar4[7] = bVar43;
  auVar4[8] = bVar44;
  auVar4[9] = bVar45;
  auVar4[10] = bVar46;
  auVar4[0xb] = bVar47;
  auVar4[0xc] = bVar48;
  auVar4[0xd] = bVar49;
  auVar4[0xe] = bVar50;
  auVar4[0xf] = bVar51;
  auVar52 = NEON_ext(auVar3,auVar4,8,1);
  auVar11 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),
                       CONCAT17(bVar43,CONCAT16(bVar42,CONCAT15(bVar41,CONCAT14(bVar40,CONCAT13(
                                                  bVar39,CONCAT12(bVar38,CONCAT11(bVar37,bVar36)))))
                                               )),8);
  auVar1[1] = bVar21;
  auVar1[0] = bVar20;
  auVar1[2] = bVar22;
  auVar1[3] = bVar23;
  auVar1[4] = bVar24;
  auVar1[5] = bVar25;
  auVar1[6] = bVar26;
  auVar1[7] = bVar27;
  auVar1[8] = bVar28;
  auVar1[9] = bVar29;
  auVar1[10] = bVar30;
  auVar1[0xb] = bVar31;
  auVar1[0xc] = bVar32;
  auVar1[0xd] = bVar33;
  auVar1[0xe] = bVar34;
  auVar1[0xf] = bVar35;
  auVar5[1] = bVar37;
  auVar5[0] = bVar36;
  auVar5[2] = bVar38;
  auVar5[3] = bVar39;
  auVar5[4] = bVar40;
  auVar5[5] = bVar41;
  auVar5[6] = bVar42;
  auVar5[7] = bVar43;
  auVar5[8] = bVar44;
  auVar5[9] = bVar45;
  auVar5[10] = bVar46;
  auVar5[0xb] = bVar47;
  auVar5[0xc] = bVar48;
  auVar5[0xd] = bVar49;
  auVar5[0xe] = bVar50;
  auVar5[0xf] = bVar51;
  auVar19 = NEON_pmull2(auVar1,auVar5,8);
  auVar62 = NEON_pmull(CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(
                                                  bVar23,CONCAT12(bVar22,CONCAT11(bVar21,bVar20)))))
                                               )),auVar52._0_8_,8);
  auVar2[1] = bVar21;
  auVar2[0] = bVar20;
  auVar2[2] = bVar22;
  auVar2[3] = bVar23;
  auVar2[4] = bVar24;
  auVar2[5] = bVar25;
  auVar2[6] = bVar26;
  auVar2[7] = bVar27;
  auVar2[8] = bVar28;
  auVar2[9] = bVar29;
  auVar2[10] = bVar30;
  auVar2[0xb] = bVar31;
  auVar2[0xc] = bVar32;
  auVar2[0xd] = bVar33;
  auVar2[0xe] = bVar34;
  auVar2[0xf] = bVar35;
  auVar52 = NEON_pmull2(auVar2,auVar52,8);
  auVar58[0] = auVar52[0] ^ auVar62[0];
  auVar58[1] = auVar52[1] ^ auVar62[1];
  auVar58[2] = auVar52[2] ^ auVar62[2];
  auVar58[3] = auVar52[3] ^ auVar62[3];
  auVar58[4] = auVar52[4] ^ auVar62[4];
  auVar58[5] = auVar52[5] ^ auVar62[5];
  auVar58[6] = auVar52[6] ^ auVar62[6];
  auVar58[7] = auVar52[7] ^ auVar62[7];
  auVar58[8] = auVar52[8] ^ auVar62[8];
  auVar58[9] = auVar52[9] ^ auVar62[9];
  auVar58[10] = auVar52[10] ^ auVar62[10];
  auVar58[0xb] = auVar52[0xb] ^ auVar62[0xb];
  auVar58[0xc] = auVar52[0xc] ^ auVar62[0xc];
  auVar58[0xd] = auVar52[0xd] ^ auVar62[0xd];
  auVar58[0xe] = auVar52[0xe] ^ auVar62[0xe];
  auVar58[0xf] = auVar52[0xf] ^ auVar62[0xf];
  auVar64 = NEON_ext(in_q31,auVar58,8,1);
  auVar52 = NEON_ext(auVar58,in_q31,8,1);
  auVar16[0] = auVar19[0] ^ auVar52[0];
  auVar16[1] = auVar19[1] ^ auVar52[1];
  auVar16[2] = auVar19[2] ^ auVar52[2];
  auVar16[3] = auVar19[3] ^ auVar52[3];
  auVar16[4] = auVar19[4] ^ auVar52[4];
  auVar16[5] = auVar19[5] ^ auVar52[5];
  auVar16[6] = auVar19[6] ^ auVar52[6];
  auVar16[7] = auVar19[7] ^ auVar52[7];
  auVar16[8] = auVar19[8] ^ auVar52[8];
  auVar16[9] = auVar19[9] ^ auVar52[9];
  auVar16[10] = auVar19[10] ^ auVar52[10];
  auVar16[0xb] = auVar19[0xb] ^ auVar52[0xb];
  auVar16[0xc] = auVar19[0xc] ^ auVar52[0xc];
  auVar16[0xd] = auVar19[0xd] ^ auVar52[0xd];
  auVar16[0xe] = auVar19[0xe] ^ auVar52[0xe];
  auVar16[0xf] = auVar19[0xf] ^ auVar52[0xf];
  auVar52._8_8_ = 0x87;
  auVar52._0_8_ = 0x87;
  auVar19 = NEON_pmull2(auVar16,auVar52,8);
  auVar52 = NEON_ext(auVar19,in_q31,8,1);
  auVar59 = NEON_ext(in_q31,auVar19,8,1);
  auVar60 = NEON_pmull(CONCAT17(auVar16[7] ^ auVar52[7],
                                CONCAT16(auVar16[6] ^ auVar52[6],
                                         CONCAT15(auVar16[5] ^ auVar52[5],
                                                  CONCAT14(auVar16[4] ^ auVar52[4],
                                                           CONCAT13(auVar16[3] ^ auVar52[3],
                                                                    CONCAT12(auVar16[2] ^ auVar52[2]
                                                                             ,CONCAT11(auVar16[1] ^
                                                                                       auVar52[1],
                                                                                       auVar16[0] ^
                                                                                       auVar52[0])))
                                                          )))),0x87,8);
  auVar6[1] = bVar37;
  auVar6[0] = bVar36;
  auVar6[2] = bVar38;
  auVar6[3] = bVar39;
  auVar6[4] = bVar40;
  auVar6[5] = bVar41;
  auVar6[6] = bVar42;
  auVar6[7] = bVar43;
  auVar6[8] = bVar44;
  auVar6[9] = bVar45;
  auVar6[10] = bVar46;
  auVar6[0xb] = bVar47;
  auVar6[0xc] = bVar48;
  auVar6[0xd] = bVar49;
  auVar6[0xe] = bVar50;
  auVar6[0xf] = bVar51;
  auVar7[1] = bVar37;
  auVar7[0] = bVar36;
  auVar7[2] = bVar38;
  auVar7[3] = bVar39;
  auVar7[4] = bVar40;
  auVar7[5] = bVar41;
  auVar7[6] = bVar42;
  auVar7[7] = bVar43;
  auVar7[8] = bVar44;
  auVar7[9] = bVar45;
  auVar7[10] = bVar46;
  auVar7[0xb] = bVar47;
  auVar7[0xc] = bVar48;
  auVar7[0xd] = bVar49;
  auVar7[0xe] = bVar50;
  auVar7[0xf] = bVar51;
  auVar62 = NEON_ext(auVar6,auVar7,8,1);
  auVar19 = NEON_pmull(CONCAT17(bVar43,CONCAT16(bVar42,CONCAT15(bVar41,CONCAT14(bVar40,CONCAT13(
                                                  bVar39,CONCAT12(bVar38,CONCAT11(bVar37,bVar36)))))
                                               )),
                       CONCAT17(bVar43,CONCAT16(bVar42,CONCAT15(bVar41,CONCAT14(bVar40,CONCAT13(
                                                  bVar39,CONCAT12(bVar38,CONCAT11(bVar37,bVar36)))))
                                               )),8);
  auVar8[1] = bVar37;
  auVar8[0] = bVar36;
  auVar8[2] = bVar38;
  auVar8[3] = bVar39;
  auVar8[4] = bVar40;
  auVar8[5] = bVar41;
  auVar8[6] = bVar42;
  auVar8[7] = bVar43;
  auVar8[8] = bVar44;
  auVar8[9] = bVar45;
  auVar8[10] = bVar46;
  auVar8[0xb] = bVar47;
  auVar8[0xc] = bVar48;
  auVar8[0xd] = bVar49;
  auVar8[0xe] = bVar50;
  auVar8[0xf] = bVar51;
  auVar9[1] = bVar37;
  auVar9[0] = bVar36;
  auVar9[2] = bVar38;
  auVar9[3] = bVar39;
  auVar9[4] = bVar40;
  auVar9[5] = bVar41;
  auVar9[6] = bVar42;
  auVar9[7] = bVar43;
  auVar9[8] = bVar44;
  auVar9[9] = bVar45;
  auVar9[10] = bVar46;
  auVar9[0xb] = bVar47;
  auVar9[0xc] = bVar48;
  auVar9[0xd] = bVar49;
  auVar9[0xe] = bVar50;
  auVar9[0xf] = bVar51;
  auVar52 = NEON_pmull2(auVar8,auVar9,8);
  auVar65 = NEON_pmull(CONCAT17(bVar43,CONCAT16(bVar42,CONCAT15(bVar41,CONCAT14(bVar40,CONCAT13(
                                                  bVar39,CONCAT12(bVar38,CONCAT11(bVar37,bVar36)))))
                                               )),auVar62._0_8_,8);
  auVar10[1] = bVar37;
  auVar10[0] = bVar36;
  auVar10[2] = bVar38;
  auVar10[3] = bVar39;
  auVar10[4] = bVar40;
  auVar10[5] = bVar41;
  auVar10[6] = bVar42;
  auVar10[7] = bVar43;
  auVar10[8] = bVar44;
  auVar10[9] = bVar45;
  auVar10[10] = bVar46;
  auVar10[0xb] = bVar47;
  auVar10[0xc] = bVar48;
  auVar10[0xd] = bVar49;
  auVar10[0xe] = bVar50;
  auVar10[0xf] = bVar51;
  auVar62 = NEON_pmull2(auVar10,auVar62,8);
  auVar61[0] = auVar62[0] ^ auVar65[0];
  auVar61[1] = auVar62[1] ^ auVar65[1];
  auVar61[2] = auVar62[2] ^ auVar65[2];
  auVar61[3] = auVar62[3] ^ auVar65[3];
  auVar61[4] = auVar62[4] ^ auVar65[4];
  auVar61[5] = auVar62[5] ^ auVar65[5];
  auVar61[6] = auVar62[6] ^ auVar65[6];
  auVar61[7] = auVar62[7] ^ auVar65[7];
  auVar61[8] = auVar62[8] ^ auVar65[8];
  auVar61[9] = auVar62[9] ^ auVar65[9];
  auVar61[10] = auVar62[10] ^ auVar65[10];
  auVar61[0xb] = auVar62[0xb] ^ auVar65[0xb];
  auVar61[0xc] = auVar62[0xc] ^ auVar65[0xc];
  auVar61[0xd] = auVar62[0xd] ^ auVar65[0xd];
  auVar61[0xe] = auVar62[0xe] ^ auVar65[0xe];
  auVar61[0xf] = auVar62[0xf] ^ auVar65[0xf];
  auVar65 = NEON_ext(in_q31,auVar61,8,1);
  auVar62 = NEON_ext(auVar61,in_q31,8,1);
  auVar17[0] = auVar52[0] ^ auVar62[0];
  auVar17[1] = auVar52[1] ^ auVar62[1];
  auVar17[2] = auVar52[2] ^ auVar62[2];
  auVar17[3] = auVar52[3] ^ auVar62[3];
  auVar17[4] = auVar52[4] ^ auVar62[4];
  auVar17[5] = auVar52[5] ^ auVar62[5];
  auVar17[6] = auVar52[6] ^ auVar62[6];
  auVar17[7] = auVar52[7] ^ auVar62[7];
  auVar17[8] = auVar52[8] ^ auVar62[8];
  auVar17[9] = auVar52[9] ^ auVar62[9];
  auVar17[10] = auVar52[10] ^ auVar62[10];
  auVar17[0xb] = auVar52[0xb] ^ auVar62[0xb];
  auVar17[0xc] = auVar52[0xc] ^ auVar62[0xc];
  auVar17[0xd] = auVar52[0xd] ^ auVar62[0xd];
  auVar17[0xe] = auVar52[0xe] ^ auVar62[0xe];
  auVar17[0xf] = auVar52[0xf] ^ auVar62[0xf];
  auVar62._8_8_ = 0x87;
  auVar62._0_8_ = 0x87;
  auVar52 = NEON_pmull2(auVar17,auVar62,8);
  auVar62 = NEON_ext(auVar52,in_q31,8,1);
  auVar52 = NEON_ext(in_q31,auVar52,8,1);
  auVar62 = NEON_pmull(CONCAT17(auVar17[7] ^ auVar62[7],
                                CONCAT16(auVar17[6] ^ auVar62[6],
                                         CONCAT15(auVar17[5] ^ auVar62[5],
                                                  CONCAT14(auVar17[4] ^ auVar62[4],
                                                           CONCAT13(auVar17[3] ^ auVar62[3],
                                                                    CONCAT12(auVar17[2] ^ auVar62[2]
                                                                             ,CONCAT11(auVar17[1] ^
                                                                                       auVar62[1],
                                                                                       auVar17[0] ^
                                                                                       auVar62[0])))
                                                          )))),0x87,8);
  *param_2 = bVar20;
  param_2[1] = bVar21;
  param_2[2] = bVar22;
  param_2[3] = bVar23;
  param_2[4] = bVar24;
  param_2[5] = bVar25;
  param_2[6] = bVar26;
  param_2[7] = bVar27;
  param_2[8] = bVar28;
  param_2[9] = bVar29;
  param_2[10] = bVar30;
  param_2[0xb] = bVar31;
  param_2[0xc] = bVar32;
  param_2[0xd] = bVar33;
  param_2[0xe] = bVar34;
  param_2[0xf] = bVar35;
  param_2[0x10] = bVar36;
  param_2[0x11] = bVar37;
  param_2[0x12] = bVar38;
  param_2[0x13] = bVar39;
  param_2[0x14] = bVar40;
  param_2[0x15] = bVar41;
  param_2[0x16] = bVar42;
  param_2[0x17] = bVar43;
  param_2[0x18] = bVar44;
  param_2[0x19] = bVar45;
  param_2[0x1a] = bVar46;
  param_2[0x1b] = bVar47;
  param_2[0x1c] = bVar48;
  param_2[0x1d] = bVar49;
  param_2[0x1e] = bVar50;
  param_2[0x1f] = bVar51;
  param_2[0x20] = auVar12[0] ^ auVar63[0] ^ auVar56[0] ^ auVar57[0];
  param_2[0x21] = auVar12[1] ^ auVar63[1] ^ auVar56[1] ^ auVar57[1];
  param_2[0x22] = auVar12[2] ^ auVar63[2] ^ auVar56[2] ^ auVar57[2];
  param_2[0x23] = auVar12[3] ^ auVar63[3] ^ auVar56[3] ^ auVar57[3];
  param_2[0x24] = auVar12[4] ^ auVar63[4] ^ auVar56[4] ^ auVar57[4];
  param_2[0x25] = auVar12[5] ^ auVar63[5] ^ auVar56[5] ^ auVar57[5];
  param_2[0x26] = auVar12[6] ^ auVar63[6] ^ auVar56[6] ^ auVar57[6];
  param_2[0x27] = auVar12[7] ^ auVar63[7] ^ auVar56[7] ^ auVar57[7];
  param_2[0x28] = auVar12[8] ^ auVar63[8] ^ auVar56[8] ^ auVar57[8];
  param_2[0x29] = auVar12[9] ^ auVar63[9] ^ auVar56[9] ^ auVar57[9];
  param_2[0x2a] = auVar12[10] ^ auVar63[10] ^ auVar56[10] ^ auVar57[10];
  param_2[0x2b] = auVar12[0xb] ^ auVar63[0xb] ^ auVar56[0xb] ^ auVar57[0xb];
  param_2[0x2c] = auVar12[0xc] ^ auVar63[0xc] ^ auVar56[0xc] ^ auVar57[0xc];
  param_2[0x2d] = auVar12[0xd] ^ auVar63[0xd] ^ auVar56[0xd] ^ auVar57[0xd];
  param_2[0x2e] = auVar12[0xe] ^ auVar63[0xe] ^ auVar56[0xe] ^ auVar57[0xe];
  param_2[0x2f] = auVar12[0xf] ^ auVar63[0xf] ^ auVar56[0xf] ^ auVar57[0xf];
  param_2[0x30] = auVar11[0] ^ auVar64[0] ^ auVar59[0] ^ auVar60[0];
  param_2[0x31] = auVar11[1] ^ auVar64[1] ^ auVar59[1] ^ auVar60[1];
  param_2[0x32] = auVar11[2] ^ auVar64[2] ^ auVar59[2] ^ auVar60[2];
  param_2[0x33] = auVar11[3] ^ auVar64[3] ^ auVar59[3] ^ auVar60[3];
  param_2[0x34] = auVar11[4] ^ auVar64[4] ^ auVar59[4] ^ auVar60[4];
  param_2[0x35] = auVar11[5] ^ auVar64[5] ^ auVar59[5] ^ auVar60[5];
  param_2[0x36] = auVar11[6] ^ auVar64[6] ^ auVar59[6] ^ auVar60[6];
  param_2[0x37] = auVar11[7] ^ auVar64[7] ^ auVar59[7] ^ auVar60[7];
  param_2[0x38] = auVar11[8] ^ auVar64[8] ^ auVar59[8] ^ auVar60[8];
  param_2[0x39] = auVar11[9] ^ auVar64[9] ^ auVar59[9] ^ auVar60[9];
  param_2[0x3a] = auVar11[10] ^ auVar64[10] ^ auVar59[10] ^ auVar60[10];
  param_2[0x3b] = auVar11[0xb] ^ auVar64[0xb] ^ auVar59[0xb] ^ auVar60[0xb];
  param_2[0x3c] = auVar11[0xc] ^ auVar64[0xc] ^ auVar59[0xc] ^ auVar60[0xc];
  param_2[0x3d] = auVar11[0xd] ^ auVar64[0xd] ^ auVar59[0xd] ^ auVar60[0xd];
  param_2[0x3e] = auVar11[0xe] ^ auVar64[0xe] ^ auVar59[0xe] ^ auVar60[0xe];
  param_2[0x3f] = auVar11[0xf] ^ auVar64[0xf] ^ auVar59[0xf] ^ auVar60[0xf];
  param_2[0x40] = auVar19[0] ^ auVar65[0] ^ auVar52[0] ^ auVar62[0];
  param_2[0x41] = auVar19[1] ^ auVar65[1] ^ auVar52[1] ^ auVar62[1];
  param_2[0x42] = auVar19[2] ^ auVar65[2] ^ auVar52[2] ^ auVar62[2];
  param_2[0x43] = auVar19[3] ^ auVar65[3] ^ auVar52[3] ^ auVar62[3];
  param_2[0x44] = auVar19[4] ^ auVar65[4] ^ auVar52[4] ^ auVar62[4];
  param_2[0x45] = auVar19[5] ^ auVar65[5] ^ auVar52[5] ^ auVar62[5];
  param_2[0x46] = auVar19[6] ^ auVar65[6] ^ auVar52[6] ^ auVar62[6];
  param_2[0x47] = auVar19[7] ^ auVar65[7] ^ auVar52[7] ^ auVar62[7];
  param_2[0x48] = auVar19[8] ^ auVar65[8] ^ auVar52[8] ^ auVar62[8];
  param_2[0x49] = auVar19[9] ^ auVar65[9] ^ auVar52[9] ^ auVar62[9];
  param_2[0x4a] = auVar19[10] ^ auVar65[10] ^ auVar52[10] ^ auVar62[10];
  param_2[0x4b] = auVar19[0xb] ^ auVar65[0xb] ^ auVar52[0xb] ^ auVar62[0xb];
  param_2[0x4c] = auVar19[0xc] ^ auVar65[0xc] ^ auVar52[0xc] ^ auVar62[0xc];
  param_2[0x4d] = auVar19[0xd] ^ auVar65[0xd] ^ auVar52[0xd] ^ auVar62[0xd];
  param_2[0x4e] = auVar19[0xe] ^ auVar65[0xe] ^ auVar52[0xe] ^ auVar62[0xe];
  param_2[0x4f] = auVar19[0xf] ^ auVar65[0xf] ^ auVar52[0xf] ^ auVar62[0xf];
  return;
}

