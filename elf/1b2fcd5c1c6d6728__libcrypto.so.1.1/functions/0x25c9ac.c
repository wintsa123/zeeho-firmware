// 功能：功能未能确认；可见对 NEON_rev32、NEON_ext 的调用。
// rea decompile_all
// name: FUN_0025c9ac
// address: 0x25c9ac
// body: available
// range: 0x25c9ac-0x25ca37 inclusive
// range: 0x25ca40-0x25d6af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c9ac(int *param_1,undefined1 (*param_2) [16],long param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  undefined1 auVar33 [16];
  uint uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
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
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar67 [12];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar68 [12];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar69 [12];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 uVar83;
  undefined1 uVar84;
  byte bVar85;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  pauVar8 = param_2 + 4;
  auVar22 = NEON_rev32(*param_2,1);
  auVar24 = NEON_rev32(param_2[1],1);
  auVar26 = NEON_rev32(param_2[2],1);
  auVar28 = NEON_rev32(param_2[3],1);
  iVar30 = auVar22._0_4_ + 0x428a2f98;
  local_40 = auVar24._0_4_ + 0x3956c25b;
  local_30 = auVar26._0_4_ + -0x27f85568;
  local_20 = auVar28._0_4_ + 0x72be5d74;
  iVar10 = *param_1;
  uVar11 = param_1[1];
  uVar12 = param_1[2];
  uVar13 = param_1[3];
  uVar14 = param_1[4];
  uVar15 = param_1[5];
  uVar16 = param_1[6];
  uVar17 = param_1[7];
  uVar18 = 0;
  uVar19 = uVar11 ^ uVar12;
  uVar20 = 0;
  piVar6 = &DAT_0025c680;
  local_4c = auVar22._4_4_ + 0x71374491;
  local_48 = auVar22._8_4_ + -0x4a3f0431;
  local_44 = auVar22._12_4_ + -0x164a245b;
  local_3c = auVar24._4_4_ + 0x59f111f1;
  local_38 = auVar24._8_4_ + -0x6dc07d5c;
  local_34 = auVar24._12_4_ + -0x54e3a12b;
  local_2c = auVar26._4_4_ + 0x12835b01;
  local_28 = auVar26._8_4_ + 0x243185be;
  local_24 = auVar26._12_4_ + 0x550c7dc3;
  local_1c = auVar28._4_4_ + -0x7f214e02;
  local_18 = auVar28._8_4_ + -0x6423f959;
  local_14 = auVar28._12_4_ + -0x3e640e8c;
  do {
    do {
      piVar21 = piVar6;
      auVar33 = NEON_ext(auVar22,auVar24,4,1);
      auVar50 = NEON_ext(auVar26,auVar28,4,1);
      uVar18 = iVar10 + uVar20 + uVar18;
      uVar20 = uVar14 ^ (uVar14 >> 5 | uVar14 << 0x1b) ^ (uVar14 >> 0x13 | uVar14 << 0xd);
      uVar31 = auVar33._0_4_;
      auVar45._0_4_ = uVar31 >> 7;
      uVar34 = auVar33._4_4_;
      auVar45._4_4_ = uVar34 >> 7;
      uVar35 = auVar33._8_4_;
      auVar45._8_4_ = uVar35 >> 7;
      uVar40 = auVar33._12_4_;
      auVar45._12_4_ = uVar40 >> 7;
      auVar46 = NEON_sli(auVar45,auVar33,0x19,4);
      uVar32 = uVar18 ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 0x14 | uVar18 * 0x1000);
      auVar51._0_4_ = uVar31 >> 0x12;
      auVar51._4_4_ = uVar34 >> 0x12;
      auVar51._8_4_ = uVar35 >> 0x12;
      auVar51._12_4_ = uVar40 >> 0x12;
      iVar10 = uVar17 + iVar30 + (uVar15 & uVar14 | uVar16 & (uVar14 ^ 0xffffffff)) +
               (uVar20 >> 6 | uVar20 << 0x1a);
      uVar13 = uVar13 + iVar10;
      auVar52 = NEON_sli(auVar51,auVar33,0xe,4);
      uVar3 = auVar28._8_4_;
      auVar61._0_4_ = uVar3 >> 0x11;
      uVar5 = auVar28._12_4_;
      auVar61._4_4_ = uVar5 >> 0x11;
      auVar61._8_8_ = 0;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = auVar28._8_8_;
      auVar62 = NEON_sli(auVar61,auVar54,0xf,4);
      uVar17 = iVar10 + (uVar32 >> 2 | uVar32 << 0x1e) + (uVar19 & (uVar18 ^ uVar11) ^ uVar11);
      uVar19 = uVar13 ^ (uVar13 >> 5 | uVar13 * 0x8000000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000);
      auVar53._0_4_ = uVar3 >> 0x13;
      auVar53._4_4_ = uVar5 >> 0x13;
      auVar53._8_8_ = 0;
      uVar20 = uVar17 ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 0x14 | uVar17 * 0x1000);
      auVar79._8_8_ = 0;
      auVar79._0_8_ = auVar28._8_8_;
      auVar54 = NEON_sli(auVar53,auVar79,0xd,4);
      iVar10 = uVar16 + local_4c + (uVar14 & uVar13 | uVar15 & (uVar13 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar12 = uVar12 + iVar10;
      iVar30 = CONCAT13(auVar62[3] ^ auVar54[3],
                        CONCAT12(auVar28[0xb] >> 2 ^ auVar62[2] ^ auVar54[2],
                                 CONCAT11((byte)((uVar3 >> 10) >> 8) ^ auVar62[1] ^ auVar54[1],
                                          (byte)(uVar3 >> 10) ^ auVar62[0] ^ auVar54[0])));
      auVar66._0_8_ =
           CONCAT17(auVar62[7] ^ auVar54[7],
                    CONCAT16(auVar28[0xf] >> 2 ^ auVar62[6] ^ auVar54[6],
                             CONCAT15((byte)((uVar5 >> 10) >> 8) ^ auVar62[5] ^ auVar54[5],
                                      CONCAT14((byte)(uVar5 >> 10) ^ auVar62[4] ^ auVar54[4],iVar30)
                                     )));
      auVar66[8] = auVar62[8] ^ auVar54[8];
      auVar66[9] = auVar62[9] ^ auVar54[9];
      auVar66[10] = auVar62[10] ^ auVar54[10];
      auVar66[0xb] = auVar62[0xb] ^ auVar54[0xb];
      auVar70[0xc] = auVar62[0xc] ^ auVar54[0xc];
      auVar70._0_12_ = auVar66;
      auVar70[0xd] = auVar62[0xd] ^ auVar54[0xd];
      auVar70[0xe] = auVar62[0xe] ^ auVar54[0xe];
      auVar70[0xf] = auVar62[0xf] ^ auVar54[0xf];
      auVar23._0_4_ =
           auVar22._0_4_ + auVar50._0_4_ +
           CONCAT13(auVar33[3] >> 3 ^ auVar46[3] ^ auVar52[3],
                    CONCAT12((byte)(auVar33._2_2_ >> 3) ^ auVar46[2] ^ auVar52[2],
                             CONCAT11((byte)(auVar33._1_3_ >> 3) ^ auVar46[1] ^ auVar52[1],
                                      (byte)(uVar31 >> 3) ^ auVar46[0] ^ auVar52[0]))) + iVar30;
      auVar23._4_4_ =
           auVar22._4_4_ + auVar50._4_4_ +
           CONCAT13(auVar33[7] >> 3 ^ auVar46[7] ^ auVar52[7],
                    CONCAT12((byte)(auVar33._6_2_ >> 3) ^ auVar46[6] ^ auVar52[6],
                             CONCAT11((byte)(auVar33._5_3_ >> 3) ^ auVar46[5] ^ auVar52[5],
                                      (byte)(uVar34 >> 3) ^ auVar46[4] ^ auVar52[4]))) +
           (int)((ulong)auVar66._0_8_ >> 0x20);
      auVar23._8_4_ =
           auVar22._8_4_ + auVar50._8_4_ +
           CONCAT13(auVar33[0xb] >> 3 ^ auVar46[0xb] ^ auVar52[0xb],
                    CONCAT12((byte)(auVar33._10_2_ >> 3) ^ auVar46[10] ^ auVar52[10],
                             CONCAT11((byte)(auVar33._9_3_ >> 3) ^ auVar46[9] ^ auVar52[9],
                                      (byte)(uVar35 >> 3) ^ auVar46[8] ^ auVar52[8]))) +
           auVar66._8_4_;
      auVar23._12_4_ =
           auVar22._12_4_ + auVar50._12_4_ +
           CONCAT13(auVar33[0xf] >> 3 ^ auVar46[0xf] ^ auVar52[0xf],
                    CONCAT12((byte)(auVar33._14_2_ >> 3) ^ auVar46[0xe] ^ auVar52[0xe],
                             CONCAT11((byte)(auVar33._13_3_ >> 3) ^ auVar46[0xd] ^ auVar52[0xd],
                                      (byte)(uVar40 >> 3) ^ auVar46[0xc] ^ auVar52[0xc]))) +
           auVar70._12_4_;
      uVar16 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar18 ^ uVar11) & (uVar17 ^ uVar18) ^ uVar18);
      auVar78._0_4_ = auVar23._0_4_ >> 0x11;
      auVar78._4_4_ = auVar23._4_4_ >> 0x11;
      auVar78._8_4_ = auVar23._8_4_ >> 0x11;
      auVar78._12_4_ = auVar23._12_4_ >> 0x11;
      uVar19 = uVar12 ^ (uVar12 >> 5 | uVar12 * 0x8000000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000);
      auVar79 = NEON_sli(auVar78,auVar23,0xf,4);
      auVar71._0_4_ = auVar23._0_4_ >> 0x13;
      auVar71._4_4_ = auVar23._4_4_ >> 0x13;
      auVar71._8_4_ = auVar23._8_4_ >> 0x13;
      auVar71._12_4_ = auVar23._12_4_ >> 0x13;
      uVar20 = uVar16 ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 0x14 | uVar16 * 0x1000);
      iVar10 = uVar15 + local_48 + (uVar13 & uVar12 | uVar14 & (uVar12 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      auVar54 = NEON_sli(auVar71,auVar23,0xd,4);
      uVar11 = uVar11 + iVar10;
      iVar30 = CONCAT13(auVar79[3] ^ auVar54[3],
                        CONCAT12((byte)(auVar23._0_4_ >> 0x1a) ^ auVar79[2] ^ auVar54[2],
                                 CONCAT11((byte)((auVar23._0_4_ >> 10) >> 8) ^ auVar79[1] ^
                                          auVar54[1],
                                          (byte)(auVar23._0_4_ >> 10) ^ auVar79[0] ^ auVar54[0])));
      uVar15 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar17 ^ uVar18) & (uVar16 ^ uVar17) ^ uVar17);
      auVar22._4_4_ = auVar23._4_4_;
      auVar22._0_4_ = auVar23._0_4_;
      auVar22._8_4_ = auVar23._8_4_ + iVar30;
      auVar22._12_4_ =
           auVar23._12_4_ +
           (int)(CONCAT17(auVar79[7] ^ auVar54[7],
                          CONCAT16((byte)(auVar23._4_4_ >> 0x1a) ^ auVar79[6] ^ auVar54[6],
                                   CONCAT15((byte)((auVar23._4_4_ >> 10) >> 8) ^ auVar79[5] ^
                                            auVar54[5],
                                            CONCAT14((byte)(auVar23._4_4_ >> 10) ^ auVar79[4] ^
                                                     auVar54[4],iVar30)))) >> 0x20);
      uVar19 = uVar11 ^ (uVar11 >> 5 | uVar11 * 0x8000000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000);
      iVar30 = *piVar21 + auVar23._0_4_;
      iVar36 = piVar21[2] + auVar22._8_4_;
      iVar41 = piVar21[3] + auVar22._12_4_;
      uVar20 = uVar15 ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 0x14 | uVar15 * 0x1000);
      iVar10 = uVar14 + local_44 + (uVar12 & uVar11 | uVar13 & (uVar11 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar18 = uVar18 + iVar10;
      auVar54 = NEON_ext(auVar24,auVar26,4,1);
      auVar50 = NEON_ext(auVar28,auVar22,4,1);
      uVar14 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar16 ^ uVar17) & (uVar15 ^ uVar16) ^ uVar16);
      uVar83 = (undefined1)(auVar22._12_4_ >> 8);
      uVar84 = (undefined1)(auVar22._12_4_ >> 0x10);
      bVar85 = (byte)(auVar22._12_4_ >> 0x18);
      uVar19 = uVar18 ^ (uVar18 >> 5 | uVar18 * 0x8000000) ^ (uVar18 >> 0x13 | uVar18 * 0x2000);
      uVar32 = auVar54._0_4_;
      auVar47._0_4_ = uVar32 >> 7;
      uVar31 = auVar54._4_4_;
      auVar47._4_4_ = uVar31 >> 7;
      uVar34 = auVar54._8_4_;
      auVar47._8_4_ = uVar34 >> 7;
      uVar35 = auVar54._12_4_;
      auVar47._12_4_ = uVar35 >> 7;
      auVar79 = NEON_sli(auVar47,auVar54,0x19,4);
      uVar20 = uVar14 ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 0x14 | uVar14 * 0x1000);
      auVar55._0_4_ = uVar32 >> 0x12;
      auVar55._4_4_ = uVar31 >> 0x12;
      auVar55._8_4_ = uVar34 >> 0x12;
      auVar55._12_4_ = uVar35 >> 0x12;
      iVar10 = uVar13 + local_40 + (uVar11 & uVar18 | uVar12 & (uVar18 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar17 = uVar17 + iVar10;
      auVar52 = NEON_sli(auVar55,auVar54,0xe,4);
      auVar63._0_4_ = auVar22._8_4_ >> 0x11;
      auVar63._4_4_ = auVar22._12_4_ >> 0x11;
      auVar63._8_8_ = 0;
      auVar33[4] = (char)auVar22._12_4_;
      auVar33._0_4_ = auVar22._8_4_;
      auVar33[5] = uVar83;
      auVar33[6] = uVar84;
      auVar33[7] = bVar85;
      auVar33._8_8_ = 0;
      auVar62 = NEON_sli(auVar63,auVar33,0xf,4);
      uVar13 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar15 ^ uVar16) & (uVar14 ^ uVar15) ^ uVar15);
      uVar19 = uVar17 ^ (uVar17 >> 5 | uVar17 * 0x8000000) ^ (uVar17 >> 0x13 | uVar17 * 0x2000);
      auVar56._0_4_ = auVar22._8_4_ >> 0x13;
      auVar56._4_4_ = auVar22._12_4_ >> 0x13;
      auVar56._8_8_ = 0;
      uVar20 = uVar13 ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 0x14 | uVar13 * 0x1000);
      auVar46[4] = (char)auVar22._12_4_;
      auVar46._0_4_ = auVar22._8_4_;
      auVar46[5] = uVar83;
      auVar46[6] = uVar84;
      auVar46[7] = bVar85;
      auVar46._8_8_ = 0;
      auVar33 = NEON_sli(auVar56,auVar46,0xd,4);
      iVar10 = uVar12 + local_3c + (uVar18 & uVar17 | uVar11 & (uVar17 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar16 = uVar16 + iVar10;
      iVar39 = CONCAT13(auVar62[3] ^ auVar33[3],
                        CONCAT12((byte)(auVar22._8_4_ >> 0x1a) ^ auVar62[2] ^ auVar33[2],
                                 CONCAT11((byte)((auVar22._8_4_ >> 10) >> 8) ^ auVar62[1] ^
                                          auVar33[1],
                                          (byte)(auVar22._8_4_ >> 10) ^ auVar62[0] ^ auVar33[0])));
      auVar67._0_8_ =
           CONCAT17(auVar62[7] ^ auVar33[7],
                    CONCAT16(bVar85 >> 2 ^ auVar62[6] ^ auVar33[6],
                             CONCAT15((byte)((auVar22._12_4_ >> 10) >> 8) ^ auVar62[5] ^ auVar33[5],
                                      CONCAT14((byte)(auVar22._12_4_ >> 10) ^ auVar62[4] ^
                                               auVar33[4],iVar39))));
      auVar67[8] = auVar62[8] ^ auVar33[8];
      auVar67[9] = auVar62[9] ^ auVar33[9];
      auVar67[10] = auVar62[10] ^ auVar33[10];
      auVar67[0xb] = auVar62[0xb] ^ auVar33[0xb];
      auVar72[0xc] = auVar62[0xc] ^ auVar33[0xc];
      auVar72._0_12_ = auVar67;
      auVar72[0xd] = auVar62[0xd] ^ auVar33[0xd];
      auVar72[0xe] = auVar62[0xe] ^ auVar33[0xe];
      auVar72[0xf] = auVar62[0xf] ^ auVar33[0xf];
      auVar25._0_4_ =
           auVar24._0_4_ + auVar50._0_4_ +
           CONCAT13(auVar54[3] >> 3 ^ auVar79[3] ^ auVar52[3],
                    CONCAT12((byte)(auVar54._2_2_ >> 3) ^ auVar79[2] ^ auVar52[2],
                             CONCAT11((byte)(auVar54._1_3_ >> 3) ^ auVar79[1] ^ auVar52[1],
                                      (byte)(uVar32 >> 3) ^ auVar79[0] ^ auVar52[0]))) + iVar39;
      auVar25._4_4_ =
           auVar24._4_4_ + auVar50._4_4_ +
           CONCAT13(auVar54[7] >> 3 ^ auVar79[7] ^ auVar52[7],
                    CONCAT12((byte)(auVar54._6_2_ >> 3) ^ auVar79[6] ^ auVar52[6],
                             CONCAT11((byte)(auVar54._5_3_ >> 3) ^ auVar79[5] ^ auVar52[5],
                                      (byte)(uVar31 >> 3) ^ auVar79[4] ^ auVar52[4]))) +
           (int)((ulong)auVar67._0_8_ >> 0x20);
      auVar25._8_4_ =
           auVar24._8_4_ + auVar50._8_4_ +
           CONCAT13(auVar54[0xb] >> 3 ^ auVar79[0xb] ^ auVar52[0xb],
                    CONCAT12((byte)(auVar54._10_2_ >> 3) ^ auVar79[10] ^ auVar52[10],
                             CONCAT11((byte)(auVar54._9_3_ >> 3) ^ auVar79[9] ^ auVar52[9],
                                      (byte)(uVar34 >> 3) ^ auVar79[8] ^ auVar52[8]))) +
           auVar67._8_4_;
      auVar25._12_4_ =
           auVar24._12_4_ + auVar50._12_4_ +
           CONCAT13(auVar54[0xf] >> 3 ^ auVar79[0xf] ^ auVar52[0xf],
                    CONCAT12((byte)(auVar54._14_2_ >> 3) ^ auVar79[0xe] ^ auVar52[0xe],
                             CONCAT11((byte)(auVar54._13_3_ >> 3) ^ auVar79[0xd] ^ auVar52[0xd],
                                      (byte)(uVar35 >> 3) ^ auVar79[0xc] ^ auVar52[0xc]))) +
           auVar72._12_4_;
      uVar12 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar14 ^ uVar15) & (uVar13 ^ uVar14) ^ uVar14);
      auVar80._0_4_ = auVar25._0_4_ >> 0x11;
      auVar80._4_4_ = auVar25._4_4_ >> 0x11;
      auVar80._8_4_ = auVar25._8_4_ >> 0x11;
      auVar80._12_4_ = auVar25._12_4_ >> 0x11;
      uVar19 = uVar16 ^ (uVar16 >> 5 | uVar16 * 0x8000000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000);
      auVar79 = NEON_sli(auVar80,auVar25,0xf,4);
      auVar73._0_4_ = auVar25._0_4_ >> 0x13;
      auVar73._4_4_ = auVar25._4_4_ >> 0x13;
      auVar73._8_4_ = auVar25._8_4_ >> 0x13;
      auVar73._12_4_ = auVar25._12_4_ >> 0x13;
      uVar20 = uVar12 ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 0x14 | uVar12 * 0x1000);
      iVar10 = uVar11 + local_38 + (uVar17 & uVar16 | uVar18 & (uVar16 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      auVar54 = NEON_sli(auVar73,auVar25,0xd,4);
      uVar15 = uVar15 + iVar10;
      iVar39 = CONCAT13(auVar79[3] ^ auVar54[3],
                        CONCAT12((byte)(auVar25._0_4_ >> 0x1a) ^ auVar79[2] ^ auVar54[2],
                                 CONCAT11((byte)((auVar25._0_4_ >> 10) >> 8) ^ auVar79[1] ^
                                          auVar54[1],
                                          (byte)(auVar25._0_4_ >> 10) ^ auVar79[0] ^ auVar54[0])));
      uVar11 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar13 ^ uVar14) & (uVar12 ^ uVar13) ^ uVar13);
      auVar24._4_4_ = auVar25._4_4_;
      auVar24._0_4_ = auVar25._0_4_;
      auVar24._8_4_ = auVar25._8_4_ + iVar39;
      auVar24._12_4_ =
           auVar25._12_4_ +
           (int)(CONCAT17(auVar79[7] ^ auVar54[7],
                          CONCAT16((byte)(auVar25._4_4_ >> 0x1a) ^ auVar79[6] ^ auVar54[6],
                                   CONCAT15((byte)((auVar25._4_4_ >> 10) >> 8) ^ auVar79[5] ^
                                            auVar54[5],
                                            CONCAT14((byte)(auVar25._4_4_ >> 10) ^ auVar79[4] ^
                                                     auVar54[4],iVar39)))) >> 0x20);
      uVar19 = uVar15 ^ (uVar15 >> 5 | uVar15 * 0x8000000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000);
      local_40 = piVar21[4] + auVar25._0_4_;
      iVar37 = piVar21[6] + auVar24._8_4_;
      iVar42 = piVar21[7] + auVar24._12_4_;
      uVar20 = uVar11 ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 0x14 | uVar11 * 0x1000);
      iVar10 = uVar18 + local_34 + (uVar16 & uVar15 | uVar17 & (uVar15 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar14 = uVar14 + iVar10;
      auVar54 = NEON_ext(auVar26,auVar28,4,1);
      auVar33 = NEON_ext(auVar22,auVar24,4,1);
      uVar18 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar12 ^ uVar13) & (uVar11 ^ uVar12) ^ uVar12);
      uVar83 = (undefined1)(auVar24._12_4_ >> 8);
      uVar84 = (undefined1)(auVar24._12_4_ >> 0x10);
      bVar85 = (byte)(auVar24._12_4_ >> 0x18);
      uVar19 = uVar14 ^ (uVar14 >> 5 | uVar14 * 0x8000000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000);
      uVar32 = auVar54._0_4_;
      auVar48._0_4_ = uVar32 >> 7;
      uVar31 = auVar54._4_4_;
      auVar48._4_4_ = uVar31 >> 7;
      uVar34 = auVar54._8_4_;
      auVar48._8_4_ = uVar34 >> 7;
      uVar35 = auVar54._12_4_;
      auVar48._12_4_ = uVar35 >> 7;
      auVar79 = NEON_sli(auVar48,auVar54,0x19,4);
      uVar20 = uVar18 ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 0x14 | uVar18 * 0x1000);
      auVar57._0_4_ = uVar32 >> 0x12;
      auVar57._4_4_ = uVar31 >> 0x12;
      auVar57._8_4_ = uVar34 >> 0x12;
      auVar57._12_4_ = uVar35 >> 0x12;
      iVar10 = uVar17 + local_30 + (uVar15 & uVar14 | uVar16 & (uVar14 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar13 = uVar13 + iVar10;
      auVar46 = NEON_sli(auVar57,auVar54,0xe,4);
      auVar64._0_4_ = auVar24._8_4_ >> 0x11;
      auVar64._4_4_ = auVar24._12_4_ >> 0x11;
      auVar64._8_8_ = 0;
      auVar50[4] = (char)auVar24._12_4_;
      auVar50._0_4_ = auVar24._8_4_;
      auVar50[5] = uVar83;
      auVar50[6] = uVar84;
      auVar50[7] = bVar85;
      auVar50._8_8_ = 0;
      auVar62 = NEON_sli(auVar64,auVar50,0xf,4);
      uVar17 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar11 ^ uVar12) & (uVar18 ^ uVar11) ^ uVar11);
      uVar19 = uVar13 ^ (uVar13 >> 5 | uVar13 * 0x8000000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000);
      auVar58._0_4_ = auVar24._8_4_ >> 0x13;
      auVar58._4_4_ = auVar24._12_4_ >> 0x13;
      auVar58._8_8_ = 0;
      uVar20 = uVar17 ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 0x14 | uVar17 * 0x1000);
      auVar52[4] = (char)auVar24._12_4_;
      auVar52._0_4_ = auVar24._8_4_;
      auVar52[5] = uVar83;
      auVar52[6] = uVar84;
      auVar52[7] = bVar85;
      auVar52._8_8_ = 0;
      auVar50 = NEON_sli(auVar58,auVar52,0xd,4);
      iVar10 = uVar16 + local_2c + (uVar14 & uVar13 | uVar15 & (uVar13 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar12 = uVar12 + iVar10;
      iVar39 = CONCAT13(auVar62[3] ^ auVar50[3],
                        CONCAT12((byte)(auVar24._8_4_ >> 0x1a) ^ auVar62[2] ^ auVar50[2],
                                 CONCAT11((byte)((auVar24._8_4_ >> 10) >> 8) ^ auVar62[1] ^
                                          auVar50[1],
                                          (byte)(auVar24._8_4_ >> 10) ^ auVar62[0] ^ auVar50[0])));
      auVar68._0_8_ =
           CONCAT17(auVar62[7] ^ auVar50[7],
                    CONCAT16(bVar85 >> 2 ^ auVar62[6] ^ auVar50[6],
                             CONCAT15((byte)((auVar24._12_4_ >> 10) >> 8) ^ auVar62[5] ^ auVar50[5],
                                      CONCAT14((byte)(auVar24._12_4_ >> 10) ^ auVar62[4] ^
                                               auVar50[4],iVar39))));
      auVar68[8] = auVar62[8] ^ auVar50[8];
      auVar68[9] = auVar62[9] ^ auVar50[9];
      auVar68[10] = auVar62[10] ^ auVar50[10];
      auVar68[0xb] = auVar62[0xb] ^ auVar50[0xb];
      auVar74[0xc] = auVar62[0xc] ^ auVar50[0xc];
      auVar74._0_12_ = auVar68;
      auVar74[0xd] = auVar62[0xd] ^ auVar50[0xd];
      auVar74[0xe] = auVar62[0xe] ^ auVar50[0xe];
      auVar74[0xf] = auVar62[0xf] ^ auVar50[0xf];
      auVar27._0_4_ =
           auVar26._0_4_ + auVar33._0_4_ +
           CONCAT13(auVar54[3] >> 3 ^ auVar79[3] ^ auVar46[3],
                    CONCAT12((byte)(auVar54._2_2_ >> 3) ^ auVar79[2] ^ auVar46[2],
                             CONCAT11((byte)(auVar54._1_3_ >> 3) ^ auVar79[1] ^ auVar46[1],
                                      (byte)(uVar32 >> 3) ^ auVar79[0] ^ auVar46[0]))) + iVar39;
      auVar27._4_4_ =
           auVar26._4_4_ + auVar33._4_4_ +
           CONCAT13(auVar54[7] >> 3 ^ auVar79[7] ^ auVar46[7],
                    CONCAT12((byte)(auVar54._6_2_ >> 3) ^ auVar79[6] ^ auVar46[6],
                             CONCAT11((byte)(auVar54._5_3_ >> 3) ^ auVar79[5] ^ auVar46[5],
                                      (byte)(uVar31 >> 3) ^ auVar79[4] ^ auVar46[4]))) +
           (int)((ulong)auVar68._0_8_ >> 0x20);
      auVar27._8_4_ =
           auVar26._8_4_ + auVar33._8_4_ +
           CONCAT13(auVar54[0xb] >> 3 ^ auVar79[0xb] ^ auVar46[0xb],
                    CONCAT12((byte)(auVar54._10_2_ >> 3) ^ auVar79[10] ^ auVar46[10],
                             CONCAT11((byte)(auVar54._9_3_ >> 3) ^ auVar79[9] ^ auVar46[9],
                                      (byte)(uVar34 >> 3) ^ auVar79[8] ^ auVar46[8]))) +
           auVar68._8_4_;
      auVar27._12_4_ =
           auVar26._12_4_ + auVar33._12_4_ +
           CONCAT13(auVar54[0xf] >> 3 ^ auVar79[0xf] ^ auVar46[0xf],
                    CONCAT12((byte)(auVar54._14_2_ >> 3) ^ auVar79[0xe] ^ auVar46[0xe],
                             CONCAT11((byte)(auVar54._13_3_ >> 3) ^ auVar79[0xd] ^ auVar46[0xd],
                                      (byte)(uVar35 >> 3) ^ auVar79[0xc] ^ auVar46[0xc]))) +
           auVar74._12_4_;
      uVar16 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar18 ^ uVar11) & (uVar17 ^ uVar18) ^ uVar18);
      auVar81._0_4_ = auVar27._0_4_ >> 0x11;
      auVar81._4_4_ = auVar27._4_4_ >> 0x11;
      auVar81._8_4_ = auVar27._8_4_ >> 0x11;
      auVar81._12_4_ = auVar27._12_4_ >> 0x11;
      uVar19 = uVar12 ^ (uVar12 >> 5 | uVar12 * 0x8000000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000);
      auVar79 = NEON_sli(auVar81,auVar27,0xf,4);
      auVar75._0_4_ = auVar27._0_4_ >> 0x13;
      auVar75._4_4_ = auVar27._4_4_ >> 0x13;
      auVar75._8_4_ = auVar27._8_4_ >> 0x13;
      auVar75._12_4_ = auVar27._12_4_ >> 0x13;
      uVar20 = uVar16 ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 0x14 | uVar16 * 0x1000);
      iVar10 = uVar15 + local_28 + (uVar13 & uVar12 | uVar14 & (uVar12 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      auVar54 = NEON_sli(auVar75,auVar27,0xd,4);
      uVar11 = uVar11 + iVar10;
      iVar39 = CONCAT13(auVar79[3] ^ auVar54[3],
                        CONCAT12((byte)(auVar27._0_4_ >> 0x1a) ^ auVar79[2] ^ auVar54[2],
                                 CONCAT11((byte)((auVar27._0_4_ >> 10) >> 8) ^ auVar79[1] ^
                                          auVar54[1],
                                          (byte)(auVar27._0_4_ >> 10) ^ auVar79[0] ^ auVar54[0])));
      uVar15 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar17 ^ uVar18) & (uVar16 ^ uVar17) ^ uVar17);
      auVar26._4_4_ = auVar27._4_4_;
      auVar26._0_4_ = auVar27._0_4_;
      auVar26._8_4_ = auVar27._8_4_ + iVar39;
      auVar26._12_4_ =
           auVar27._12_4_ +
           (int)(CONCAT17(auVar79[7] ^ auVar54[7],
                          CONCAT16((byte)(auVar27._4_4_ >> 0x1a) ^ auVar79[6] ^ auVar54[6],
                                   CONCAT15((byte)((auVar27._4_4_ >> 10) >> 8) ^ auVar79[5] ^
                                            auVar54[5],
                                            CONCAT14((byte)(auVar27._4_4_ >> 10) ^ auVar79[4] ^
                                                     auVar54[4],iVar39)))) >> 0x20);
      uVar19 = uVar11 ^ (uVar11 >> 5 | uVar11 * 0x8000000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000);
      local_30 = piVar21[8] + auVar27._0_4_;
      iVar38 = piVar21[10] + auVar26._8_4_;
      iVar43 = piVar21[0xb] + auVar26._12_4_;
      uVar20 = uVar15 ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 0x14 | uVar15 * 0x1000);
      iVar10 = uVar14 + local_24 + (uVar12 & uVar11 | uVar13 & (uVar11 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar18 = uVar18 + iVar10;
      auVar54 = NEON_ext(auVar28,auVar22,4,1);
      auVar33 = NEON_ext(auVar24,auVar26,4,1);
      uVar14 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar16 ^ uVar17) & (uVar15 ^ uVar16) ^ uVar16);
      uVar83 = (undefined1)(auVar26._12_4_ >> 8);
      uVar84 = (undefined1)(auVar26._12_4_ >> 0x10);
      bVar85 = (byte)(auVar26._12_4_ >> 0x18);
      uVar19 = uVar18 ^ (uVar18 >> 5 | uVar18 * 0x8000000) ^ (uVar18 >> 0x13 | uVar18 * 0x2000);
      uVar32 = auVar54._0_4_;
      auVar49._0_4_ = uVar32 >> 7;
      uVar31 = auVar54._4_4_;
      auVar49._4_4_ = uVar31 >> 7;
      uVar34 = auVar54._8_4_;
      auVar49._8_4_ = uVar34 >> 7;
      uVar35 = auVar54._12_4_;
      auVar49._12_4_ = uVar35 >> 7;
      auVar79 = NEON_sli(auVar49,auVar54,0x19,4);
      uVar20 = uVar14 ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 0x14 | uVar14 * 0x1000);
      auVar59._0_4_ = uVar32 >> 0x12;
      auVar59._4_4_ = uVar31 >> 0x12;
      auVar59._8_4_ = uVar34 >> 0x12;
      auVar59._12_4_ = uVar35 >> 0x12;
      iVar10 = uVar13 + local_20 + (uVar11 & uVar18 | uVar12 & (uVar18 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar17 = uVar17 + iVar10;
      auVar46 = NEON_sli(auVar59,auVar54,0xe,4);
      auVar65._0_4_ = auVar26._8_4_ >> 0x11;
      auVar65._4_4_ = auVar26._12_4_ >> 0x11;
      auVar65._8_8_ = 0;
      auVar62[4] = (char)auVar26._12_4_;
      auVar62._0_4_ = auVar26._8_4_;
      auVar62[5] = uVar83;
      auVar62[6] = uVar84;
      auVar62[7] = bVar85;
      auVar62._8_8_ = 0;
      auVar52 = NEON_sli(auVar65,auVar62,0xf,4);
      uVar13 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar15 ^ uVar16) & (uVar14 ^ uVar15) ^ uVar15);
      uVar19 = uVar17 ^ (uVar17 >> 5 | uVar17 * 0x8000000) ^ (uVar17 >> 0x13 | uVar17 * 0x2000);
      auVar60._0_4_ = auVar26._8_4_ >> 0x13;
      auVar60._4_4_ = auVar26._12_4_ >> 0x13;
      auVar60._8_8_ = 0;
      uVar20 = uVar13 ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 0x14 | uVar13 * 0x1000);
      auVar4[4] = (char)auVar26._12_4_;
      auVar4._0_4_ = auVar26._8_4_;
      auVar4[5] = uVar83;
      auVar4[6] = uVar84;
      auVar4[7] = bVar85;
      auVar4._8_8_ = 0;
      auVar50 = NEON_sli(auVar60,auVar4,0xd,4);
      iVar10 = uVar12 + local_1c + (uVar18 & uVar17 | uVar11 & (uVar17 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      uVar16 = uVar16 + iVar10;
      iVar39 = CONCAT13(auVar52[3] ^ auVar50[3],
                        CONCAT12((byte)(auVar26._8_4_ >> 0x1a) ^ auVar52[2] ^ auVar50[2],
                                 CONCAT11((byte)((auVar26._8_4_ >> 10) >> 8) ^ auVar52[1] ^
                                          auVar50[1],
                                          (byte)(auVar26._8_4_ >> 10) ^ auVar52[0] ^ auVar50[0])));
      auVar69._0_8_ =
           CONCAT17(auVar52[7] ^ auVar50[7],
                    CONCAT16(bVar85 >> 2 ^ auVar52[6] ^ auVar50[6],
                             CONCAT15((byte)((auVar26._12_4_ >> 10) >> 8) ^ auVar52[5] ^ auVar50[5],
                                      CONCAT14((byte)(auVar26._12_4_ >> 10) ^ auVar52[4] ^
                                               auVar50[4],iVar39))));
      auVar69[8] = auVar52[8] ^ auVar50[8];
      auVar69[9] = auVar52[9] ^ auVar50[9];
      auVar69[10] = auVar52[10] ^ auVar50[10];
      auVar69[0xb] = auVar52[0xb] ^ auVar50[0xb];
      auVar76[0xc] = auVar52[0xc] ^ auVar50[0xc];
      auVar76._0_12_ = auVar69;
      auVar76[0xd] = auVar52[0xd] ^ auVar50[0xd];
      auVar76[0xe] = auVar52[0xe] ^ auVar50[0xe];
      auVar76[0xf] = auVar52[0xf] ^ auVar50[0xf];
      auVar29._0_4_ =
           auVar28._0_4_ + auVar33._0_4_ +
           CONCAT13(auVar54[3] >> 3 ^ auVar79[3] ^ auVar46[3],
                    CONCAT12((byte)(auVar54._2_2_ >> 3) ^ auVar79[2] ^ auVar46[2],
                             CONCAT11((byte)(auVar54._1_3_ >> 3) ^ auVar79[1] ^ auVar46[1],
                                      (byte)(uVar32 >> 3) ^ auVar79[0] ^ auVar46[0]))) + iVar39;
      auVar29._4_4_ =
           auVar28._4_4_ + auVar33._4_4_ +
           CONCAT13(auVar54[7] >> 3 ^ auVar79[7] ^ auVar46[7],
                    CONCAT12((byte)(auVar54._6_2_ >> 3) ^ auVar79[6] ^ auVar46[6],
                             CONCAT11((byte)(auVar54._5_3_ >> 3) ^ auVar79[5] ^ auVar46[5],
                                      (byte)(uVar31 >> 3) ^ auVar79[4] ^ auVar46[4]))) +
           (int)((ulong)auVar69._0_8_ >> 0x20);
      auVar29._8_4_ =
           uVar3 + auVar33._8_4_ +
           CONCAT13(auVar54[0xb] >> 3 ^ auVar79[0xb] ^ auVar46[0xb],
                    CONCAT12((byte)(auVar54._10_2_ >> 3) ^ auVar79[10] ^ auVar46[10],
                             CONCAT11((byte)(auVar54._9_3_ >> 3) ^ auVar79[9] ^ auVar46[9],
                                      (byte)(uVar34 >> 3) ^ auVar79[8] ^ auVar46[8]))) +
           auVar69._8_4_;
      auVar29._12_4_ =
           uVar5 + auVar33._12_4_ +
           CONCAT13(auVar54[0xf] >> 3 ^ auVar79[0xf] ^ auVar46[0xf],
                    CONCAT12((byte)(auVar54._14_2_ >> 3) ^ auVar79[0xe] ^ auVar46[0xe],
                             CONCAT11((byte)(auVar54._13_3_ >> 3) ^ auVar79[0xd] ^ auVar46[0xd],
                                      (byte)(uVar35 >> 3) ^ auVar79[0xc] ^ auVar46[0xc]))) +
           auVar76._12_4_;
      uVar12 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar14 ^ uVar15) & (uVar13 ^ uVar14) ^ uVar14);
      auVar82._0_4_ = auVar29._0_4_ >> 0x11;
      auVar82._4_4_ = auVar29._4_4_ >> 0x11;
      auVar82._8_4_ = auVar29._8_4_ >> 0x11;
      auVar82._12_4_ = auVar29._12_4_ >> 0x11;
      uVar19 = uVar16 ^ (uVar16 >> 5 | uVar16 * 0x8000000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000);
      auVar79 = NEON_sli(auVar82,auVar29,0xf,4);
      auVar77._0_4_ = auVar29._0_4_ >> 0x13;
      auVar77._4_4_ = auVar29._4_4_ >> 0x13;
      auVar77._8_4_ = auVar29._8_4_ >> 0x13;
      auVar77._12_4_ = auVar29._12_4_ >> 0x13;
      uVar20 = uVar12 ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 0x14 | uVar12 * 0x1000);
      iVar10 = uVar11 + local_18 + (uVar17 & uVar16 | uVar18 & (uVar16 ^ 0xffffffff)) +
               (uVar19 >> 6 | uVar19 << 0x1a);
      auVar54 = NEON_sli(auVar77,auVar29,0xd,4);
      uVar15 = uVar15 + iVar10;
      iVar39 = CONCAT13(auVar79[3] ^ auVar54[3],
                        CONCAT12((byte)(auVar29._0_4_ >> 0x1a) ^ auVar79[2] ^ auVar54[2],
                                 CONCAT11((byte)((auVar29._0_4_ >> 10) >> 8) ^ auVar79[1] ^
                                          auVar54[1],
                                          (byte)(auVar29._0_4_ >> 10) ^ auVar79[0] ^ auVar54[0])));
      uVar11 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar13 ^ uVar14) & (uVar12 ^ uVar13) ^ uVar13);
      auVar28._4_4_ = auVar29._4_4_;
      auVar28._0_4_ = auVar29._0_4_;
      auVar28._8_4_ = auVar29._8_4_ + iVar39;
      auVar28._12_4_ =
           auVar29._12_4_ +
           (int)(CONCAT17(auVar79[7] ^ auVar54[7],
                          CONCAT16((byte)(auVar29._4_4_ >> 0x1a) ^ auVar79[6] ^ auVar54[6],
                                   CONCAT15((byte)((auVar29._4_4_ >> 10) >> 8) ^ auVar79[5] ^
                                            auVar54[5],
                                            CONCAT14((byte)(auVar29._4_4_ >> 10) ^ auVar79[4] ^
                                                     auVar54[4],iVar39)))) >> 0x20);
      uVar20 = uVar15 ^ (uVar15 >> 5 | uVar15 * 0x8000000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000);
      local_20 = piVar21[0xc] + auVar29._0_4_;
      iVar39 = piVar21[0xe] + auVar28._8_4_;
      iVar44 = piVar21[0xf] + auVar28._12_4_;
      uVar19 = uVar11 ^ uVar12;
      uVar32 = uVar11 ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 0x14 | uVar11 * 0x1000);
      iVar10 = uVar18 + local_14 + (uVar16 & uVar15 | uVar17 & (uVar15 ^ 0xffffffff)) +
               (uVar20 >> 6 | uVar20 << 0x1a);
      uVar20 = uVar32 >> 2 | uVar32 << 0x1e;
      uVar14 = uVar14 + iVar10;
      uVar18 = (uVar12 ^ uVar13) & uVar19 ^ uVar12;
      piVar6 = piVar21 + 0x10;
      local_4c = piVar21[1] + auVar23._4_4_;
      local_48 = iVar36;
      local_44 = iVar41;
      local_3c = piVar21[5] + auVar25._4_4_;
      local_38 = iVar37;
      local_34 = iVar42;
      local_2c = piVar21[9] + auVar27._4_4_;
      local_28 = iVar38;
      local_24 = iVar43;
      local_1c = piVar21[0xd] + auVar29._4_4_;
      local_18 = iVar39;
      local_14 = iVar44;
    } while (piVar21[0x10] != 0);
    bVar7 = pauVar8 != param_2 + param_3 * 4;
    lVar2 = 0x40;
    if (bVar7) {
      lVar2 = 0;
    }
    pauVar9 = (undefined1 (*) [16])((long)pauVar8 - lVar2);
    iVar1 = uVar17 + iVar30;
    uVar18 = iVar10 + uVar20 + uVar18;
    uVar17 = uVar14 ^ (uVar14 >> 5 | uVar14 * 0x8000000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000);
    auVar22 = NEON_rev32(*pauVar9,1);
    uVar20 = uVar18 ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 0x14 | uVar18 * 0x1000);
    iVar30 = piVar21[-0x30] + auVar22._0_4_;
    local_4c = piVar21[-0x2f] + auVar22._4_4_;
    local_48 = piVar21[-0x2e] + auVar22._8_4_;
    local_44 = piVar21[-0x2d] + auVar22._12_4_;
    iVar10 = iVar1 + (uVar15 & uVar14 | uVar16 & (uVar14 ^ 0xffffffff)) +
             (uVar17 >> 6 | uVar17 << 0x1a);
    uVar13 = uVar13 + iVar10;
    uVar17 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) + (uVar19 & (uVar18 ^ uVar11) ^ uVar11);
    uVar19 = uVar13 ^ (uVar13 >> 5 | uVar13 * 0x8000000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000);
    uVar20 = uVar17 ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 0x14 | uVar17 * 0x1000);
    iVar10 = uVar16 + piVar21[1] + auVar23._4_4_ +
             (uVar14 & uVar13 | uVar15 & (uVar13 ^ 0xffffffff)) + (uVar19 >> 6 | uVar19 << 0x1a);
    uVar12 = uVar12 + iVar10;
    uVar16 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar18 ^ uVar11) & (uVar17 ^ uVar18) ^ uVar18);
    uVar19 = uVar12 ^ (uVar12 >> 5 | uVar12 * 0x8000000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000);
    uVar20 = uVar16 ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 0x14 | uVar16 * 0x1000);
    iVar10 = uVar15 + iVar36 + (uVar13 & uVar12 | uVar14 & (uVar12 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar11 = uVar11 + iVar10;
    uVar15 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar17 ^ uVar18) & (uVar16 ^ uVar17) ^ uVar17);
    uVar19 = uVar11 ^ (uVar11 >> 5 | uVar11 * 0x8000000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000);
    uVar20 = uVar15 ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 0x14 | uVar15 * 0x1000);
    iVar10 = uVar14 + iVar41 + (uVar12 & uVar11 | uVar13 & (uVar11 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar18 = uVar18 + iVar10;
    iVar36 = uVar13 + local_40;
    uVar14 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar16 ^ uVar17) & (uVar15 ^ uVar16) ^ uVar16);
    uVar13 = uVar18 ^ (uVar18 >> 5 | uVar18 * 0x8000000) ^ (uVar18 >> 0x13 | uVar18 * 0x2000);
    auVar24 = NEON_rev32(pauVar9[1],1);
    uVar19 = uVar14 ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 0x14 | uVar14 * 0x1000);
    local_40 = piVar21[-0x2c] + auVar24._0_4_;
    local_3c = piVar21[-0x2b] + auVar24._4_4_;
    local_38 = piVar21[-0x2a] + auVar24._8_4_;
    local_34 = piVar21[-0x29] + auVar24._12_4_;
    iVar10 = iVar36 + (uVar11 & uVar18 | uVar12 & (uVar18 ^ 0xffffffff)) +
             (uVar13 >> 6 | uVar13 << 0x1a);
    uVar17 = uVar17 + iVar10;
    uVar13 = iVar10 + (uVar19 >> 2 | uVar19 << 0x1e) +
             ((uVar15 ^ uVar16) & (uVar14 ^ uVar15) ^ uVar15);
    uVar19 = uVar17 ^ (uVar17 >> 5 | uVar17 * 0x8000000) ^ (uVar17 >> 0x13 | uVar17 * 0x2000);
    uVar20 = uVar13 ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 0x14 | uVar13 * 0x1000);
    iVar10 = uVar12 + piVar21[5] + auVar25._4_4_ +
             (uVar18 & uVar17 | uVar11 & (uVar17 ^ 0xffffffff)) + (uVar19 >> 6 | uVar19 << 0x1a);
    uVar16 = uVar16 + iVar10;
    uVar12 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar14 ^ uVar15) & (uVar13 ^ uVar14) ^ uVar14);
    uVar19 = uVar16 ^ (uVar16 >> 5 | uVar16 * 0x8000000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000);
    uVar20 = uVar12 ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 0x14 | uVar12 * 0x1000);
    iVar10 = uVar11 + iVar37 + (uVar17 & uVar16 | uVar18 & (uVar16 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar15 = uVar15 + iVar10;
    uVar11 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar13 ^ uVar14) & (uVar12 ^ uVar13) ^ uVar13);
    uVar19 = uVar15 ^ (uVar15 >> 5 | uVar15 * 0x8000000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000);
    uVar20 = uVar11 ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 0x14 | uVar11 * 0x1000);
    iVar10 = uVar18 + iVar42 + (uVar16 & uVar15 | uVar17 & (uVar15 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar14 = uVar14 + iVar10;
    iVar36 = uVar17 + local_30;
    uVar18 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar12 ^ uVar13) & (uVar11 ^ uVar12) ^ uVar12);
    uVar17 = uVar14 ^ (uVar14 >> 5 | uVar14 * 0x8000000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000);
    auVar26 = NEON_rev32(pauVar9[2],1);
    uVar19 = uVar18 ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 0x14 | uVar18 * 0x1000);
    local_30 = piVar21[-0x28] + auVar26._0_4_;
    local_2c = piVar21[-0x27] + auVar26._4_4_;
    local_28 = piVar21[-0x26] + auVar26._8_4_;
    local_24 = piVar21[-0x25] + auVar26._12_4_;
    iVar10 = iVar36 + (uVar15 & uVar14 | uVar16 & (uVar14 ^ 0xffffffff)) +
             (uVar17 >> 6 | uVar17 << 0x1a);
    uVar13 = uVar13 + iVar10;
    uVar17 = iVar10 + (uVar19 >> 2 | uVar19 << 0x1e) +
             ((uVar11 ^ uVar12) & (uVar18 ^ uVar11) ^ uVar11);
    uVar19 = uVar13 ^ (uVar13 >> 5 | uVar13 * 0x8000000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000);
    uVar20 = uVar17 ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 0x14 | uVar17 * 0x1000);
    iVar10 = uVar16 + piVar21[9] + auVar27._4_4_ +
             (uVar14 & uVar13 | uVar15 & (uVar13 ^ 0xffffffff)) + (uVar19 >> 6 | uVar19 << 0x1a);
    uVar12 = uVar12 + iVar10;
    uVar16 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar18 ^ uVar11) & (uVar17 ^ uVar18) ^ uVar18);
    uVar19 = uVar12 ^ (uVar12 >> 5 | uVar12 * 0x8000000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000);
    uVar20 = uVar16 ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 0x14 | uVar16 * 0x1000);
    iVar10 = uVar15 + iVar38 + (uVar13 & uVar12 | uVar14 & (uVar12 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar11 = uVar11 + iVar10;
    uVar15 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar17 ^ uVar18) & (uVar16 ^ uVar17) ^ uVar17);
    uVar19 = uVar11 ^ (uVar11 >> 5 | uVar11 * 0x8000000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000);
    uVar20 = uVar15 ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 0x14 | uVar15 * 0x1000);
    iVar10 = uVar14 + iVar43 + (uVar12 & uVar11 | uVar13 & (uVar11 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar18 = uVar18 + iVar10;
    iVar36 = uVar13 + local_20;
    pauVar8 = pauVar9 + 4;
    uVar14 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar16 ^ uVar17) & (uVar15 ^ uVar16) ^ uVar16);
    uVar13 = uVar18 ^ (uVar18 >> 5 | uVar18 * 0x8000000) ^ (uVar18 >> 0x13 | uVar18 * 0x2000);
    auVar28 = NEON_rev32(pauVar9[3],1);
    uVar19 = uVar14 ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 0x14 | uVar14 * 0x1000);
    local_20 = piVar21[-0x24] + auVar28._0_4_;
    local_1c = piVar21[-0x23] + auVar28._4_4_;
    local_18 = piVar21[-0x22] + auVar28._8_4_;
    local_14 = piVar21[-0x21] + auVar28._12_4_;
    iVar10 = iVar36 + (uVar11 & uVar18 | uVar12 & (uVar18 ^ 0xffffffff)) +
             (uVar13 >> 6 | uVar13 << 0x1a);
    uVar17 = uVar17 + iVar10;
    uVar13 = iVar10 + (uVar19 >> 2 | uVar19 << 0x1e) +
             ((uVar15 ^ uVar16) & (uVar14 ^ uVar15) ^ uVar15);
    uVar19 = uVar17 ^ (uVar17 >> 5 | uVar17 * 0x8000000) ^ (uVar17 >> 0x13 | uVar17 * 0x2000);
    uVar20 = uVar13 ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 0x14 | uVar13 * 0x1000);
    iVar10 = uVar12 + piVar21[0xd] + auVar29._4_4_ +
             (uVar18 & uVar17 | uVar11 & (uVar17 ^ 0xffffffff)) + (uVar19 >> 6 | uVar19 << 0x1a);
    uVar16 = uVar16 + iVar10;
    uVar12 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar14 ^ uVar15) & (uVar13 ^ uVar14) ^ uVar14);
    uVar19 = uVar16 ^ (uVar16 >> 5 | uVar16 * 0x8000000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000);
    uVar20 = uVar12 ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 0x14 | uVar12 * 0x1000);
    iVar10 = uVar11 + iVar39 + (uVar17 & uVar16 | uVar18 & (uVar16 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    uVar15 = uVar15 + iVar10;
    uVar11 = iVar10 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar13 ^ uVar14) & (uVar12 ^ uVar13) ^ uVar13);
    uVar19 = uVar15 ^ (uVar15 >> 5 | uVar15 * 0x8000000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000);
    uVar20 = uVar11 ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 0x14 | uVar11 * 0x1000);
    iVar39 = uVar18 + iVar44 + (uVar16 & uVar15 | uVar17 & (uVar15 ^ 0xffffffff)) +
             (uVar19 >> 6 | uVar19 << 0x1a);
    iVar10 = iVar39 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar12 ^ uVar13) & (uVar11 ^ uVar12) ^ uVar12) + *param_1;
    uVar11 = uVar11 + param_1[1];
    uVar12 = uVar12 + param_1[2];
    uVar13 = uVar13 + param_1[3];
    uVar14 = uVar14 + iVar39 + param_1[4];
    uVar15 = uVar15 + param_1[5];
    *param_1 = iVar10;
    param_1[1] = uVar11;
    uVar16 = uVar16 + param_1[6];
    uVar18 = 0;
    param_1[2] = uVar12;
    param_1[3] = uVar13;
    uVar17 = uVar17 + param_1[7];
    param_1[4] = uVar14;
    param_1[5] = uVar15;
    uVar19 = uVar11 ^ uVar12;
    param_1[6] = uVar16;
    param_1[7] = uVar17;
    uVar20 = 0;
    piVar6 = piVar21 + -0x20;
  } while (bVar7);
  return;
}

