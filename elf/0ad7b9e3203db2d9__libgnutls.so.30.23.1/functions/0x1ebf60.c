// 功能：功能未能确认；可见对 NEON_rev64、NEON_ext 的调用。
// rea decompile_all
// name: FUN_001ebf60
// address: 0x1ebf60
// body: available
// range: 0x1ebf60-0x1ec0bb inclusive
// range: 0x1ec0c0-0x1ec14b inclusive
// range: 0x1ec150-0x1ec36b inclusive
// range: 0x1ec370-0x1ec403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ebf60(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 ulong param_4)

{
  long lVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  byte bVar16;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 uVar64;
  undefined8 uVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  byte bVar68;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  undefined1 auVar69 [16];
  byte bVar85;
  undefined1 auVar70 [16];
  byte bVar86;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  undefined1 auVar87 [16];
  byte bVar103;
  undefined1 auVar88 [16];
  
  if (0x3f < param_4) {
    uVar57 = *(undefined8 *)*param_2;
    pauVar11 = param_2 + 1;
    uVar58 = *(undefined8 *)*pauVar11;
    pauVar4 = param_2 + 2;
    uVar59 = *(undefined8 *)*pauVar4;
    pauVar5 = param_2 + 3;
    uVar64 = *(undefined8 *)*pauVar5;
    pauVar6 = param_2 + 4;
    uVar65 = *(undefined8 *)*pauVar6;
    pauVar7 = param_2 + 5;
    pauVar12 = param_3 + 4;
    auVar17 = NEON_rev64(*param_1,1);
    auVar51 = NEON_rev64(param_3[1],1);
    auVar55 = NEON_rev64(param_3[2],1);
    auVar44 = NEON_rev64(param_3[3],1);
    auVar46 = NEON_rev64(*param_3,1);
    auVar47 = NEON_ext(auVar44,auVar44,8,1);
    auVar54 = NEON_ext(auVar55,auVar55,8,1);
    auVar53 = NEON_ext(auVar51,auVar51,8,1);
    auVar66 = NEON_pmull(uVar57,auVar47._0_8_,8);
    auVar87 = NEON_pmull2(*param_2,auVar47,8);
    auVar69 = NEON_pmull(uVar58,CONCAT17(auVar44[7] ^ auVar47[7],
                                         CONCAT16(auVar44[6] ^ auVar47[6],
                                                  CONCAT15(auVar44[5] ^ auVar47[5],
                                                           CONCAT14(auVar44[4] ^ auVar47[4],
                                                                    CONCAT13(auVar44[3] ^ auVar47[3]
                                                                             ,CONCAT12(auVar44[2] ^
                                                                                       auVar47[2],
                                                                                       CONCAT11(
                                                  auVar44[1] ^ auVar47[1],auVar44[0] ^ auVar47[0])))
                                                  )))),8);
    auVar47 = NEON_pmull(uVar59,auVar54._0_8_,8);
    auVar44[0] = auVar55[0] ^ auVar54[0];
    auVar44[1] = auVar55[1] ^ auVar54[1];
    auVar44[2] = auVar55[2] ^ auVar54[2];
    auVar44[3] = auVar55[3] ^ auVar54[3];
    auVar44[4] = auVar55[4] ^ auVar54[4];
    auVar44[5] = auVar55[5] ^ auVar54[5];
    auVar44[6] = auVar55[6] ^ auVar54[6];
    auVar44[7] = auVar55[7] ^ auVar54[7];
    auVar44[8] = auVar55[8] ^ auVar54[8];
    auVar44[9] = auVar55[9] ^ auVar54[9];
    auVar44[10] = auVar55[10] ^ auVar54[10];
    auVar44[0xb] = auVar55[0xb] ^ auVar54[0xb];
    auVar44[0xc] = auVar55[0xc] ^ auVar54[0xc];
    auVar44[0xd] = auVar55[0xd] ^ auVar54[0xd];
    auVar44[0xe] = auVar55[0xe] ^ auVar54[0xe];
    auVar44[0xf] = auVar55[0xf] ^ auVar54[0xf];
    auVar62 = NEON_pmull2(*pauVar4,auVar54,8);
    auVar55 = NEON_pmull2(*pauVar11,auVar44,8);
    auVar44 = NEON_pmull(uVar64,auVar53._0_8_,8);
    auVar54 = NEON_pmull2(*pauVar5,auVar53,8);
    auVar51 = NEON_pmull(uVar65,CONCAT17(auVar51[7] ^ auVar53[7],
                                         CONCAT16(auVar51[6] ^ auVar53[6],
                                                  CONCAT15(auVar51[5] ^ auVar53[5],
                                                           CONCAT14(auVar51[4] ^ auVar53[4],
                                                                    CONCAT13(auVar51[3] ^ auVar53[3]
                                                                             ,CONCAT12(auVar51[2] ^
                                                                                       auVar53[2],
                                                                                       CONCAT11(
                                                  auVar51[1] ^ auVar53[1],auVar51[0] ^ auVar53[0])))
                                                  )))),8);
    bVar16 = auVar66[0] ^ auVar47[0] ^ auVar44[0];
    bVar26 = auVar66[1] ^ auVar47[1] ^ auVar44[1];
    bVar27 = auVar66[2] ^ auVar47[2] ^ auVar44[2];
    bVar28 = auVar66[3] ^ auVar47[3] ^ auVar44[3];
    bVar29 = auVar66[4] ^ auVar47[4] ^ auVar44[4];
    bVar30 = auVar66[5] ^ auVar47[5] ^ auVar44[5];
    bVar31 = auVar66[6] ^ auVar47[6] ^ auVar44[6];
    bVar32 = auVar66[7] ^ auVar47[7] ^ auVar44[7];
    bVar33 = auVar66[8] ^ auVar47[8] ^ auVar44[8];
    bVar34 = auVar66[9] ^ auVar47[9] ^ auVar44[9];
    bVar35 = auVar66[10] ^ auVar47[10] ^ auVar44[10];
    bVar36 = auVar66[0xb] ^ auVar47[0xb] ^ auVar44[0xb];
    bVar37 = auVar66[0xc] ^ auVar47[0xc] ^ auVar44[0xc];
    bVar38 = auVar66[0xd] ^ auVar47[0xd] ^ auVar44[0xd];
    bVar39 = auVar66[0xe] ^ auVar47[0xe] ^ auVar44[0xe];
    bVar40 = auVar66[0xf] ^ auVar47[0xf] ^ auVar44[0xf];
    bVar86 = auVar87[0] ^ auVar62[0] ^ auVar54[0];
    bVar89 = auVar87[1] ^ auVar62[1] ^ auVar54[1];
    bVar90 = auVar87[2] ^ auVar62[2] ^ auVar54[2];
    bVar91 = auVar87[3] ^ auVar62[3] ^ auVar54[3];
    bVar92 = auVar87[4] ^ auVar62[4] ^ auVar54[4];
    bVar93 = auVar87[5] ^ auVar62[5] ^ auVar54[5];
    bVar94 = auVar87[6] ^ auVar62[6] ^ auVar54[6];
    bVar95 = auVar87[7] ^ auVar62[7] ^ auVar54[7];
    bVar96 = auVar87[8] ^ auVar62[8] ^ auVar54[8];
    bVar97 = auVar87[9] ^ auVar62[9] ^ auVar54[9];
    bVar98 = auVar87[10] ^ auVar62[10] ^ auVar54[10];
    bVar99 = auVar87[0xb] ^ auVar62[0xb] ^ auVar54[0xb];
    bVar100 = auVar87[0xc] ^ auVar62[0xc] ^ auVar54[0xc];
    bVar101 = auVar87[0xd] ^ auVar62[0xd] ^ auVar54[0xd];
    bVar102 = auVar87[0xe] ^ auVar62[0xe] ^ auVar54[0xe];
    bVar103 = auVar87[0xf] ^ auVar62[0xf] ^ auVar54[0xf];
    bVar68 = auVar69[0] ^ auVar55[0] ^ auVar51[0];
    bVar71 = auVar69[1] ^ auVar55[1] ^ auVar51[1];
    bVar72 = auVar69[2] ^ auVar55[2] ^ auVar51[2];
    bVar73 = auVar69[3] ^ auVar55[3] ^ auVar51[3];
    bVar74 = auVar69[4] ^ auVar55[4] ^ auVar51[4];
    bVar75 = auVar69[5] ^ auVar55[5] ^ auVar51[5];
    bVar76 = auVar69[6] ^ auVar55[6] ^ auVar51[6];
    bVar77 = auVar69[7] ^ auVar55[7] ^ auVar51[7];
    bVar78 = auVar69[8] ^ auVar55[8] ^ auVar51[8];
    bVar79 = auVar69[9] ^ auVar55[9] ^ auVar51[9];
    bVar80 = auVar69[10] ^ auVar55[10] ^ auVar51[10];
    bVar81 = auVar69[0xb] ^ auVar55[0xb] ^ auVar51[0xb];
    bVar82 = auVar69[0xc] ^ auVar55[0xc] ^ auVar51[0xc];
    bVar83 = auVar69[0xd] ^ auVar55[0xd] ^ auVar51[0xd];
    bVar84 = auVar69[0xe] ^ auVar55[0xe] ^ auVar51[0xe];
    bVar85 = auVar69[0xf] ^ auVar55[0xf] ^ auVar51[0xf];
    uVar14 = param_4 - 0x80;
    if (0x7f < param_4) {
      do {
        auVar66[0] = auVar46[0] ^ auVar17[0];
        auVar66[1] = auVar46[1] ^ auVar17[1];
        auVar66[2] = auVar46[2] ^ auVar17[2];
        auVar66[3] = auVar46[3] ^ auVar17[3];
        auVar66[4] = auVar46[4] ^ auVar17[4];
        auVar66[5] = auVar46[5] ^ auVar17[5];
        auVar66[6] = auVar46[6] ^ auVar17[6];
        auVar66[7] = auVar46[7] ^ auVar17[7];
        auVar66[8] = auVar46[8] ^ auVar17[8];
        auVar66[9] = auVar46[9] ^ auVar17[9];
        auVar66[10] = auVar46[10] ^ auVar17[10];
        auVar66[0xb] = auVar46[0xb] ^ auVar17[0xb];
        auVar66[0xc] = auVar46[0xc] ^ auVar17[0xc];
        auVar66[0xd] = auVar46[0xd] ^ auVar17[0xd];
        auVar66[0xe] = auVar46[0xe] ^ auVar17[0xe];
        auVar66[0xf] = auVar46[0xf] ^ auVar17[0xf];
        auVar17 = *pauVar12;
        pauVar8 = pauVar12 + 1;
        pauVar9 = pauVar12 + 2;
        pauVar10 = pauVar12 + 3;
        pauVar12 = pauVar12 + 4;
        auVar51 = NEON_ext(auVar66,auVar66,8,1);
        auVar53 = NEON_rev64(*pauVar8,1);
        auVar54 = NEON_rev64(*pauVar9,1);
        auVar62 = NEON_rev64(*pauVar10,1);
        auVar46 = NEON_rev64(auVar17,1);
        auVar17 = NEON_pmull(*(undefined8 *)*pauVar7,auVar51._0_8_,8);
        auVar69[0] = auVar66[0] ^ auVar51[0];
        auVar69[1] = auVar66[1] ^ auVar51[1];
        auVar69[2] = auVar66[2] ^ auVar51[2];
        auVar69[3] = auVar66[3] ^ auVar51[3];
        auVar69[4] = auVar66[4] ^ auVar51[4];
        auVar69[5] = auVar66[5] ^ auVar51[5];
        auVar69[6] = auVar66[6] ^ auVar51[6];
        auVar69[7] = auVar66[7] ^ auVar51[7];
        auVar69[8] = auVar66[8] ^ auVar51[8];
        auVar69[9] = auVar66[9] ^ auVar51[9];
        auVar69[10] = auVar66[10] ^ auVar51[10];
        auVar69[0xb] = auVar66[0xb] ^ auVar51[0xb];
        auVar69[0xc] = auVar66[0xc] ^ auVar51[0xc];
        auVar69[0xd] = auVar66[0xd] ^ auVar51[0xd];
        auVar69[0xe] = auVar66[0xe] ^ auVar51[0xe];
        auVar69[0xf] = auVar66[0xf] ^ auVar51[0xf];
        auVar55 = NEON_pmull2(*pauVar7,auVar51,8);
        auVar66 = NEON_ext(auVar62,auVar62,8,1);
        auVar44 = NEON_pmull2(*pauVar6,auVar69,8);
        bVar16 = auVar17[0] ^ bVar16;
        bVar26 = auVar17[1] ^ bVar26;
        bVar27 = auVar17[2] ^ bVar27;
        bVar28 = auVar17[3] ^ bVar28;
        bVar29 = auVar17[4] ^ bVar29;
        bVar30 = auVar17[5] ^ bVar30;
        bVar31 = auVar17[6] ^ bVar31;
        bVar32 = auVar17[7] ^ bVar32;
        auVar51._0_8_ =
             CONCAT17(bVar32,CONCAT16(bVar31,CONCAT15(bVar30,CONCAT14(bVar29,CONCAT13(bVar28,
                                                  CONCAT12(bVar27,CONCAT11(bVar26,bVar16)))))));
        auVar51[8] = auVar17[8] ^ bVar33;
        auVar51[9] = auVar17[9] ^ bVar34;
        auVar51[10] = auVar17[10] ^ bVar35;
        auVar51[0xb] = auVar17[0xb] ^ bVar36;
        auVar51[0xc] = auVar17[0xc] ^ bVar37;
        auVar51[0xd] = auVar17[0xd] ^ bVar38;
        auVar51[0xe] = auVar17[0xe] ^ bVar39;
        auVar51[0xf] = auVar17[0xf] ^ bVar40;
        auVar47[0] = auVar55[0] ^ bVar86;
        auVar47[1] = auVar55[1] ^ bVar89;
        auVar47[2] = auVar55[2] ^ bVar90;
        auVar47[3] = auVar55[3] ^ bVar91;
        auVar47[4] = auVar55[4] ^ bVar92;
        auVar47[5] = auVar55[5] ^ bVar93;
        auVar47[6] = auVar55[6] ^ bVar94;
        auVar47[7] = auVar55[7] ^ bVar95;
        auVar47[8] = auVar55[8] ^ bVar96;
        auVar47[9] = auVar55[9] ^ bVar97;
        auVar47[10] = auVar55[10] ^ bVar98;
        auVar47[0xb] = auVar55[0xb] ^ bVar99;
        auVar47[0xc] = auVar55[0xc] ^ bVar100;
        auVar47[0xd] = auVar55[0xd] ^ bVar101;
        auVar47[0xe] = auVar55[0xe] ^ bVar102;
        auVar47[0xf] = auVar55[0xf] ^ bVar103;
        auVar17 = NEON_ext(auVar54,auVar54,8,1);
        auVar60 = NEON_ext(auVar53,auVar53,8,1);
        auVar69 = NEON_ext(auVar51,auVar47,8,1);
        auVar67 = NEON_pmull(uVar57,auVar66._0_8_,8);
        auVar88 = NEON_pmull2(*param_2,auVar66,8);
        auVar70 = NEON_pmull(uVar58,CONCAT17(auVar62[7] ^ auVar66[7],
                                             CONCAT16(auVar62[6] ^ auVar66[6],
                                                      CONCAT15(auVar62[5] ^ auVar66[5],
                                                               CONCAT14(auVar62[4] ^ auVar66[4],
                                                                        CONCAT13(auVar62[3] ^
                                                                                 auVar66[3],
                                                                                 CONCAT12(auVar62[2]
                                                                                          ^ auVar66[
                                                  2],CONCAT11(auVar62[1] ^ auVar66[1],
                                                              auVar62[0] ^ auVar66[0]))))))),8);
        auVar55 = NEON_pmull(auVar51._0_8_,0xc200000000000000,8);
        auVar66 = NEON_pmull(uVar59,auVar17._0_8_,8);
        auVar62[0] = auVar54[0] ^ auVar17[0];
        auVar62[1] = auVar54[1] ^ auVar17[1];
        auVar62[2] = auVar54[2] ^ auVar17[2];
        auVar62[3] = auVar54[3] ^ auVar17[3];
        auVar62[4] = auVar54[4] ^ auVar17[4];
        auVar62[5] = auVar54[5] ^ auVar17[5];
        auVar62[6] = auVar54[6] ^ auVar17[6];
        auVar62[7] = auVar54[7] ^ auVar17[7];
        auVar62[8] = auVar54[8] ^ auVar17[8];
        auVar62[9] = auVar54[9] ^ auVar17[9];
        auVar62[10] = auVar54[10] ^ auVar17[10];
        auVar62[0xb] = auVar54[0xb] ^ auVar17[0xb];
        auVar62[0xc] = auVar54[0xc] ^ auVar17[0xc];
        auVar62[0xd] = auVar54[0xd] ^ auVar17[0xd];
        auVar62[0xe] = auVar54[0xe] ^ auVar17[0xe];
        auVar62[0xf] = auVar54[0xf] ^ auVar17[0xf];
        auVar63 = NEON_pmull2(*pauVar4,auVar17,8);
        auVar17._0_8_ =
             CONCAT17(auVar44[7] ^ bVar77 ^ auVar69[7] ^ bVar32 ^ auVar47[7] ^ auVar55[7],
                      CONCAT16(auVar44[6] ^ bVar76 ^ auVar69[6] ^ bVar31 ^ auVar47[6] ^ auVar55[6],
                               CONCAT15(auVar44[5] ^ bVar75 ^ auVar69[5] ^ bVar30 ^ auVar47[5] ^
                                        auVar55[5],
                                        CONCAT14(auVar44[4] ^ bVar74 ^ auVar69[4] ^
                                                 bVar29 ^ auVar47[4] ^ auVar55[4],
                                                 CONCAT13(auVar44[3] ^ bVar73 ^ auVar69[3] ^
                                                          bVar28 ^ auVar47[3] ^ auVar55[3],
                                                          CONCAT12(auVar44[2] ^ bVar72 ^ auVar69[2]
                                                                   ^ bVar27 ^ auVar47[2] ^
                                                                   auVar55[2],
                                                                   CONCAT11(auVar44[1] ^ bVar71 ^
                                                                            auVar69[1] ^
                                                                            bVar26 ^ auVar47[1] ^
                                                                            auVar55[1],
                                                                            auVar44[0] ^ bVar68 ^
                                                                            auVar69[0] ^
                                                                            bVar16 ^ auVar47[0] ^
                                                                            auVar55[0])))))));
        auVar17[8] = bVar16 ^ auVar55[8];
        auVar17[9] = bVar26 ^ auVar55[9];
        auVar17[10] = bVar27 ^ auVar55[10];
        auVar17[0xb] = bVar28 ^ auVar55[0xb];
        auVar17[0xc] = bVar29 ^ auVar55[0xc];
        auVar17[0xd] = bVar30 ^ auVar55[0xd];
        auVar17[0xe] = bVar31 ^ auVar55[0xe];
        auVar17[0xf] = bVar32 ^ auVar55[0xf];
        auVar54 = NEON_pmull2(*pauVar11,auVar62,8);
        auVar87 = NEON_ext(auVar17,auVar17,8,1);
        auVar17 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
        auVar62 = NEON_pmull(uVar64,auVar60._0_8_,8);
        auVar61 = NEON_pmull2(*pauVar5,auVar60,8);
        auVar53 = NEON_pmull(uVar65,CONCAT17(auVar53[7] ^ auVar60[7],
                                             CONCAT16(auVar53[6] ^ auVar60[6],
                                                      CONCAT15(auVar53[5] ^ auVar60[5],
                                                               CONCAT14(auVar53[4] ^ auVar60[4],
                                                                        CONCAT13(auVar53[3] ^
                                                                                 auVar60[3],
                                                                                 CONCAT12(auVar53[2]
                                                                                          ^ auVar60[
                                                  2],CONCAT11(auVar53[1] ^ auVar60[1],
                                                              auVar53[0] ^ auVar60[0]))))))),8);
        auVar55[0] = auVar17[0] ^
                     auVar87[0] ^ auVar44[8] ^ bVar78 ^ auVar69[8] ^ auVar51[8] ^ auVar47[8];
        auVar55[1] = auVar17[1] ^
                     auVar87[1] ^ auVar44[9] ^ bVar79 ^ auVar69[9] ^ auVar51[9] ^ auVar47[9];
        auVar55[2] = auVar17[2] ^
                     auVar87[2] ^ auVar44[10] ^ bVar80 ^ auVar69[10] ^ auVar51[10] ^ auVar47[10];
        auVar55[3] = auVar17[3] ^
                     auVar87[3] ^ auVar44[0xb] ^ bVar81 ^ auVar69[0xb] ^ auVar51[0xb] ^ auVar47[0xb]
        ;
        auVar55[4] = auVar17[4] ^
                     auVar87[4] ^ auVar44[0xc] ^ bVar82 ^ auVar69[0xc] ^ auVar51[0xc] ^ auVar47[0xc]
        ;
        auVar55[5] = auVar17[5] ^
                     auVar87[5] ^ auVar44[0xd] ^ bVar83 ^ auVar69[0xd] ^ auVar51[0xd] ^ auVar47[0xd]
        ;
        auVar55[6] = auVar17[6] ^
                     auVar87[6] ^ auVar44[0xe] ^ bVar84 ^ auVar69[0xe] ^ auVar51[0xe] ^ auVar47[0xe]
        ;
        auVar55[7] = auVar17[7] ^
                     auVar87[7] ^ auVar44[0xf] ^ bVar85 ^ auVar69[0xf] ^ auVar51[0xf] ^ auVar47[0xf]
        ;
        auVar55[8] = auVar17[8] ^ auVar87[8] ^ auVar47[8];
        auVar55[9] = auVar17[9] ^ auVar87[9] ^ auVar47[9];
        auVar55[10] = auVar17[10] ^ auVar87[10] ^ auVar47[10];
        auVar55[0xb] = auVar17[0xb] ^ auVar87[0xb] ^ auVar47[0xb];
        auVar55[0xc] = auVar17[0xc] ^ auVar87[0xc] ^ auVar47[0xc];
        auVar55[0xd] = auVar17[0xd] ^ auVar87[0xd] ^ auVar47[0xd];
        auVar55[0xe] = auVar17[0xe] ^ auVar87[0xe] ^ auVar47[0xe];
        auVar55[0xf] = auVar17[0xf] ^ auVar87[0xf] ^ auVar47[0xf];
        bVar16 = auVar67[0] ^ auVar66[0] ^ auVar62[0];
        bVar26 = auVar67[1] ^ auVar66[1] ^ auVar62[1];
        bVar27 = auVar67[2] ^ auVar66[2] ^ auVar62[2];
        bVar28 = auVar67[3] ^ auVar66[3] ^ auVar62[3];
        bVar29 = auVar67[4] ^ auVar66[4] ^ auVar62[4];
        bVar30 = auVar67[5] ^ auVar66[5] ^ auVar62[5];
        bVar31 = auVar67[6] ^ auVar66[6] ^ auVar62[6];
        bVar32 = auVar67[7] ^ auVar66[7] ^ auVar62[7];
        bVar33 = auVar67[8] ^ auVar66[8] ^ auVar62[8];
        bVar34 = auVar67[9] ^ auVar66[9] ^ auVar62[9];
        bVar35 = auVar67[10] ^ auVar66[10] ^ auVar62[10];
        bVar36 = auVar67[0xb] ^ auVar66[0xb] ^ auVar62[0xb];
        bVar37 = auVar67[0xc] ^ auVar66[0xc] ^ auVar62[0xc];
        bVar38 = auVar67[0xd] ^ auVar66[0xd] ^ auVar62[0xd];
        bVar39 = auVar67[0xe] ^ auVar66[0xe] ^ auVar62[0xe];
        bVar40 = auVar67[0xf] ^ auVar66[0xf] ^ auVar62[0xf];
        bVar86 = auVar88[0] ^ auVar63[0] ^ auVar61[0];
        bVar89 = auVar88[1] ^ auVar63[1] ^ auVar61[1];
        bVar90 = auVar88[2] ^ auVar63[2] ^ auVar61[2];
        bVar91 = auVar88[3] ^ auVar63[3] ^ auVar61[3];
        bVar92 = auVar88[4] ^ auVar63[4] ^ auVar61[4];
        bVar93 = auVar88[5] ^ auVar63[5] ^ auVar61[5];
        bVar94 = auVar88[6] ^ auVar63[6] ^ auVar61[6];
        bVar95 = auVar88[7] ^ auVar63[7] ^ auVar61[7];
        bVar96 = auVar88[8] ^ auVar63[8] ^ auVar61[8];
        bVar97 = auVar88[9] ^ auVar63[9] ^ auVar61[9];
        bVar98 = auVar88[10] ^ auVar63[10] ^ auVar61[10];
        bVar99 = auVar88[0xb] ^ auVar63[0xb] ^ auVar61[0xb];
        bVar100 = auVar88[0xc] ^ auVar63[0xc] ^ auVar61[0xc];
        bVar101 = auVar88[0xd] ^ auVar63[0xd] ^ auVar61[0xd];
        bVar102 = auVar88[0xe] ^ auVar63[0xe] ^ auVar61[0xe];
        bVar103 = auVar88[0xf] ^ auVar63[0xf] ^ auVar61[0xf];
        auVar17 = NEON_ext(auVar55,auVar55,8,1);
        bVar68 = auVar70[0] ^ auVar54[0] ^ auVar53[0];
        bVar71 = auVar70[1] ^ auVar54[1] ^ auVar53[1];
        bVar72 = auVar70[2] ^ auVar54[2] ^ auVar53[2];
        bVar73 = auVar70[3] ^ auVar54[3] ^ auVar53[3];
        bVar74 = auVar70[4] ^ auVar54[4] ^ auVar53[4];
        bVar75 = auVar70[5] ^ auVar54[5] ^ auVar53[5];
        bVar76 = auVar70[6] ^ auVar54[6] ^ auVar53[6];
        bVar77 = auVar70[7] ^ auVar54[7] ^ auVar53[7];
        bVar78 = auVar70[8] ^ auVar54[8] ^ auVar53[8];
        bVar79 = auVar70[9] ^ auVar54[9] ^ auVar53[9];
        bVar80 = auVar70[10] ^ auVar54[10] ^ auVar53[10];
        bVar81 = auVar70[0xb] ^ auVar54[0xb] ^ auVar53[0xb];
        bVar82 = auVar70[0xc] ^ auVar54[0xc] ^ auVar53[0xc];
        bVar83 = auVar70[0xd] ^ auVar54[0xd] ^ auVar53[0xd];
        bVar84 = auVar70[0xe] ^ auVar54[0xe] ^ auVar53[0xe];
        bVar85 = auVar70[0xf] ^ auVar54[0xf] ^ auVar53[0xf];
        bVar3 = 0x3f < uVar14;
        uVar14 = uVar14 - 0x40;
      } while (bVar3);
    }
    auVar87[0] = auVar46[0] ^ auVar17[0];
    auVar87[1] = auVar46[1] ^ auVar17[1];
    auVar87[2] = auVar46[2] ^ auVar17[2];
    auVar87[3] = auVar46[3] ^ auVar17[3];
    auVar87[4] = auVar46[4] ^ auVar17[4];
    auVar87[5] = auVar46[5] ^ auVar17[5];
    auVar87[6] = auVar46[6] ^ auVar17[6];
    auVar87[7] = auVar46[7] ^ auVar17[7];
    auVar87[8] = auVar46[8] ^ auVar17[8];
    auVar87[9] = auVar46[9] ^ auVar17[9];
    auVar87[10] = auVar46[10] ^ auVar17[10];
    auVar87[0xb] = auVar46[0xb] ^ auVar17[0xb];
    auVar87[0xc] = auVar46[0xc] ^ auVar17[0xc];
    auVar87[0xd] = auVar46[0xd] ^ auVar17[0xd];
    auVar87[0xe] = auVar46[0xe] ^ auVar17[0xe];
    auVar87[0xf] = auVar46[0xf] ^ auVar17[0xf];
    auVar46 = NEON_ext(auVar87,auVar87,8,1);
    auVar17 = NEON_pmull(*(undefined8 *)*pauVar7,auVar46._0_8_,8);
    auVar60[0] = auVar87[0] ^ auVar46[0];
    auVar60[1] = auVar87[1] ^ auVar46[1];
    auVar60[2] = auVar87[2] ^ auVar46[2];
    auVar60[3] = auVar87[3] ^ auVar46[3];
    auVar60[4] = auVar87[4] ^ auVar46[4];
    auVar60[5] = auVar87[5] ^ auVar46[5];
    auVar60[6] = auVar87[6] ^ auVar46[6];
    auVar60[7] = auVar87[7] ^ auVar46[7];
    auVar60[8] = auVar87[8] ^ auVar46[8];
    auVar60[9] = auVar87[9] ^ auVar46[9];
    auVar60[10] = auVar87[10] ^ auVar46[10];
    auVar60[0xb] = auVar87[0xb] ^ auVar46[0xb];
    auVar60[0xc] = auVar87[0xc] ^ auVar46[0xc];
    auVar60[0xd] = auVar87[0xd] ^ auVar46[0xd];
    auVar60[0xe] = auVar87[0xe] ^ auVar46[0xe];
    auVar60[0xf] = auVar87[0xf] ^ auVar46[0xf];
    auVar55 = NEON_pmull2(*pauVar7,auVar46,8);
    auVar51 = NEON_pmull2(*pauVar6,auVar60,8);
    bVar16 = auVar17[0] ^ bVar16;
    bVar26 = auVar17[1] ^ bVar26;
    bVar27 = auVar17[2] ^ bVar27;
    bVar28 = auVar17[3] ^ bVar28;
    bVar29 = auVar17[4] ^ bVar29;
    bVar30 = auVar17[5] ^ bVar30;
    bVar31 = auVar17[6] ^ bVar31;
    bVar32 = auVar17[7] ^ bVar32;
    auVar46._0_8_ =
         CONCAT17(bVar32,CONCAT16(bVar31,CONCAT15(bVar30,CONCAT14(bVar29,CONCAT13(bVar28,CONCAT12(
                                                  bVar27,CONCAT11(bVar26,bVar16)))))));
    auVar46[8] = auVar17[8] ^ bVar33;
    auVar46[9] = auVar17[9] ^ bVar34;
    auVar46[10] = auVar17[10] ^ bVar35;
    auVar46[0xb] = auVar17[0xb] ^ bVar36;
    auVar46[0xc] = auVar17[0xc] ^ bVar37;
    auVar46[0xd] = auVar17[0xd] ^ bVar38;
    auVar46[0xe] = auVar17[0xe] ^ bVar39;
    auVar46[0xf] = auVar17[0xf] ^ bVar40;
    auVar54[0] = auVar55[0] ^ bVar86;
    auVar54[1] = auVar55[1] ^ bVar89;
    auVar54[2] = auVar55[2] ^ bVar90;
    auVar54[3] = auVar55[3] ^ bVar91;
    auVar54[4] = auVar55[4] ^ bVar92;
    auVar54[5] = auVar55[5] ^ bVar93;
    auVar54[6] = auVar55[6] ^ bVar94;
    auVar54[7] = auVar55[7] ^ bVar95;
    auVar54[8] = auVar55[8] ^ bVar96;
    auVar54[9] = auVar55[9] ^ bVar97;
    auVar54[10] = auVar55[10] ^ bVar98;
    auVar54[0xb] = auVar55[0xb] ^ bVar99;
    auVar54[0xc] = auVar55[0xc] ^ bVar100;
    auVar54[0xd] = auVar55[0xd] ^ bVar101;
    auVar54[0xe] = auVar55[0xe] ^ bVar102;
    auVar54[0xf] = auVar55[0xf] ^ bVar103;
    auVar53[0] = auVar51[0] ^ bVar68;
    auVar53[1] = auVar51[1] ^ bVar71;
    auVar53[2] = auVar51[2] ^ bVar72;
    auVar53[3] = auVar51[3] ^ bVar73;
    auVar53[4] = auVar51[4] ^ bVar74;
    auVar53[5] = auVar51[5] ^ bVar75;
    auVar53[6] = auVar51[6] ^ bVar76;
    auVar53[7] = auVar51[7] ^ bVar77;
    auVar53[8] = auVar51[8] ^ bVar78;
    auVar53[9] = auVar51[9] ^ bVar79;
    auVar53[10] = auVar51[10] ^ bVar80;
    auVar53[0xb] = auVar51[0xb] ^ bVar81;
    auVar53[0xc] = auVar51[0xc] ^ bVar82;
    auVar53[0xd] = auVar51[0xd] ^ bVar83;
    auVar53[0xe] = auVar51[0xe] ^ bVar84;
    auVar53[0xf] = auVar51[0xf] ^ bVar85;
    if (uVar14 != 0xffffffffffffffc0) {
      if (uVar14 + 0x40 < 0x20) {
        auVar55 = NEON_ext(auVar46,auVar54,8,1);
        auVar51 = NEON_rev64(*pauVar12,1);
        auVar17 = NEON_pmull(auVar46._0_8_,0xc200000000000000,8);
        auVar61._0_8_ =
             CONCAT17(auVar53[7] ^ auVar55[7] ^ bVar32 ^ auVar54[7] ^ auVar17[7],
                      CONCAT16(auVar53[6] ^ auVar55[6] ^ bVar31 ^ auVar54[6] ^ auVar17[6],
                               CONCAT15(auVar53[5] ^ auVar55[5] ^ bVar30 ^ auVar54[5] ^ auVar17[5],
                                        CONCAT14(auVar53[4] ^ auVar55[4] ^ bVar29 ^ auVar54[4] ^
                                                 auVar17[4],
                                                 CONCAT13(auVar53[3] ^ auVar55[3] ^
                                                          bVar28 ^ auVar54[3] ^ auVar17[3],
                                                          CONCAT12(auVar53[2] ^ auVar55[2] ^
                                                                   bVar27 ^ auVar54[2] ^ auVar17[2],
                                                                   CONCAT11(auVar53[1] ^ auVar55[1]
                                                                            ^ bVar26 ^ auVar54[1] ^
                                                                            auVar17[1],
                                                                            auVar53[0] ^ auVar55[0]
                                                                            ^ bVar16 ^ auVar54[0] ^
                                                                            auVar17[0])))))));
        auVar61[8] = bVar16 ^ auVar17[8];
        auVar61[9] = bVar26 ^ auVar17[9];
        auVar61[10] = bVar27 ^ auVar17[10];
        auVar61[0xb] = bVar28 ^ auVar17[0xb];
        auVar61[0xc] = bVar29 ^ auVar17[0xc];
        auVar61[0xd] = bVar30 ^ auVar17[0xd];
        auVar61[0xe] = bVar31 ^ auVar17[0xe];
        auVar61[0xf] = bVar32 ^ auVar17[0xf];
        auVar44 = NEON_ext(auVar61,auVar61,8,1);
        auVar17 = NEON_pmull(auVar61._0_8_,0xc200000000000000,8);
        auVar63[0] = auVar17[0] ^ auVar44[0] ^ auVar53[8] ^ auVar55[8] ^ auVar46[8] ^ auVar54[8];
        auVar63[1] = auVar17[1] ^ auVar44[1] ^ auVar53[9] ^ auVar55[9] ^ auVar46[9] ^ auVar54[9];
        auVar63[2] = auVar17[2] ^ auVar44[2] ^ auVar53[10] ^ auVar55[10] ^ auVar46[10] ^ auVar54[10]
        ;
        auVar63[3] = auVar17[3] ^
                     auVar44[3] ^ auVar53[0xb] ^ auVar55[0xb] ^ auVar46[0xb] ^ auVar54[0xb];
        auVar63[4] = auVar17[4] ^
                     auVar44[4] ^ auVar53[0xc] ^ auVar55[0xc] ^ auVar46[0xc] ^ auVar54[0xc];
        auVar63[5] = auVar17[5] ^
                     auVar44[5] ^ auVar53[0xd] ^ auVar55[0xd] ^ auVar46[0xd] ^ auVar54[0xd];
        auVar63[6] = auVar17[6] ^
                     auVar44[6] ^ auVar53[0xe] ^ auVar55[0xe] ^ auVar46[0xe] ^ auVar54[0xe];
        auVar63[7] = auVar17[7] ^
                     auVar44[7] ^ auVar53[0xf] ^ auVar55[0xf] ^ auVar46[0xf] ^ auVar54[0xf];
        auVar63[8] = auVar17[8] ^ auVar44[8] ^ auVar54[8];
        auVar63[9] = auVar17[9] ^ auVar44[9] ^ auVar54[9];
        auVar63[10] = auVar17[10] ^ auVar44[10] ^ auVar54[10];
        auVar63[0xb] = auVar17[0xb] ^ auVar44[0xb] ^ auVar54[0xb];
        auVar63[0xc] = auVar17[0xc] ^ auVar44[0xc] ^ auVar54[0xc];
        auVar63[0xd] = auVar17[0xd] ^ auVar44[0xd] ^ auVar54[0xd];
        auVar63[0xe] = auVar17[0xe] ^ auVar44[0xe] ^ auVar54[0xe];
        auVar63[0xf] = auVar17[0xf] ^ auVar44[0xf] ^ auVar54[0xf];
        auVar17 = NEON_ext(auVar63,auVar63,8,1);
        auVar67[0] = auVar51[0] ^ auVar17[0];
        auVar67[1] = auVar51[1] ^ auVar17[1];
        auVar67[2] = auVar51[2] ^ auVar17[2];
        auVar67[3] = auVar51[3] ^ auVar17[3];
        auVar67[4] = auVar51[4] ^ auVar17[4];
        auVar67[5] = auVar51[5] ^ auVar17[5];
        auVar67[6] = auVar51[6] ^ auVar17[6];
        auVar67[7] = auVar51[7] ^ auVar17[7];
        auVar67[8] = auVar51[8] ^ auVar17[8];
        auVar67[9] = auVar51[9] ^ auVar17[9];
        auVar67[10] = auVar51[10] ^ auVar17[10];
        auVar67[0xb] = auVar51[0xb] ^ auVar17[0xb];
        auVar67[0xc] = auVar51[0xc] ^ auVar17[0xc];
        auVar67[0xd] = auVar51[0xd] ^ auVar17[0xd];
        auVar67[0xe] = auVar51[0xe] ^ auVar17[0xe];
        auVar67[0xf] = auVar51[0xf] ^ auVar17[0xf];
        auVar17 = NEON_ext(auVar67,auVar67,8,1);
        auVar46 = NEON_pmull(uVar57,auVar17._0_8_,8);
        auVar54 = NEON_pmull2(*param_2,auVar17,8);
        auVar53 = NEON_pmull(uVar58,CONCAT17(auVar67[7] ^ auVar17[7],
                                             CONCAT16(auVar67[6] ^ auVar17[6],
                                                      CONCAT15(auVar67[5] ^ auVar17[5],
                                                               CONCAT14(auVar67[4] ^ auVar17[4],
                                                                        CONCAT13(auVar67[3] ^
                                                                                 auVar17[3],
                                                                                 CONCAT12(auVar67[2]
                                                                                          ^ auVar17[
                                                  2],CONCAT11(auVar67[1] ^ auVar17[1],
                                                              auVar67[0] ^ auVar17[0]))))))),8);
      }
      else if (uVar14 + 0x40 == 0x20) {
        auVar44 = NEON_ext(auVar46,auVar54,8,1);
        auVar55 = NEON_rev64(pauVar12[1],1);
        auVar51 = NEON_rev64(*pauVar12,1);
        auVar17 = NEON_pmull(auVar46._0_8_,0xc200000000000000,8);
        auVar62 = NEON_ext(auVar55,auVar55,8,1);
        auVar70._0_8_ =
             CONCAT17(auVar53[7] ^ auVar44[7] ^ bVar32 ^ auVar54[7] ^ auVar17[7],
                      CONCAT16(auVar53[6] ^ auVar44[6] ^ bVar31 ^ auVar54[6] ^ auVar17[6],
                               CONCAT15(auVar53[5] ^ auVar44[5] ^ bVar30 ^ auVar54[5] ^ auVar17[5],
                                        CONCAT14(auVar53[4] ^ auVar44[4] ^ bVar29 ^ auVar54[4] ^
                                                 auVar17[4],
                                                 CONCAT13(auVar53[3] ^ auVar44[3] ^
                                                          bVar28 ^ auVar54[3] ^ auVar17[3],
                                                          CONCAT12(auVar53[2] ^ auVar44[2] ^
                                                                   bVar27 ^ auVar54[2] ^ auVar17[2],
                                                                   CONCAT11(auVar53[1] ^ auVar44[1]
                                                                            ^ bVar26 ^ auVar54[1] ^
                                                                            auVar17[1],
                                                                            auVar53[0] ^ auVar44[0]
                                                                            ^ bVar16 ^ auVar54[0] ^
                                                                            auVar17[0])))))));
        auVar70[8] = bVar16 ^ auVar17[8];
        auVar70[9] = bVar26 ^ auVar17[9];
        auVar70[10] = bVar27 ^ auVar17[10];
        auVar70[0xb] = bVar28 ^ auVar17[0xb];
        auVar70[0xc] = bVar29 ^ auVar17[0xc];
        auVar70[0xd] = bVar30 ^ auVar17[0xd];
        auVar70[0xe] = bVar31 ^ auVar17[0xe];
        auVar70[0xf] = bVar32 ^ auVar17[0xf];
        auVar47 = NEON_ext(auVar70,auVar70,8,1);
        auVar17 = NEON_pmull(auVar70._0_8_,0xc200000000000000,8);
        auVar88[0] = auVar17[0] ^ auVar47[0] ^ auVar53[8] ^ auVar44[8] ^ auVar46[8] ^ auVar54[8];
        auVar88[1] = auVar17[1] ^ auVar47[1] ^ auVar53[9] ^ auVar44[9] ^ auVar46[9] ^ auVar54[9];
        auVar88[2] = auVar17[2] ^ auVar47[2] ^ auVar53[10] ^ auVar44[10] ^ auVar46[10] ^ auVar54[10]
        ;
        auVar88[3] = auVar17[3] ^
                     auVar47[3] ^ auVar53[0xb] ^ auVar44[0xb] ^ auVar46[0xb] ^ auVar54[0xb];
        auVar88[4] = auVar17[4] ^
                     auVar47[4] ^ auVar53[0xc] ^ auVar44[0xc] ^ auVar46[0xc] ^ auVar54[0xc];
        auVar88[5] = auVar17[5] ^
                     auVar47[5] ^ auVar53[0xd] ^ auVar44[0xd] ^ auVar46[0xd] ^ auVar54[0xd];
        auVar88[6] = auVar17[6] ^
                     auVar47[6] ^ auVar53[0xe] ^ auVar44[0xe] ^ auVar46[0xe] ^ auVar54[0xe];
        auVar88[7] = auVar17[7] ^
                     auVar47[7] ^ auVar53[0xf] ^ auVar44[0xf] ^ auVar46[0xf] ^ auVar54[0xf];
        auVar88[8] = auVar17[8] ^ auVar47[8] ^ auVar54[8];
        auVar88[9] = auVar17[9] ^ auVar47[9] ^ auVar54[9];
        auVar88[10] = auVar17[10] ^ auVar47[10] ^ auVar54[10];
        auVar88[0xb] = auVar17[0xb] ^ auVar47[0xb] ^ auVar54[0xb];
        auVar88[0xc] = auVar17[0xc] ^ auVar47[0xc] ^ auVar54[0xc];
        auVar88[0xd] = auVar17[0xd] ^ auVar47[0xd] ^ auVar54[0xd];
        auVar88[0xe] = auVar17[0xe] ^ auVar47[0xe] ^ auVar54[0xe];
        auVar88[0xf] = auVar17[0xf] ^ auVar47[0xf] ^ auVar54[0xf];
        auVar17 = NEON_ext(auVar88,auVar88,8,1);
        auVar44 = NEON_pmull(uVar57,auVar62._0_8_,8);
        auVar49[0] = auVar51[0] ^ auVar17[0];
        auVar49[1] = auVar51[1] ^ auVar17[1];
        auVar49[2] = auVar51[2] ^ auVar17[2];
        auVar49[3] = auVar51[3] ^ auVar17[3];
        auVar49[4] = auVar51[4] ^ auVar17[4];
        auVar49[5] = auVar51[5] ^ auVar17[5];
        auVar49[6] = auVar51[6] ^ auVar17[6];
        auVar49[7] = auVar51[7] ^ auVar17[7];
        auVar49[8] = auVar51[8] ^ auVar17[8];
        auVar49[9] = auVar51[9] ^ auVar17[9];
        auVar49[10] = auVar51[10] ^ auVar17[10];
        auVar49[0xb] = auVar51[0xb] ^ auVar17[0xb];
        auVar49[0xc] = auVar51[0xc] ^ auVar17[0xc];
        auVar49[0xd] = auVar51[0xd] ^ auVar17[0xd];
        auVar49[0xe] = auVar51[0xe] ^ auVar17[0xe];
        auVar49[0xf] = auVar51[0xf] ^ auVar17[0xf];
        auVar46 = NEON_ext(auVar49,auVar49,8,1);
        auVar53 = NEON_pmull2(*param_2,auVar62,8);
        auVar47 = NEON_pmull(uVar58,CONCAT17(auVar55[7] ^ auVar62[7],
                                             CONCAT16(auVar55[6] ^ auVar62[6],
                                                      CONCAT15(auVar55[5] ^ auVar62[5],
                                                               CONCAT14(auVar55[4] ^ auVar62[4],
                                                                        CONCAT13(auVar55[3] ^
                                                                                 auVar62[3],
                                                                                 CONCAT12(auVar55[2]
                                                                                          ^ auVar62[
                                                  2],CONCAT11(auVar55[1] ^ auVar62[1],
                                                              auVar55[0] ^ auVar62[0]))))))),8);
        auVar17 = NEON_pmull(uVar59,auVar46._0_8_,8);
        auVar50[0] = auVar49[0] ^ auVar46[0];
        auVar50[1] = auVar49[1] ^ auVar46[1];
        auVar50[2] = auVar49[2] ^ auVar46[2];
        auVar50[3] = auVar49[3] ^ auVar46[3];
        auVar50[4] = auVar49[4] ^ auVar46[4];
        auVar50[5] = auVar49[5] ^ auVar46[5];
        auVar50[6] = auVar49[6] ^ auVar46[6];
        auVar50[7] = auVar49[7] ^ auVar46[7];
        auVar50[8] = auVar49[8] ^ auVar46[8];
        auVar50[9] = auVar49[9] ^ auVar46[9];
        auVar50[10] = auVar49[10] ^ auVar46[10];
        auVar50[0xb] = auVar49[0xb] ^ auVar46[0xb];
        auVar50[0xc] = auVar49[0xc] ^ auVar46[0xc];
        auVar50[0xd] = auVar49[0xd] ^ auVar46[0xd];
        auVar50[0xe] = auVar49[0xe] ^ auVar46[0xe];
        auVar50[0xf] = auVar49[0xf] ^ auVar46[0xf];
        auVar55 = NEON_pmull2(*pauVar4,auVar46,8);
        auVar51 = NEON_pmull2(*pauVar11,auVar50,8);
        auVar46[0] = auVar17[0] ^ auVar44[0];
        auVar46[1] = auVar17[1] ^ auVar44[1];
        auVar46[2] = auVar17[2] ^ auVar44[2];
        auVar46[3] = auVar17[3] ^ auVar44[3];
        auVar46[4] = auVar17[4] ^ auVar44[4];
        auVar46[5] = auVar17[5] ^ auVar44[5];
        auVar46[6] = auVar17[6] ^ auVar44[6];
        auVar46[7] = auVar17[7] ^ auVar44[7];
        auVar46[8] = auVar17[8] ^ auVar44[8];
        auVar46[9] = auVar17[9] ^ auVar44[9];
        auVar46[10] = auVar17[10] ^ auVar44[10];
        auVar46[0xb] = auVar17[0xb] ^ auVar44[0xb];
        auVar46[0xc] = auVar17[0xc] ^ auVar44[0xc];
        auVar46[0xd] = auVar17[0xd] ^ auVar44[0xd];
        auVar46[0xe] = auVar17[0xe] ^ auVar44[0xe];
        auVar46[0xf] = auVar17[0xf] ^ auVar44[0xf];
        auVar54[0] = auVar55[0] ^ auVar53[0];
        auVar54[1] = auVar55[1] ^ auVar53[1];
        auVar54[2] = auVar55[2] ^ auVar53[2];
        auVar54[3] = auVar55[3] ^ auVar53[3];
        auVar54[4] = auVar55[4] ^ auVar53[4];
        auVar54[5] = auVar55[5] ^ auVar53[5];
        auVar54[6] = auVar55[6] ^ auVar53[6];
        auVar54[7] = auVar55[7] ^ auVar53[7];
        auVar54[8] = auVar55[8] ^ auVar53[8];
        auVar54[9] = auVar55[9] ^ auVar53[9];
        auVar54[10] = auVar55[10] ^ auVar53[10];
        auVar54[0xb] = auVar55[0xb] ^ auVar53[0xb];
        auVar54[0xc] = auVar55[0xc] ^ auVar53[0xc];
        auVar54[0xd] = auVar55[0xd] ^ auVar53[0xd];
        auVar54[0xe] = auVar55[0xe] ^ auVar53[0xe];
        auVar54[0xf] = auVar55[0xf] ^ auVar53[0xf];
        auVar53[0] = auVar51[0] ^ auVar47[0];
        auVar53[1] = auVar51[1] ^ auVar47[1];
        auVar53[2] = auVar51[2] ^ auVar47[2];
        auVar53[3] = auVar51[3] ^ auVar47[3];
        auVar53[4] = auVar51[4] ^ auVar47[4];
        auVar53[5] = auVar51[5] ^ auVar47[5];
        auVar53[6] = auVar51[6] ^ auVar47[6];
        auVar53[7] = auVar51[7] ^ auVar47[7];
        auVar53[8] = auVar51[8] ^ auVar47[8];
        auVar53[9] = auVar51[9] ^ auVar47[9];
        auVar53[10] = auVar51[10] ^ auVar47[10];
        auVar53[0xb] = auVar51[0xb] ^ auVar47[0xb];
        auVar53[0xc] = auVar51[0xc] ^ auVar47[0xc];
        auVar53[0xd] = auVar51[0xd] ^ auVar47[0xd];
        auVar53[0xe] = auVar51[0xe] ^ auVar47[0xe];
        auVar53[0xf] = auVar51[0xf] ^ auVar47[0xf];
      }
      else {
        auVar47 = NEON_ext(auVar46,auVar54,8,1);
        auVar55 = NEON_rev64(pauVar12[1],1);
        auVar44 = NEON_rev64(pauVar12[2],1);
        auVar51 = NEON_rev64(*pauVar12,1);
        auVar17 = NEON_pmull(auVar46._0_8_,0xc200000000000000,8);
        auVar69 = NEON_ext(auVar44,auVar44,8,1);
        auVar66 = NEON_ext(auVar55,auVar55,8,1);
        auVar22._0_8_ =
             CONCAT17(auVar53[7] ^ auVar47[7] ^ bVar32 ^ auVar54[7] ^ auVar17[7],
                      CONCAT16(auVar53[6] ^ auVar47[6] ^ bVar31 ^ auVar54[6] ^ auVar17[6],
                               CONCAT15(auVar53[5] ^ auVar47[5] ^ bVar30 ^ auVar54[5] ^ auVar17[5],
                                        CONCAT14(auVar53[4] ^ auVar47[4] ^ bVar29 ^ auVar54[4] ^
                                                 auVar17[4],
                                                 CONCAT13(auVar53[3] ^ auVar47[3] ^
                                                          bVar28 ^ auVar54[3] ^ auVar17[3],
                                                          CONCAT12(auVar53[2] ^ auVar47[2] ^
                                                                   bVar27 ^ auVar54[2] ^ auVar17[2],
                                                                   CONCAT11(auVar53[1] ^ auVar47[1]
                                                                            ^ bVar26 ^ auVar54[1] ^
                                                                            auVar17[1],
                                                                            auVar53[0] ^ auVar47[0]
                                                                            ^ bVar16 ^ auVar54[0] ^
                                                                            auVar17[0])))))));
        auVar22[8] = bVar16 ^ auVar17[8];
        auVar22[9] = bVar26 ^ auVar17[9];
        auVar22[10] = bVar27 ^ auVar17[10];
        auVar22[0xb] = bVar28 ^ auVar17[0xb];
        auVar22[0xc] = bVar29 ^ auVar17[0xc];
        auVar22[0xd] = bVar30 ^ auVar17[0xd];
        auVar22[0xe] = bVar31 ^ auVar17[0xe];
        auVar22[0xf] = bVar32 ^ auVar17[0xf];
        auVar87 = NEON_pmull(uVar57,auVar69._0_8_,8);
        auVar62 = NEON_ext(auVar22,auVar22,8,1);
        auVar17 = NEON_pmull(auVar22._0_8_,0xc200000000000000,8);
        auVar60 = NEON_pmull2(*param_2,auVar69,8);
        auVar69 = NEON_pmull(uVar58,CONCAT17(auVar44[7] ^ auVar69[7],
                                             CONCAT16(auVar44[6] ^ auVar69[6],
                                                      CONCAT15(auVar44[5] ^ auVar69[5],
                                                               CONCAT14(auVar44[4] ^ auVar69[4],
                                                                        CONCAT13(auVar44[3] ^
                                                                                 auVar69[3],
                                                                                 CONCAT12(auVar44[2]
                                                                                          ^ auVar69[
                                                  2],CONCAT11(auVar44[1] ^ auVar69[1],
                                                              auVar44[0] ^ auVar69[0]))))))),8);
        auVar23[0] = auVar17[0] ^ auVar62[0] ^ auVar53[8] ^ auVar47[8] ^ auVar46[8] ^ auVar54[8];
        auVar23[1] = auVar17[1] ^ auVar62[1] ^ auVar53[9] ^ auVar47[9] ^ auVar46[9] ^ auVar54[9];
        auVar23[2] = auVar17[2] ^ auVar62[2] ^ auVar53[10] ^ auVar47[10] ^ auVar46[10] ^ auVar54[10]
        ;
        auVar23[3] = auVar17[3] ^
                     auVar62[3] ^ auVar53[0xb] ^ auVar47[0xb] ^ auVar46[0xb] ^ auVar54[0xb];
        auVar23[4] = auVar17[4] ^
                     auVar62[4] ^ auVar53[0xc] ^ auVar47[0xc] ^ auVar46[0xc] ^ auVar54[0xc];
        auVar23[5] = auVar17[5] ^
                     auVar62[5] ^ auVar53[0xd] ^ auVar47[0xd] ^ auVar46[0xd] ^ auVar54[0xd];
        auVar23[6] = auVar17[6] ^
                     auVar62[6] ^ auVar53[0xe] ^ auVar47[0xe] ^ auVar46[0xe] ^ auVar54[0xe];
        auVar23[7] = auVar17[7] ^
                     auVar62[7] ^ auVar53[0xf] ^ auVar47[0xf] ^ auVar46[0xf] ^ auVar54[0xf];
        auVar23[8] = auVar17[8] ^ auVar62[8] ^ auVar54[8];
        auVar23[9] = auVar17[9] ^ auVar62[9] ^ auVar54[9];
        auVar23[10] = auVar17[10] ^ auVar62[10] ^ auVar54[10];
        auVar23[0xb] = auVar17[0xb] ^ auVar62[0xb] ^ auVar54[0xb];
        auVar23[0xc] = auVar17[0xc] ^ auVar62[0xc] ^ auVar54[0xc];
        auVar23[0xd] = auVar17[0xd] ^ auVar62[0xd] ^ auVar54[0xd];
        auVar23[0xe] = auVar17[0xe] ^ auVar62[0xe] ^ auVar54[0xe];
        auVar23[0xf] = auVar17[0xf] ^ auVar62[0xf] ^ auVar54[0xf];
        auVar47 = NEON_pmull(uVar59,auVar66._0_8_,8);
        auVar45[0] = auVar55[0] ^ auVar66[0];
        auVar45[1] = auVar55[1] ^ auVar66[1];
        auVar45[2] = auVar55[2] ^ auVar66[2];
        auVar45[3] = auVar55[3] ^ auVar66[3];
        auVar45[4] = auVar55[4] ^ auVar66[4];
        auVar45[5] = auVar55[5] ^ auVar66[5];
        auVar45[6] = auVar55[6] ^ auVar66[6];
        auVar45[7] = auVar55[7] ^ auVar66[7];
        auVar45[8] = auVar55[8] ^ auVar66[8];
        auVar45[9] = auVar55[9] ^ auVar66[9];
        auVar45[10] = auVar55[10] ^ auVar66[10];
        auVar45[0xb] = auVar55[0xb] ^ auVar66[0xb];
        auVar45[0xc] = auVar55[0xc] ^ auVar66[0xc];
        auVar45[0xd] = auVar55[0xd] ^ auVar66[0xd];
        auVar45[0xe] = auVar55[0xe] ^ auVar66[0xe];
        auVar45[0xf] = auVar55[0xf] ^ auVar66[0xf];
        auVar17 = NEON_ext(auVar23,auVar23,8,1);
        auVar53 = NEON_pmull2(*pauVar4,auVar66,8);
        auVar48[0] = auVar51[0] ^ auVar17[0];
        auVar48[1] = auVar51[1] ^ auVar17[1];
        auVar48[2] = auVar51[2] ^ auVar17[2];
        auVar48[3] = auVar51[3] ^ auVar17[3];
        auVar48[4] = auVar51[4] ^ auVar17[4];
        auVar48[5] = auVar51[5] ^ auVar17[5];
        auVar48[6] = auVar51[6] ^ auVar17[6];
        auVar48[7] = auVar51[7] ^ auVar17[7];
        auVar48[8] = auVar51[8] ^ auVar17[8];
        auVar48[9] = auVar51[9] ^ auVar17[9];
        auVar48[10] = auVar51[10] ^ auVar17[10];
        auVar48[0xb] = auVar51[0xb] ^ auVar17[0xb];
        auVar48[0xc] = auVar51[0xc] ^ auVar17[0xc];
        auVar48[0xd] = auVar51[0xd] ^ auVar17[0xd];
        auVar48[0xe] = auVar51[0xe] ^ auVar17[0xe];
        auVar48[0xf] = auVar51[0xf] ^ auVar17[0xf];
        auVar44 = NEON_pmull2(*pauVar11,auVar45,8);
        auVar46 = NEON_ext(auVar48,auVar48,8,1);
        auVar17 = NEON_pmull(uVar64,auVar46._0_8_,8);
        auVar55 = NEON_pmull2(*pauVar5,auVar46,8);
        auVar51 = NEON_pmull(uVar65,CONCAT17(auVar48[7] ^ auVar46[7],
                                             CONCAT16(auVar48[6] ^ auVar46[6],
                                                      CONCAT15(auVar48[5] ^ auVar46[5],
                                                               CONCAT14(auVar48[4] ^ auVar46[4],
                                                                        CONCAT13(auVar48[3] ^
                                                                                 auVar46[3],
                                                                                 CONCAT12(auVar48[2]
                                                                                          ^ auVar46[
                                                  2],CONCAT11(auVar48[1] ^ auVar46[1],
                                                              auVar48[0] ^ auVar46[0]))))))),8);
        auVar46[0] = auVar17[0] ^ auVar87[0] ^ auVar47[0];
        auVar46[1] = auVar17[1] ^ auVar87[1] ^ auVar47[1];
        auVar46[2] = auVar17[2] ^ auVar87[2] ^ auVar47[2];
        auVar46[3] = auVar17[3] ^ auVar87[3] ^ auVar47[3];
        auVar46[4] = auVar17[4] ^ auVar87[4] ^ auVar47[4];
        auVar46[5] = auVar17[5] ^ auVar87[5] ^ auVar47[5];
        auVar46[6] = auVar17[6] ^ auVar87[6] ^ auVar47[6];
        auVar46[7] = auVar17[7] ^ auVar87[7] ^ auVar47[7];
        auVar46[8] = auVar17[8] ^ auVar87[8] ^ auVar47[8];
        auVar46[9] = auVar17[9] ^ auVar87[9] ^ auVar47[9];
        auVar46[10] = auVar17[10] ^ auVar87[10] ^ auVar47[10];
        auVar46[0xb] = auVar17[0xb] ^ auVar87[0xb] ^ auVar47[0xb];
        auVar46[0xc] = auVar17[0xc] ^ auVar87[0xc] ^ auVar47[0xc];
        auVar46[0xd] = auVar17[0xd] ^ auVar87[0xd] ^ auVar47[0xd];
        auVar46[0xe] = auVar17[0xe] ^ auVar87[0xe] ^ auVar47[0xe];
        auVar46[0xf] = auVar17[0xf] ^ auVar87[0xf] ^ auVar47[0xf];
        auVar54[0] = auVar55[0] ^ auVar60[0] ^ auVar53[0];
        auVar54[1] = auVar55[1] ^ auVar60[1] ^ auVar53[1];
        auVar54[2] = auVar55[2] ^ auVar60[2] ^ auVar53[2];
        auVar54[3] = auVar55[3] ^ auVar60[3] ^ auVar53[3];
        auVar54[4] = auVar55[4] ^ auVar60[4] ^ auVar53[4];
        auVar54[5] = auVar55[5] ^ auVar60[5] ^ auVar53[5];
        auVar54[6] = auVar55[6] ^ auVar60[6] ^ auVar53[6];
        auVar54[7] = auVar55[7] ^ auVar60[7] ^ auVar53[7];
        auVar54[8] = auVar55[8] ^ auVar60[8] ^ auVar53[8];
        auVar54[9] = auVar55[9] ^ auVar60[9] ^ auVar53[9];
        auVar54[10] = auVar55[10] ^ auVar60[10] ^ auVar53[10];
        auVar54[0xb] = auVar55[0xb] ^ auVar60[0xb] ^ auVar53[0xb];
        auVar54[0xc] = auVar55[0xc] ^ auVar60[0xc] ^ auVar53[0xc];
        auVar54[0xd] = auVar55[0xd] ^ auVar60[0xd] ^ auVar53[0xd];
        auVar54[0xe] = auVar55[0xe] ^ auVar60[0xe] ^ auVar53[0xe];
        auVar54[0xf] = auVar55[0xf] ^ auVar60[0xf] ^ auVar53[0xf];
        auVar53[0] = auVar51[0] ^ auVar69[0] ^ auVar44[0];
        auVar53[1] = auVar51[1] ^ auVar69[1] ^ auVar44[1];
        auVar53[2] = auVar51[2] ^ auVar69[2] ^ auVar44[2];
        auVar53[3] = auVar51[3] ^ auVar69[3] ^ auVar44[3];
        auVar53[4] = auVar51[4] ^ auVar69[4] ^ auVar44[4];
        auVar53[5] = auVar51[5] ^ auVar69[5] ^ auVar44[5];
        auVar53[6] = auVar51[6] ^ auVar69[6] ^ auVar44[6];
        auVar53[7] = auVar51[7] ^ auVar69[7] ^ auVar44[7];
        auVar53[8] = auVar51[8] ^ auVar69[8] ^ auVar44[8];
        auVar53[9] = auVar51[9] ^ auVar69[9] ^ auVar44[9];
        auVar53[10] = auVar51[10] ^ auVar69[10] ^ auVar44[10];
        auVar53[0xb] = auVar51[0xb] ^ auVar69[0xb] ^ auVar44[0xb];
        auVar53[0xc] = auVar51[0xc] ^ auVar69[0xc] ^ auVar44[0xc];
        auVar53[0xd] = auVar51[0xd] ^ auVar69[0xd] ^ auVar44[0xd];
        auVar53[0xe] = auVar51[0xe] ^ auVar69[0xe] ^ auVar44[0xe];
        auVar53[0xf] = auVar51[0xf] ^ auVar69[0xf] ^ auVar44[0xf];
      }
    }
    auVar51 = NEON_ext(auVar46,auVar54,8,1);
    auVar17 = NEON_pmull(auVar46._0_8_,0xc200000000000000,8);
    auVar24._0_8_ =
         CONCAT17(auVar53[7] ^ auVar51[7] ^ auVar46[7] ^ auVar54[7] ^ auVar17[7],
                  CONCAT16(auVar53[6] ^ auVar51[6] ^ auVar46[6] ^ auVar54[6] ^ auVar17[6],
                           CONCAT15(auVar53[5] ^ auVar51[5] ^ auVar46[5] ^ auVar54[5] ^ auVar17[5],
                                    CONCAT14(auVar53[4] ^ auVar51[4] ^ auVar46[4] ^ auVar54[4] ^
                                             auVar17[4],
                                             CONCAT13(auVar53[3] ^ auVar51[3] ^
                                                      auVar46[3] ^ auVar54[3] ^ auVar17[3],
                                                      CONCAT12(auVar53[2] ^ auVar51[2] ^
                                                               auVar46[2] ^ auVar54[2] ^ auVar17[2],
                                                               CONCAT11(auVar53[1] ^ auVar51[1] ^
                                                                        auVar46[1] ^ auVar54[1] ^
                                                                        auVar17[1],
                                                                        auVar53[0] ^ auVar51[0] ^
                                                                        auVar46[0] ^ auVar54[0] ^
                                                                        auVar17[0])))))));
    auVar24[8] = auVar46[0] ^ auVar17[8];
    auVar24[9] = auVar46[1] ^ auVar17[9];
    auVar24[10] = auVar46[2] ^ auVar17[10];
    auVar24[0xb] = auVar46[3] ^ auVar17[0xb];
    auVar24[0xc] = auVar46[4] ^ auVar17[0xc];
    auVar24[0xd] = auVar46[5] ^ auVar17[0xd];
    auVar24[0xe] = auVar46[6] ^ auVar17[0xe];
    auVar24[0xf] = auVar46[7] ^ auVar17[0xf];
    auVar55 = NEON_ext(auVar24,auVar24,8,1);
    auVar17 = NEON_pmull(auVar24._0_8_,0xc200000000000000,8);
    auVar25[0] = auVar17[0] ^ auVar55[0] ^ auVar53[8] ^ auVar51[8] ^ auVar46[8] ^ auVar54[8];
    auVar25[1] = auVar17[1] ^ auVar55[1] ^ auVar53[9] ^ auVar51[9] ^ auVar46[9] ^ auVar54[9];
    auVar25[2] = auVar17[2] ^ auVar55[2] ^ auVar53[10] ^ auVar51[10] ^ auVar46[10] ^ auVar54[10];
    auVar25[3] = auVar17[3] ^ auVar55[3] ^ auVar53[0xb] ^ auVar51[0xb] ^ auVar46[0xb] ^ auVar54[0xb]
    ;
    auVar25[4] = auVar17[4] ^ auVar55[4] ^ auVar53[0xc] ^ auVar51[0xc] ^ auVar46[0xc] ^ auVar54[0xc]
    ;
    auVar25[5] = auVar17[5] ^ auVar55[5] ^ auVar53[0xd] ^ auVar51[0xd] ^ auVar46[0xd] ^ auVar54[0xd]
    ;
    auVar25[6] = auVar17[6] ^ auVar55[6] ^ auVar53[0xe] ^ auVar51[0xe] ^ auVar46[0xe] ^ auVar54[0xe]
    ;
    auVar25[7] = auVar17[7] ^ auVar55[7] ^ auVar53[0xf] ^ auVar51[0xf] ^ auVar46[0xf] ^ auVar54[0xf]
    ;
    auVar25[8] = auVar17[8] ^ auVar55[8] ^ auVar54[8];
    auVar25[9] = auVar17[9] ^ auVar55[9] ^ auVar54[9];
    auVar25[10] = auVar17[10] ^ auVar55[10] ^ auVar54[10];
    auVar25[0xb] = auVar17[0xb] ^ auVar55[0xb] ^ auVar54[0xb];
    auVar25[0xc] = auVar17[0xc] ^ auVar55[0xc] ^ auVar54[0xc];
    auVar25[0xd] = auVar17[0xd] ^ auVar55[0xd] ^ auVar54[0xd];
    auVar25[0xe] = auVar17[0xe] ^ auVar55[0xe] ^ auVar54[0xe];
    auVar25[0xf] = auVar17[0xf] ^ auVar55[0xf] ^ auVar54[0xf];
    auVar17 = NEON_ext(auVar25,auVar25,8,1);
    auVar17 = NEON_rev64(auVar17,1);
    *(long *)*param_1 = auVar17._0_8_;
    *(long *)(*param_1 + 8) = auVar17._8_8_;
    return;
  }
  uVar57 = *(undefined8 *)*param_2;
  uVar58 = *(undefined8 *)param_2[1];
  lVar15 = 0;
  if (param_4 - 0x20 != 0) {
    lVar15 = 0x10;
  }
  auVar17 = NEON_ext(*param_1,*param_1,8,1);
  auVar46 = NEON_rev64(*param_3,1);
  uVar59 = auVar46._0_8_;
  auVar18 = NEON_rev64(auVar17,1);
  auVar17 = NEON_ext(auVar46,auVar46,8,1);
  if (0x1f < param_4) {
    pauVar11 = (undefined1 (*) [16])(param_3[1] + lVar15);
    auVar51 = NEON_rev64(param_3[1],1);
    auVar46 = NEON_ext(auVar51,auVar51,8,1);
    auVar42[0] = auVar17[0] ^ auVar18[0];
    auVar42[1] = auVar17[1] ^ auVar18[1];
    auVar42[2] = auVar17[2] ^ auVar18[2];
    auVar42[3] = auVar17[3] ^ auVar18[3];
    auVar42[4] = auVar17[4] ^ auVar18[4];
    auVar42[5] = auVar17[5] ^ auVar18[5];
    auVar42[6] = auVar17[6] ^ auVar18[6];
    auVar42[7] = auVar17[7] ^ auVar18[7];
    auVar42[8] = auVar17[8] ^ auVar18[8];
    auVar42[9] = auVar17[9] ^ auVar18[9];
    auVar42[10] = auVar17[10] ^ auVar18[10];
    auVar42[0xb] = auVar17[0xb] ^ auVar18[0xb];
    auVar42[0xc] = auVar17[0xc] ^ auVar18[0xc];
    auVar42[0xd] = auVar17[0xd] ^ auVar18[0xd];
    auVar42[0xe] = auVar17[0xe] ^ auVar18[0xe];
    auVar42[0xf] = auVar17[0xf] ^ auVar18[0xf];
    auVar17 = NEON_pmull(uVar57,auVar46._0_8_,8);
    auVar52[0] = auVar51[0] ^ auVar46[0];
    auVar52[1] = auVar51[1] ^ auVar46[1];
    auVar52[2] = auVar51[2] ^ auVar46[2];
    auVar52[3] = auVar51[3] ^ auVar46[3];
    auVar52[4] = auVar51[4] ^ auVar46[4];
    auVar52[5] = auVar51[5] ^ auVar46[5];
    auVar52[6] = auVar51[6] ^ auVar46[6];
    auVar52[7] = auVar51[7] ^ auVar46[7];
    auVar52[8] = auVar51[8] ^ auVar46[8];
    auVar52[9] = auVar51[9] ^ auVar46[9];
    auVar52[10] = auVar51[10] ^ auVar46[10];
    auVar52[0xb] = auVar51[0xb] ^ auVar46[0xb];
    auVar52[0xc] = auVar51[0xc] ^ auVar46[0xc];
    auVar52[0xd] = auVar51[0xd] ^ auVar46[0xd];
    auVar52[0xe] = auVar51[0xe] ^ auVar46[0xe];
    auVar52[0xf] = auVar51[0xf] ^ auVar46[0xf];
    auVar46 = NEON_pmull2(*param_2,auVar46,8);
    uVar14 = param_4 - 0x20;
    do {
      uVar13 = uVar14;
      auVar55 = NEON_ext(auVar42,auVar42,8,1);
      auVar51 = NEON_pmull(*(undefined8 *)param_2[2],auVar42._0_8_,8);
      lVar1 = 0;
      if (0x1f < uVar13) {
        lVar1 = lVar15;
      }
      auVar44 = NEON_pmull(uVar58,auVar52._0_8_,8);
      auVar56[0] = auVar55[0] ^ auVar42[0];
      auVar56[1] = auVar55[1] ^ auVar42[1];
      auVar56[2] = auVar55[2] ^ auVar42[2];
      auVar56[3] = auVar55[3] ^ auVar42[3];
      auVar56[4] = auVar55[4] ^ auVar42[4];
      auVar56[5] = auVar55[5] ^ auVar42[5];
      auVar56[6] = auVar55[6] ^ auVar42[6];
      auVar56[7] = auVar55[7] ^ auVar42[7];
      auVar56[8] = auVar55[8] ^ auVar42[8];
      auVar56[9] = auVar55[9] ^ auVar42[9];
      auVar56[10] = auVar55[10] ^ auVar42[10];
      auVar56[0xb] = auVar55[0xb] ^ auVar42[0xb];
      auVar56[0xc] = auVar55[0xc] ^ auVar42[0xc];
      auVar56[0xd] = auVar55[0xd] ^ auVar42[0xd];
      auVar56[0xe] = auVar55[0xe] ^ auVar42[0xe];
      auVar56[0xf] = auVar55[0xf] ^ auVar42[0xf];
      auVar55 = NEON_pmull2(param_2[2],auVar42,8);
      bVar16 = auVar51[0] ^ auVar17[0];
      bVar26 = auVar51[1] ^ auVar17[1];
      bVar27 = auVar51[2] ^ auVar17[2];
      bVar28 = auVar51[3] ^ auVar17[3];
      bVar29 = auVar51[4] ^ auVar17[4];
      bVar30 = auVar51[5] ^ auVar17[5];
      bVar31 = auVar51[6] ^ auVar17[6];
      bVar32 = auVar51[7] ^ auVar17[7];
      auVar19._0_8_ =
           CONCAT17(bVar32,CONCAT16(bVar31,CONCAT15(bVar30,CONCAT14(bVar29,CONCAT13(bVar28,CONCAT12(
                                                  bVar27,CONCAT11(bVar26,bVar16)))))));
      auVar19[8] = auVar51[8] ^ auVar17[8];
      auVar19[9] = auVar51[9] ^ auVar17[9];
      auVar19[10] = auVar51[10] ^ auVar17[10];
      auVar19[0xb] = auVar51[0xb] ^ auVar17[0xb];
      auVar19[0xc] = auVar51[0xc] ^ auVar17[0xc];
      auVar19[0xd] = auVar51[0xd] ^ auVar17[0xd];
      auVar19[0xe] = auVar51[0xe] ^ auVar17[0xe];
      auVar19[0xf] = auVar51[0xf] ^ auVar17[0xf];
      auVar51 = NEON_pmull2(param_2[1],auVar56,8);
      auVar17 = *pauVar11;
      puVar2 = *pauVar11;
      auVar41[0] = auVar55[0] ^ auVar46[0];
      auVar41[1] = auVar55[1] ^ auVar46[1];
      auVar41[2] = auVar55[2] ^ auVar46[2];
      auVar41[3] = auVar55[3] ^ auVar46[3];
      auVar41[4] = auVar55[4] ^ auVar46[4];
      auVar41[5] = auVar55[5] ^ auVar46[5];
      auVar41[6] = auVar55[6] ^ auVar46[6];
      auVar41[7] = auVar55[7] ^ auVar46[7];
      auVar41[8] = auVar55[8] ^ auVar46[8];
      auVar41[9] = auVar55[9] ^ auVar46[9];
      auVar41[10] = auVar55[10] ^ auVar46[10];
      auVar41[0xb] = auVar55[0xb] ^ auVar46[0xb];
      auVar41[0xc] = auVar55[0xc] ^ auVar46[0xc];
      auVar41[0xd] = auVar55[0xd] ^ auVar46[0xd];
      auVar41[0xe] = auVar55[0xe] ^ auVar46[0xe];
      auVar41[0xf] = auVar55[0xf] ^ auVar46[0xf];
      lVar15 = 0;
      if (uVar13 - 0x20 != 0) {
        lVar15 = lVar1;
      }
      auVar53 = NEON_ext(auVar19,auVar41,8,1);
      pauVar11 = (undefined1 (*) [16])(*(undefined1 (*) [16])(puVar2 + lVar1) + lVar15);
      auVar47 = NEON_rev64(auVar17,1);
      uVar59 = auVar47._0_8_;
      bVar33 = auVar51[8] ^ auVar44[8] ^ auVar53[8] ^ auVar19[8] ^ auVar41[8];
      bVar34 = auVar51[9] ^ auVar44[9] ^ auVar53[9] ^ auVar19[9] ^ auVar41[9];
      bVar35 = auVar51[10] ^ auVar44[10] ^ auVar53[10] ^ auVar19[10] ^ auVar41[10];
      bVar36 = auVar51[0xb] ^ auVar44[0xb] ^ auVar53[0xb] ^ auVar19[0xb] ^ auVar41[0xb];
      bVar37 = auVar51[0xc] ^ auVar44[0xc] ^ auVar53[0xc] ^ auVar19[0xc] ^ auVar41[0xc];
      bVar38 = auVar51[0xd] ^ auVar44[0xd] ^ auVar53[0xd] ^ auVar19[0xd] ^ auVar41[0xd];
      bVar39 = auVar51[0xe] ^ auVar44[0xe] ^ auVar53[0xe] ^ auVar19[0xe] ^ auVar41[0xe];
      bVar40 = auVar51[0xf] ^ auVar44[0xf] ^ auVar53[0xf] ^ auVar19[0xf] ^ auVar41[0xf];
      auVar17 = NEON_pmull(auVar19._0_8_,0xc200000000000000,8);
      auVar54 = NEON_rev64(*(undefined1 (*) [16])(puVar2 + lVar1),1);
      auVar55 = NEON_ext(auVar54,auVar54,8,1);
      auVar46 = NEON_ext(auVar47,auVar47,8,1);
      auVar20._0_8_ =
           CONCAT17(auVar51[7] ^ auVar44[7] ^ auVar53[7] ^ bVar32 ^ auVar41[7] ^ auVar17[7],
                    CONCAT16(auVar51[6] ^ auVar44[6] ^ auVar53[6] ^ bVar31 ^ auVar41[6] ^ auVar17[6]
                             ,CONCAT15(auVar51[5] ^ auVar44[5] ^ auVar53[5] ^ bVar30 ^ auVar41[5] ^
                                       auVar17[5],
                                       CONCAT14(auVar51[4] ^ auVar44[4] ^ auVar53[4] ^
                                                bVar29 ^ auVar41[4] ^ auVar17[4],
                                                CONCAT13(auVar51[3] ^ auVar44[3] ^ auVar53[3] ^
                                                         bVar28 ^ auVar41[3] ^ auVar17[3],
                                                         CONCAT12(auVar51[2] ^ auVar44[2] ^
                                                                  auVar53[2] ^ bVar27 ^ auVar41[2] ^
                                                                  auVar17[2],
                                                                  CONCAT11(auVar51[1] ^ auVar44[1] ^
                                                                           auVar53[1] ^
                                                                           bVar26 ^ auVar41[1] ^
                                                                           auVar17[1],
                                                                           auVar51[0] ^ auVar44[0] ^
                                                                           auVar53[0] ^
                                                                           bVar16 ^ auVar41[0] ^
                                                                           auVar17[0])))))));
      auVar20[8] = bVar16 ^ auVar17[8];
      auVar20[9] = bVar26 ^ auVar17[9];
      auVar20[10] = bVar27 ^ auVar17[10];
      auVar20[0xb] = bVar28 ^ auVar17[0xb];
      auVar20[0xc] = bVar29 ^ auVar17[0xc];
      auVar20[0xd] = bVar30 ^ auVar17[0xd];
      auVar20[0xe] = bVar31 ^ auVar17[0xe];
      auVar20[0xf] = bVar32 ^ auVar17[0xf];
      auVar17 = NEON_pmull(uVar57,auVar55._0_8_,8);
      auVar44 = NEON_ext(auVar20,auVar20,8,1);
      auVar51 = NEON_pmull(auVar20._0_8_,0xc200000000000000,8);
      auVar52[0] = auVar54[0] ^ auVar55[0];
      auVar52[1] = auVar54[1] ^ auVar55[1];
      auVar52[2] = auVar54[2] ^ auVar55[2];
      auVar52[3] = auVar54[3] ^ auVar55[3];
      auVar52[4] = auVar54[4] ^ auVar55[4];
      auVar52[5] = auVar54[5] ^ auVar55[5];
      auVar52[6] = auVar54[6] ^ auVar55[6];
      auVar52[7] = auVar54[7] ^ auVar55[7];
      auVar52[8] = auVar54[8] ^ auVar55[8];
      auVar52[9] = auVar54[9] ^ auVar55[9];
      auVar52[10] = auVar54[10] ^ auVar55[10];
      auVar52[0xb] = auVar54[0xb] ^ auVar55[0xb];
      auVar52[0xc] = auVar54[0xc] ^ auVar55[0xc];
      auVar52[0xd] = auVar54[0xd] ^ auVar55[0xd];
      auVar52[0xe] = auVar54[0xe] ^ auVar55[0xe];
      auVar52[0xf] = auVar54[0xf] ^ auVar55[0xf];
      auVar42[0] = auVar46[0] ^ bVar33 ^ auVar44[0] ^ auVar51[0];
      auVar42[1] = auVar46[1] ^ bVar34 ^ auVar44[1] ^ auVar51[1];
      auVar42[2] = auVar46[2] ^ bVar35 ^ auVar44[2] ^ auVar51[2];
      auVar42[3] = auVar46[3] ^ bVar36 ^ auVar44[3] ^ auVar51[3];
      auVar42[4] = auVar46[4] ^ bVar37 ^ auVar44[4] ^ auVar51[4];
      auVar42[5] = auVar46[5] ^ bVar38 ^ auVar44[5] ^ auVar51[5];
      auVar42[6] = auVar46[6] ^ bVar39 ^ auVar44[6] ^ auVar51[6];
      auVar42[7] = auVar46[7] ^ bVar40 ^ auVar44[7] ^ auVar51[7];
      auVar42[8] = auVar46[8] ^ auVar41[8] ^ auVar44[8] ^ auVar51[8];
      auVar42[9] = auVar46[9] ^ auVar41[9] ^ auVar44[9] ^ auVar51[9];
      auVar42[10] = auVar46[10] ^ auVar41[10] ^ auVar44[10] ^ auVar51[10];
      auVar42[0xb] = auVar46[0xb] ^ auVar41[0xb] ^ auVar44[0xb] ^ auVar51[0xb];
      auVar42[0xc] = auVar46[0xc] ^ auVar41[0xc] ^ auVar44[0xc] ^ auVar51[0xc];
      auVar42[0xd] = auVar46[0xd] ^ auVar41[0xd] ^ auVar44[0xd] ^ auVar51[0xd];
      auVar42[0xe] = auVar46[0xe] ^ auVar41[0xe] ^ auVar44[0xe] ^ auVar51[0xe];
      auVar42[0xf] = auVar46[0xf] ^ auVar41[0xf] ^ auVar44[0xf] ^ auVar51[0xf];
      auVar46 = NEON_pmull2(*param_2,auVar55,8);
      uVar14 = uVar13 - 0x20;
    } while (0x1f < uVar13);
    auVar17 = NEON_ext(auVar47,auVar47,8,1);
    auVar18[0] = auVar51[0] ^ bVar33 ^ auVar44[0];
    auVar18[1] = auVar51[1] ^ bVar34 ^ auVar44[1];
    auVar18[2] = auVar51[2] ^ bVar35 ^ auVar44[2];
    auVar18[3] = auVar51[3] ^ bVar36 ^ auVar44[3];
    auVar18[4] = auVar51[4] ^ bVar37 ^ auVar44[4];
    auVar18[5] = auVar51[5] ^ bVar38 ^ auVar44[5];
    auVar18[6] = auVar51[6] ^ bVar39 ^ auVar44[6];
    auVar18[7] = auVar51[7] ^ bVar40 ^ auVar44[7];
    auVar18[8] = auVar51[8] ^ auVar41[8] ^ auVar44[8];
    auVar18[9] = auVar51[9] ^ auVar41[9] ^ auVar44[9];
    auVar18[10] = auVar51[10] ^ auVar41[10] ^ auVar44[10];
    auVar18[0xb] = auVar51[0xb] ^ auVar41[0xb] ^ auVar44[0xb];
    auVar18[0xc] = auVar51[0xc] ^ auVar41[0xc] ^ auVar44[0xc];
    auVar18[0xd] = auVar51[0xd] ^ auVar41[0xd] ^ auVar44[0xd];
    auVar18[0xe] = auVar51[0xe] ^ auVar41[0xe] ^ auVar44[0xe];
    auVar18[0xf] = auVar51[0xf] ^ auVar41[0xf] ^ auVar44[0xf];
    if (uVar13 == 0) goto LAB_001ec0ac;
  }
  auVar46 = NEON_ext(auVar18,auVar18,8,1);
  bVar16 = auVar17[0] ^ auVar18[0];
  bVar26 = auVar17[1] ^ auVar18[1];
  bVar27 = auVar17[2] ^ auVar18[2];
  bVar28 = auVar17[3] ^ auVar18[3];
  bVar29 = auVar17[4] ^ auVar18[4];
  bVar30 = auVar17[5] ^ auVar18[5];
  bVar31 = auVar17[6] ^ auVar18[6];
  bVar32 = auVar17[7] ^ auVar18[7];
  auVar43._0_8_ =
       CONCAT17(bVar32,CONCAT16(bVar31,CONCAT15(bVar30,CONCAT14(bVar29,CONCAT13(bVar28,CONCAT12(
                                                  bVar27,CONCAT11(bVar26,bVar16)))))));
  auVar43[8] = auVar17[8] ^ auVar18[8];
  auVar43[9] = auVar17[9] ^ auVar18[9];
  auVar43[10] = auVar17[10] ^ auVar18[10];
  auVar43[0xb] = auVar17[0xb] ^ auVar18[0xb];
  auVar43[0xc] = auVar17[0xc] ^ auVar18[0xc];
  auVar43[0xd] = auVar17[0xd] ^ auVar18[0xd];
  auVar43[0xe] = auVar17[0xe] ^ auVar18[0xe];
  auVar43[0xf] = auVar17[0xf] ^ auVar18[0xf];
  auVar17 = NEON_pmull(uVar57,auVar43._0_8_,8);
  auVar55 = NEON_pmull2(*param_2,auVar43,8);
  auVar51 = NEON_pmull(uVar58,CONCAT17((byte)((ulong)uVar59 >> 0x38) ^ auVar46[7] ^ bVar32,
                                       CONCAT16((byte)((ulong)uVar59 >> 0x30) ^ auVar46[6] ^ bVar31,
                                                CONCAT15((byte)((ulong)uVar59 >> 0x28) ^ auVar46[5]
                                                         ^ bVar30,CONCAT14((byte)((ulong)uVar59 >>
                                                                                 0x20) ^ auVar46[4]
                                                                           ^ bVar29,CONCAT13((byte)(
                                                  (ulong)uVar59 >> 0x18) ^ auVar46[3] ^ bVar28,
                                                  CONCAT12((byte)((ulong)uVar59 >> 0x10) ^
                                                           auVar46[2] ^ bVar27,
                                                           CONCAT11((byte)((ulong)uVar59 >> 8) ^
                                                                    auVar46[1] ^ bVar26,
                                                                    (byte)uVar59 ^ auVar46[0] ^
                                                                    bVar16))))))),8);
  auVar44 = NEON_ext(auVar17,auVar55,8,1);
  auVar46 = NEON_pmull(auVar17._0_8_,0xc200000000000000,8);
  auVar21._0_8_ =
       CONCAT17(auVar51[7] ^ auVar44[7] ^ auVar17[7] ^ auVar55[7] ^ auVar46[7],
                CONCAT16(auVar51[6] ^ auVar44[6] ^ auVar17[6] ^ auVar55[6] ^ auVar46[6],
                         CONCAT15(auVar51[5] ^ auVar44[5] ^ auVar17[5] ^ auVar55[5] ^ auVar46[5],
                                  CONCAT14(auVar51[4] ^ auVar44[4] ^ auVar17[4] ^ auVar55[4] ^
                                           auVar46[4],
                                           CONCAT13(auVar51[3] ^ auVar44[3] ^
                                                    auVar17[3] ^ auVar55[3] ^ auVar46[3],
                                                    CONCAT12(auVar51[2] ^ auVar44[2] ^
                                                             auVar17[2] ^ auVar55[2] ^ auVar46[2],
                                                             CONCAT11(auVar51[1] ^ auVar44[1] ^
                                                                      auVar17[1] ^ auVar55[1] ^
                                                                      auVar46[1],
                                                                      auVar51[0] ^ auVar44[0] ^
                                                                      auVar17[0] ^ auVar55[0] ^
                                                                      auVar46[0])))))));
  auVar21[8] = auVar17[0] ^ auVar46[8];
  auVar21[9] = auVar17[1] ^ auVar46[9];
  auVar21[10] = auVar17[2] ^ auVar46[10];
  auVar21[0xb] = auVar17[3] ^ auVar46[0xb];
  auVar21[0xc] = auVar17[4] ^ auVar46[0xc];
  auVar21[0xd] = auVar17[5] ^ auVar46[0xd];
  auVar21[0xe] = auVar17[6] ^ auVar46[0xe];
  auVar21[0xf] = auVar17[7] ^ auVar46[0xf];
  auVar47 = NEON_ext(auVar21,auVar21,8,1);
  auVar46 = NEON_pmull(auVar21._0_8_,0xc200000000000000,8);
  auVar18[0] = auVar46[0] ^ auVar47[0] ^ auVar51[8] ^ auVar44[8] ^ auVar17[8] ^ auVar55[8];
  auVar18[1] = auVar46[1] ^ auVar47[1] ^ auVar51[9] ^ auVar44[9] ^ auVar17[9] ^ auVar55[9];
  auVar18[2] = auVar46[2] ^ auVar47[2] ^ auVar51[10] ^ auVar44[10] ^ auVar17[10] ^ auVar55[10];
  auVar18[3] = auVar46[3] ^ auVar47[3] ^ auVar51[0xb] ^ auVar44[0xb] ^ auVar17[0xb] ^ auVar55[0xb];
  auVar18[4] = auVar46[4] ^ auVar47[4] ^ auVar51[0xc] ^ auVar44[0xc] ^ auVar17[0xc] ^ auVar55[0xc];
  auVar18[5] = auVar46[5] ^ auVar47[5] ^ auVar51[0xd] ^ auVar44[0xd] ^ auVar17[0xd] ^ auVar55[0xd];
  auVar18[6] = auVar46[6] ^ auVar47[6] ^ auVar51[0xe] ^ auVar44[0xe] ^ auVar17[0xe] ^ auVar55[0xe];
  auVar18[7] = auVar46[7] ^ auVar47[7] ^ auVar51[0xf] ^ auVar44[0xf] ^ auVar17[0xf] ^ auVar55[0xf];
  auVar18[8] = auVar46[8] ^ auVar47[8] ^ auVar55[8];
  auVar18[9] = auVar46[9] ^ auVar47[9] ^ auVar55[9];
  auVar18[10] = auVar46[10] ^ auVar47[10] ^ auVar55[10];
  auVar18[0xb] = auVar46[0xb] ^ auVar47[0xb] ^ auVar55[0xb];
  auVar18[0xc] = auVar46[0xc] ^ auVar47[0xc] ^ auVar55[0xc];
  auVar18[0xd] = auVar46[0xd] ^ auVar47[0xd] ^ auVar55[0xd];
  auVar18[0xe] = auVar46[0xe] ^ auVar47[0xe] ^ auVar55[0xe];
  auVar18[0xf] = auVar46[0xf] ^ auVar47[0xf] ^ auVar55[0xf];
LAB_001ec0ac:
  auVar17 = NEON_rev64(auVar18,1);
  auVar17 = NEON_ext(auVar17,auVar17,8,1);
  *(long *)*param_1 = auVar17._0_8_;
  *(long *)(*param_1 + 8) = auVar17._8_8_;
  return;
}

