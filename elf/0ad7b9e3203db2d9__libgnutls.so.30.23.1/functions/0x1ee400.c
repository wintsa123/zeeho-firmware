// 功能：功能未能确认；可见对 NEON_rev32、NEON_sha256su0 的调用。
// rea decompile_all
// name: FUN_001ee400
// address: 0x1ee400
// body: available
// range: 0x1ee400-0x1ef243 inclusive
// range: 0x1ef400-0x1ef5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ee400(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  undefined1 (*pauVar14) [16];
  uint uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar41;
  uint uVar42;
  uint uVar43;
  uint uVar45;
  uint uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  undefined1 auVar44 [16];
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  uint uVar66;
  undefined1 auVar67 [12];
  undefined1 auVar68 [12];
  undefined1 auVar69 [12];
  undefined1 auVar70 [12];
  uint uVar76;
  undefined1 auVar71 [16];
  uint uVar77;
  undefined1 auVar72 [16];
  uint uVar78;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  int iVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [12];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar106 [12];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar107 [12];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar108 [12];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 uVar128;
  undefined1 uVar129;
  byte bVar130;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if ((DAT_00283b4c & 0x10) != 0) {
    auVar33 = *param_1;
    auVar35 = param_1[1];
    do {
      auVar44 = *param_2;
      pauVar16 = param_2 + 1;
      pauVar17 = param_2 + 2;
      pauVar14 = param_2 + 3;
      param_2 = param_2 + 4;
      param_3 = param_3 + -1;
      auVar44 = NEON_rev32(auVar44,1);
      auVar71 = NEON_rev32(*pauVar16,1);
      auVar37 = NEON_rev32(*pauVar17,1);
      auVar39 = NEON_rev32(*pauVar14,1);
      auVar85._0_4_ = auVar44._0_4_ + 0x428a2f98;
      auVar85._4_4_ = auVar44._4_4_ + 0x71374491;
      auVar85._8_4_ = auVar44._8_4_ + -0x4a3f0431;
      auVar85._12_4_ = auVar44._12_4_ + -0x164a245b;
      auVar81 = NEON_sha256su0(auVar44,auVar71,4);
      auVar44 = NEON_sha256h(auVar33,auVar35,auVar85,4);
      auVar85 = NEON_sha256h2(auVar35,auVar33,auVar85,4);
      auVar87 = NEON_sha256su1(auVar81,auVar37,auVar39,4);
      auVar109._0_4_ = auVar71._0_4_ + 0x3956c25b;
      auVar109._4_4_ = auVar71._4_4_ + 0x59f111f1;
      auVar109._8_4_ = auVar71._8_4_ + -0x6dc07d5c;
      auVar109._12_4_ = auVar71._12_4_ + -0x54e3a12b;
      auVar71 = NEON_sha256su0(auVar71,auVar37,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar109,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar109,4);
      auVar71 = NEON_sha256su1(auVar71,auVar39,auVar87,4);
      auVar95._0_4_ = auVar37._0_4_ + -0x27f85568;
      auVar95._4_4_ = auVar37._4_4_ + 0x12835b01;
      auVar95._8_4_ = auVar37._8_4_ + 0x243185be;
      auVar95._12_4_ = auVar37._12_4_ + 0x550c7dc3;
      auVar37 = NEON_sha256su0(auVar37,auVar39,4);
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar95,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar95,4);
      auVar37 = NEON_sha256su1(auVar37,auVar87,auVar71,4);
      auVar110._0_4_ = auVar39._0_4_ + 0x72be5d74;
      auVar110._4_4_ = auVar39._4_4_ + -0x7f214e02;
      auVar110._8_4_ = auVar39._8_4_ + -0x6423f959;
      auVar110._12_4_ = auVar39._12_4_ + -0x3e640e8c;
      auVar39 = NEON_sha256su0(auVar39,auVar87,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar110,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar110,4);
      auVar39 = NEON_sha256su1(auVar39,auVar71,auVar37,4);
      auVar96._0_4_ = auVar87._0_4_ + -0x1b64963f;
      auVar96._4_4_ = auVar87._4_4_ + -0x1041b87a;
      auVar96._8_4_ = auVar87._8_4_ + 0xfc19dc6;
      auVar96._12_4_ = auVar87._12_4_ + 0x240ca1cc;
      auVar87 = NEON_sha256su0(auVar87,auVar71,4);
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar96,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar96,4);
      auVar87 = NEON_sha256su1(auVar87,auVar37,auVar39,4);
      auVar111._0_4_ = auVar71._0_4_ + 0x2de92c6f;
      auVar111._4_4_ = auVar71._4_4_ + 0x4a7484aa;
      auVar111._8_4_ = auVar71._8_4_ + 0x5cb0a9dc;
      auVar111._12_4_ = auVar71._12_4_ + 0x76f988da;
      auVar71 = NEON_sha256su0(auVar71,auVar37,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar111,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar111,4);
      auVar71 = NEON_sha256su1(auVar71,auVar39,auVar87,4);
      auVar97._0_4_ = auVar37._0_4_ + -0x67c1aeae;
      auVar97._4_4_ = auVar37._4_4_ + -0x57ce3993;
      auVar97._8_4_ = auVar37._8_4_ + -0x4ffcd838;
      auVar97._12_4_ = auVar37._12_4_ + -0x40a68039;
      auVar37 = NEON_sha256su0(auVar37,auVar39,4);
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar97,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar97,4);
      auVar37 = NEON_sha256su1(auVar37,auVar87,auVar71,4);
      auVar112._0_4_ = auVar39._0_4_ + -0x391ff40d;
      auVar112._4_4_ = auVar39._4_4_ + -0x2a586eb9;
      auVar112._8_4_ = auVar39._8_4_ + 0x6ca6351;
      auVar112._12_4_ = auVar39._12_4_ + 0x14292967;
      auVar39 = NEON_sha256su0(auVar39,auVar87,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar112,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar112,4);
      auVar39 = NEON_sha256su1(auVar39,auVar71,auVar37,4);
      auVar98._0_4_ = auVar87._0_4_ + 0x27b70a85;
      auVar98._4_4_ = auVar87._4_4_ + 0x2e1b2138;
      auVar98._8_4_ = auVar87._8_4_ + 0x4d2c6dfc;
      auVar98._12_4_ = auVar87._12_4_ + 0x53380d13;
      auVar87 = NEON_sha256su0(auVar87,auVar71,4);
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar98,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar98,4);
      auVar87 = NEON_sha256su1(auVar87,auVar37,auVar39,4);
      auVar113._0_4_ = auVar71._0_4_ + 0x650a7354;
      auVar113._4_4_ = auVar71._4_4_ + 0x766a0abb;
      auVar113._8_4_ = auVar71._8_4_ + -0x7e3d36d2;
      auVar113._12_4_ = auVar71._12_4_ + -0x6d8dd37b;
      auVar71 = NEON_sha256su0(auVar71,auVar37,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar113,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar113,4);
      auVar71 = NEON_sha256su1(auVar71,auVar39,auVar87,4);
      auVar99._0_4_ = auVar37._0_4_ + -0x5d40175f;
      auVar99._4_4_ = auVar37._4_4_ + -0x57e599b5;
      auVar99._8_4_ = auVar37._8_4_ + -0x3db47490;
      auVar99._12_4_ = auVar37._12_4_ + -0x3893ae5d;
      auVar37 = NEON_sha256su0(auVar37,auVar39,4);
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar99,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar99,4);
      auVar37 = NEON_sha256su1(auVar37,auVar87,auVar71,4);
      auVar114._0_4_ = auVar39._0_4_ + -0x2e6d17e7;
      auVar114._4_4_ = auVar39._4_4_ + -0x2966f9dc;
      auVar114._8_4_ = auVar39._8_4_ + -0xbf1ca7b;
      auVar114._12_4_ = auVar39._12_4_ + 0x106aa070;
      auVar39 = NEON_sha256su0(auVar39,auVar87,4);
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar114,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar114,4);
      auVar39 = NEON_sha256su1(auVar39,auVar71,auVar37,4);
      auVar100._0_4_ = auVar87._0_4_ + 0x19a4c116;
      auVar100._4_4_ = auVar87._4_4_ + 0x1e376c08;
      auVar100._8_4_ = auVar87._8_4_ + 0x2748774c;
      auVar100._12_4_ = auVar87._12_4_ + 0x34b0bcb5;
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar100,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar100,4);
      auVar115._0_4_ = auVar71._0_4_ + 0x391c0cb3;
      auVar115._4_4_ = auVar71._4_4_ + 0x4ed8aa4a;
      auVar115._8_4_ = auVar71._8_4_ + 0x5b9cca4f;
      auVar115._12_4_ = auVar71._12_4_ + 0x682e6ff3;
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar115,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar115,4);
      auVar87._0_4_ = auVar37._0_4_ + 0x748f82ee;
      auVar87._4_4_ = auVar37._4_4_ + 0x78a5636f;
      auVar87._8_4_ = auVar37._8_4_ + -0x7b3787ec;
      auVar87._12_4_ = auVar37._12_4_ + -0x7338fdf8;
      auVar44 = NEON_sha256h(auVar81,auVar85,auVar87,4);
      auVar85 = NEON_sha256h2(auVar85,auVar81,auVar87,4);
      auVar71._0_4_ = auVar39._0_4_ + -0x6f410006;
      auVar71._4_4_ = auVar39._4_4_ + -0x5baf9315;
      auVar71._8_4_ = auVar39._8_4_ + -0x41065c09;
      auVar71._12_4_ = auVar39._12_4_ + -0x398e870e;
      auVar81 = NEON_sha256h(auVar44,auVar85,auVar71,4);
      auVar85 = NEON_sha256h2(auVar85,auVar44,auVar71,4);
      auVar44._0_4_ = auVar81._0_4_ + auVar33._0_4_;
      auVar44._4_4_ = auVar81._4_4_ + auVar33._4_4_;
      auVar44._8_4_ = auVar81._8_4_ + auVar33._8_4_;
      auVar44._12_4_ = auVar81._12_4_ + auVar33._12_4_;
      auVar81._0_4_ = auVar85._0_4_ + auVar35._0_4_;
      auVar81._4_4_ = auVar85._4_4_ + auVar35._4_4_;
      auVar81._8_4_ = auVar85._8_4_ + auVar35._8_4_;
      auVar81._12_4_ = auVar85._12_4_ + auVar35._12_4_;
      auVar33 = auVar44;
      auVar35 = auVar81;
    } while (param_3 != 0);
    *(int *)*param_1 = auVar44._0_4_;
    *(int *)(*param_1 + 4) = auVar44._4_4_;
    *(int *)(*param_1 + 8) = auVar44._8_4_;
    *(int *)(*param_1 + 0xc) = auVar44._12_4_;
    *(int *)param_1[1] = auVar81._0_4_;
    *(int *)(param_1[1] + 4) = auVar81._4_4_;
    *(int *)(param_1[1] + 8) = auVar81._8_4_;
    *(int *)(param_1[1] + 0xc) = auVar81._12_4_;
    return;
  }
  if ((DAT_00283b4c & 1) == 0) {
    uVar22 = *(uint *)*param_1;
    uVar23 = *(uint *)(*param_1 + 4);
    uVar24 = *(uint *)(*param_1 + 8);
    iVar25 = *(int *)(*param_1 + 0xc);
    uVar27 = *(uint *)param_1[1];
    uVar28 = *(uint *)(param_1[1] + 4);
    pauVar16 = param_2 + param_3 * 4;
    uVar29 = *(uint *)(param_1[1] + 8);
    iVar47 = *(int *)(param_1[1] + 0xc);
    piVar32 = &DAT_001ef280;
    do {
      uVar19 = (*(uint *)*param_2 & 0xff00ff00) >> 8 | (*(uint *)*param_2 & 0xff00ff) << 8;
      uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar19 = uVar27 ^ (uVar27 >> 0xe | uVar27 << 0x12);
      uVar30 = uVar22 ^ (uVar22 >> 9 | uVar22 << 0x17);
      iVar47 = iVar47 + *piVar32 + uVar2 + (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffff)) +
               ((uVar27 >> 6 | uVar27 << 0x1a) ^ (uVar19 >> 0xb | uVar19 << 0x15));
      uVar19 = iVar25 + iVar47;
      uVar3 = (*(uint *)(*param_2 + 4) & 0xff00ff00) >> 8 |
              (*(uint *)(*param_2 + 4) & 0xff00ff) << 8;
      uVar20 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar30 = iVar47 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
               ((uVar22 >> 2 | uVar22 << 0x1e) ^ (uVar30 >> 0xd | uVar30 << 0x13));
      uVar26 = uVar19 ^ (uVar19 >> 0xe | uVar19 * 0x40000);
      uVar42 = uVar30 ^ (uVar30 >> 9 | uVar30 * 0x800000);
      iVar25 = uVar29 + piVar32[1] + uVar20 + (uVar27 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
               ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar24 = uVar24 + iVar25;
      uVar29 = (*(uint *)(*param_2 + 8) & 0xff00ff00) >> 8 |
               (*(uint *)(*param_2 + 8) & 0xff00ff) << 8;
      uVar43 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar29 = iVar25 + ((uVar22 ^ uVar23) & (uVar30 ^ uVar22) ^ uVar22) +
               ((uVar30 >> 2 | uVar30 * 0x40000000) ^ (uVar42 >> 0xd | uVar42 << 0x13));
      uVar26 = uVar24 ^ (uVar24 >> 0xe | uVar24 * 0x40000);
      uVar45 = uVar29 ^ (uVar29 >> 9 | uVar29 * 0x800000);
      iVar25 = uVar28 + piVar32[2] + uVar43 + (uVar19 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
               ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar23 = uVar23 + iVar25;
      uVar28 = (*(uint *)(*param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(*param_2 + 0xc) & 0xff00ff) << 8;
      uVar42 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar28 = iVar25 + ((uVar30 ^ uVar22) & (uVar29 ^ uVar30) ^ uVar30) +
               ((uVar29 >> 2 | uVar29 * 0x40000000) ^ (uVar45 >> 0xd | uVar45 << 0x13));
      uVar26 = uVar23 ^ (uVar23 >> 0xe | uVar23 * 0x40000);
      uVar46 = uVar28 ^ (uVar28 >> 9 | uVar28 * 0x800000);
      iVar25 = uVar27 + piVar32[3] + uVar42 + (uVar24 & uVar23 | uVar19 & (uVar23 ^ 0xffffffff)) +
               ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar22 = uVar22 + iVar25;
      uVar27 = (*(uint *)param_2[1] & 0xff00ff00) >> 8 | (*(uint *)param_2[1] & 0xff00ff) << 8;
      uVar45 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar27 = iVar25 + ((uVar29 ^ uVar30) & (uVar28 ^ uVar29) ^ uVar29) +
               ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar46 >> 0xd | uVar46 << 0x13));
      uVar26 = uVar22 ^ (uVar22 >> 0xe | uVar22 * 0x40000);
      uVar46 = uVar27 ^ (uVar27 >> 9 | uVar27 * 0x800000);
      iVar25 = uVar19 + piVar32[4] + uVar45 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
               ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar30 = uVar30 + iVar25;
      uVar19 = (*(uint *)(param_2[1] + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[1] + 4) & 0xff00ff) << 8;
      local_8c = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar19 = iVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar46 >> 0xd | uVar46 << 0x13));
      uVar26 = uVar30 ^ (uVar30 >> 0xe | uVar30 * 0x40000);
      uVar46 = uVar19 ^ (uVar19 >> 9 | uVar19 * 0x800000);
      iVar25 = uVar24 + piVar32[5] + local_8c + (uVar22 & uVar30 | uVar23 & (uVar30 ^ 0xffffffff)) +
               ((uVar30 >> 6 | uVar30 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar29 = uVar29 + iVar25;
      uVar24 = (*(uint *)(param_2[1] + 8) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[1] + 8) & 0xff00ff) << 8;
      local_88 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar24 = iVar25 + ((uVar27 ^ uVar28) & (uVar19 ^ uVar27) ^ uVar27) +
               ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar46 >> 0xd | uVar46 << 0x13));
      uVar26 = uVar29 ^ (uVar29 >> 0xe | uVar29 * 0x40000);
      uVar46 = uVar24 ^ (uVar24 >> 9 | uVar24 * 0x800000);
      iVar25 = uVar23 + piVar32[6] + local_88 + (uVar30 & uVar29 | uVar22 & (uVar29 ^ 0xffffffff)) +
               ((uVar29 >> 6 | uVar29 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar28 = uVar28 + iVar25;
      uVar23 = (*(uint *)(param_2[1] + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[1] + 0xc) & 0xff00ff) << 8;
      local_84 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = iVar25 + ((uVar19 ^ uVar27) & (uVar24 ^ uVar19) ^ uVar19) +
               ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar46 >> 0xd | uVar46 << 0x13));
      uVar26 = uVar28 ^ (uVar28 >> 0xe | uVar28 * 0x40000);
      uVar51 = uVar23 ^ (uVar23 >> 9 | uVar23 * 0x800000);
      iVar25 = uVar22 + piVar32[7] + local_84 + (uVar29 & uVar28 | uVar30 & (uVar28 ^ 0xffffffff)) +
               ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar27 = uVar27 + iVar25;
      uVar22 = (*(uint *)param_2[2] & 0xff00ff00) >> 8 | (*(uint *)param_2[2] & 0xff00ff) << 8;
      uVar46 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar22 = iVar25 + ((uVar24 ^ uVar19) & (uVar23 ^ uVar24) ^ uVar24) +
               ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar51 >> 0xd | uVar51 << 0x13));
      uVar26 = uVar27 ^ (uVar27 >> 0xe | uVar27 * 0x40000);
      uVar66 = uVar22 ^ (uVar22 >> 9 | uVar22 * 0x800000);
      iVar25 = uVar30 + piVar32[8] + uVar46 + (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffff)) +
               ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar19 = uVar19 + iVar25;
      uVar30 = (*(uint *)(param_2[2] + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[2] + 4) & 0xff00ff) << 8;
      uVar51 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar30 = iVar25 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
               ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar66 >> 0xd | uVar66 << 0x13));
      uVar26 = uVar19 ^ (uVar19 >> 0xe | uVar19 * 0x40000);
      uVar76 = uVar30 ^ (uVar30 >> 9 | uVar30 * 0x800000);
      iVar25 = uVar29 + piVar32[9] + uVar51 + (uVar27 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
               ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar24 = uVar24 + iVar25;
      uVar29 = (*(uint *)(param_2[2] + 8) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[2] + 8) & 0xff00ff) << 8;
      uVar66 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar29 = iVar25 + ((uVar22 ^ uVar23) & (uVar30 ^ uVar22) ^ uVar22) +
               ((uVar30 >> 2 | uVar30 * 0x40000000) ^ (uVar76 >> 0xd | uVar76 << 0x13));
      uVar26 = uVar24 ^ (uVar24 >> 0xe | uVar24 * 0x40000);
      uVar77 = uVar29 ^ (uVar29 >> 9 | uVar29 * 0x800000);
      iVar25 = uVar28 + piVar32[10] + uVar66 + (uVar19 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
               ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar23 = uVar23 + iVar25;
      uVar28 = (*(uint *)(param_2[2] + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[2] + 0xc) & 0xff00ff) << 8;
      uVar76 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar28 = iVar25 + ((uVar30 ^ uVar22) & (uVar29 ^ uVar30) ^ uVar30) +
               ((uVar29 >> 2 | uVar29 * 0x40000000) ^ (uVar77 >> 0xd | uVar77 << 0x13));
      uVar26 = uVar23 ^ (uVar23 >> 0xe | uVar23 * 0x40000);
      uVar78 = uVar28 ^ (uVar28 >> 9 | uVar28 * 0x800000);
      iVar25 = uVar27 + piVar32[0xb] + uVar76 + (uVar24 & uVar23 | uVar19 & (uVar23 ^ 0xffffffff)) +
               ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar22 = uVar22 + iVar25;
      uVar27 = (*(uint *)param_2[3] & 0xff00ff00) >> 8 | (*(uint *)param_2[3] & 0xff00ff) << 8;
      uVar77 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar27 = iVar25 + ((uVar29 ^ uVar30) & (uVar28 ^ uVar29) ^ uVar29) +
               ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar78 >> 0xd | uVar78 << 0x13));
      uVar26 = uVar22 ^ (uVar22 >> 0xe | uVar22 * 0x40000);
      uVar15 = uVar27 ^ (uVar27 >> 9 | uVar27 * 0x800000);
      iVar25 = uVar19 + piVar32[0xc] + uVar77 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
               ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 << 0x15));
      uVar30 = uVar30 + iVar25;
      uVar19 = (*(uint *)(param_2[3] + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[3] + 4) & 0xff00ff) << 8;
      uVar78 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar26 = iVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 << 0x13));
      uVar19 = uVar30 ^ (uVar30 >> 0xe | uVar30 * 0x40000);
      uVar18 = uVar26 ^ (uVar26 >> 9 | uVar26 * 0x800000);
      iVar25 = uVar24 + piVar32[0xd] + uVar78 + (uVar22 & uVar30 | uVar23 & (uVar30 ^ 0xffffffff)) +
               ((uVar30 >> 6 | uVar30 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 << 0x15));
      uVar29 = uVar29 + iVar25;
      uVar4 = (*(uint *)(param_2[3] + 8) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2[3] + 8) & 0xff00ff) << 8;
      uVar15 = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar24 = iVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
               ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 << 0x13));
      uVar19 = uVar29 ^ (uVar29 >> 0xe | uVar29 * 0x40000);
      uVar31 = uVar24 ^ (uVar24 >> 9 | uVar24 * 0x800000);
      iVar25 = uVar23 + piVar32[0xe] + uVar15 + (uVar30 & uVar29 | uVar22 & (uVar29 ^ 0xffffffff)) +
               ((uVar29 >> 6 | uVar29 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 << 0x15));
      uVar28 = uVar28 + iVar25;
      uVar23 = (*(uint *)(param_2[3] + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[3] + 0xc) & 0xff00ff) << 8;
      uVar18 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = iVar25 + ((uVar26 ^ uVar27) & (uVar24 ^ uVar26) ^ uVar26) +
               ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar31 >> 0xd | uVar31 << 0x13));
      uVar31 = uVar23 ^ uVar24;
      iVar25 = uVar22 + piVar32[0xf] + uVar18 + (uVar29 & uVar28 | uVar30 & (uVar28 ^ 0xffffffff)) +
               ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
               (uVar28 >> 0x19 | uVar28 * 0x80));
      uVar27 = uVar27 + iVar25;
      iVar47 = piVar32[0x10];
      uVar22 = iVar25 + ((uVar24 ^ uVar26) & uVar31 ^ uVar24) +
               ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
               (uVar23 >> 0x16 | uVar23 * 0x400));
      uVar19 = uVar2 + uVar51 +
               ((uVar20 >> 7 | (uVar3 >> 0x10) << 0x19) ^ ((uVar3 & 0xffff) >> 2 | uVar20 << 0xe) ^
               uVar20 >> 3) +
               (((uVar4 & 0xffff) >> 1 | uVar15 << 0xf) ^ ((uVar4 & 0xffff) >> 3 | uVar15 << 0xd) ^
               uVar15 >> 10);
      piVar21 = piVar32 + 0x11;
      do {
        piVar32 = piVar21;
        iVar25 = uVar30 + iVar47 + uVar19 + (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffff)) +
                 ((uVar27 >> 6 | uVar27 << 0x1a) ^ (uVar27 >> 0xb | uVar27 << 0x15) ^
                 (uVar27 >> 0x19 | uVar27 << 7));
        uVar26 = uVar26 + iVar25;
        uVar30 = iVar25 + (uVar31 & (uVar22 ^ uVar23) ^ uVar23) +
                 ((uVar22 >> 2 | uVar22 << 0x1e) ^ (uVar22 >> 0xd | uVar22 << 0x13) ^
                 (uVar22 >> 0x16 | uVar22 << 10));
        uVar20 = uVar20 + uVar66 +
                 ((uVar43 >> 7 | uVar43 << 0x19) ^ (uVar43 >> 0x12 | uVar43 << 0xe) ^ uVar43 >> 3) +
                 ((uVar18 >> 0x11 | uVar18 << 0xf) ^ (uVar18 >> 0x13 | uVar18 << 0xd) ^ uVar18 >> 10
                 );
        iVar25 = uVar29 + *piVar32 + uVar20 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
                 ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
                 (uVar26 >> 0x19 | uVar26 * 0x80));
        uVar24 = uVar24 + iVar25;
        uVar29 = iVar25 + ((uVar22 ^ uVar23) & (uVar30 ^ uVar22) ^ uVar22) +
                 ((uVar30 >> 2 | uVar30 * 0x40000000) ^ (uVar30 >> 0xd | uVar30 * 0x80000) ^
                 (uVar30 >> 0x16 | uVar30 * 0x400));
        uVar43 = uVar43 + uVar76 +
                 ((uVar42 >> 7 | uVar42 << 0x19) ^ (uVar42 >> 0x12 | uVar42 << 0xe) ^ uVar42 >> 3) +
                 ((uVar19 >> 0x11 | uVar19 << 0xf) ^ (uVar19 >> 0x13 | uVar19 << 0xd) ^ uVar19 >> 10
                 );
        iVar25 = uVar28 + piVar32[1] + uVar43 + (uVar26 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
                 ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
                 (uVar24 >> 0x19 | uVar24 * 0x80));
        uVar23 = uVar23 + iVar25;
        uVar28 = iVar25 + ((uVar30 ^ uVar22) & (uVar29 ^ uVar30) ^ uVar30) +
                 ((uVar29 >> 2 | uVar29 * 0x40000000) ^ (uVar29 >> 0xd | uVar29 * 0x80000) ^
                 (uVar29 >> 0x16 | uVar29 * 0x400));
        uVar42 = uVar42 + uVar77 +
                 ((uVar45 >> 7 | uVar45 << 0x19) ^ (uVar45 >> 0x12 | uVar45 << 0xe) ^ uVar45 >> 3) +
                 ((uVar20 >> 0x11 | uVar20 * 0x8000) ^ (uVar20 >> 0x13 | uVar20 * 0x2000) ^
                 uVar20 >> 10);
        iVar25 = uVar27 + piVar32[2] + uVar42 + (uVar24 & uVar23 | uVar26 & (uVar23 ^ 0xffffffff)) +
                 ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
                 (uVar23 >> 0x19 | uVar23 * 0x80));
        uVar22 = uVar22 + iVar25;
        uVar27 = iVar25 + ((uVar29 ^ uVar30) & (uVar28 ^ uVar29) ^ uVar29) +
                 ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
                 (uVar28 >> 0x16 | uVar28 * 0x400));
        uVar45 = uVar45 + uVar78 +
                 ((local_8c >> 7 | local_8c << 0x19) ^ (local_8c >> 0x12 | local_8c << 0xe) ^
                 local_8c >> 3) +
                 ((uVar43 >> 0x11 | uVar43 * 0x8000) ^ (uVar43 >> 0x13 | uVar43 * 0x2000) ^
                 uVar43 >> 10);
        iVar25 = uVar26 + piVar32[3] + uVar45 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
                 ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
                 (uVar22 >> 0x19 | uVar22 * 0x80));
        uVar30 = uVar30 + iVar25;
        uVar26 = iVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
                 ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
                 (uVar27 >> 0x16 | uVar27 * 0x400));
        local_8c = local_8c + uVar15 +
                   ((local_88 >> 7 | local_88 << 0x19) ^ (local_88 >> 0x12 | local_88 << 0xe) ^
                   local_88 >> 3) +
                   ((uVar42 >> 0x11 | uVar42 * 0x8000) ^ (uVar42 >> 0x13 | uVar42 * 0x2000) ^
                   uVar42 >> 10);
        iVar25 = uVar24 + piVar32[4] + local_8c + (uVar22 & uVar30 | uVar23 & (uVar30 ^ 0xffffffff))
                 + ((uVar30 >> 6 | uVar30 * 0x4000000) ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^
                   (uVar30 >> 0x19 | uVar30 * 0x80));
        uVar29 = uVar29 + iVar25;
        uVar24 = iVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
                 ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
                 (uVar26 >> 0x16 | uVar26 * 0x400));
        local_88 = local_88 + uVar18 +
                   ((local_84 >> 7 | local_84 << 0x19) ^ (local_84 >> 0x12 | local_84 << 0xe) ^
                   local_84 >> 3) +
                   ((uVar45 >> 0x11 | uVar45 * 0x8000) ^ (uVar45 >> 0x13 | uVar45 * 0x2000) ^
                   uVar45 >> 10);
        iVar25 = uVar23 + piVar32[5] + local_88 + (uVar30 & uVar29 | uVar22 & (uVar29 ^ 0xffffffff))
                 + ((uVar29 >> 6 | uVar29 * 0x4000000) ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^
                   (uVar29 >> 0x19 | uVar29 * 0x80));
        uVar28 = uVar28 + iVar25;
        uVar23 = iVar25 + ((uVar26 ^ uVar27) & (uVar24 ^ uVar26) ^ uVar26) +
                 ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
                 (uVar24 >> 0x16 | uVar24 * 0x400));
        local_84 = local_84 + uVar19 +
                   ((uVar46 >> 7 | uVar46 << 0x19) ^ (uVar46 >> 0x12 | uVar46 << 0xe) ^ uVar46 >> 3)
                   + ((local_8c >> 0x11 | local_8c * 0x8000) ^
                      (local_8c >> 0x13 | local_8c * 0x2000) ^ local_8c >> 10);
        iVar25 = uVar22 + piVar32[6] + local_84 + (uVar29 & uVar28 | uVar30 & (uVar28 ^ 0xffffffff))
                 + ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
                   (uVar28 >> 0x19 | uVar28 * 0x80));
        uVar27 = uVar27 + iVar25;
        uVar22 = iVar25 + ((uVar24 ^ uVar26) & (uVar23 ^ uVar24) ^ uVar24) +
                 ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
                 (uVar23 >> 0x16 | uVar23 * 0x400));
        uVar46 = uVar46 + uVar20 +
                 ((uVar51 >> 7 | uVar51 << 0x19) ^ (uVar51 >> 0x12 | uVar51 << 0xe) ^ uVar51 >> 3) +
                 ((local_88 >> 0x11 | local_88 * 0x8000) ^ (local_88 >> 0x13 | local_88 * 0x2000) ^
                 local_88 >> 10);
        iVar25 = uVar30 + piVar32[7] + uVar46 + (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffff)) +
                 ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^
                 (uVar27 >> 0x19 | uVar27 * 0x80));
        uVar26 = uVar26 + iVar25;
        uVar30 = iVar25 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
                 ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
                 (uVar22 >> 0x16 | uVar22 * 0x400));
        uVar51 = uVar51 + uVar43 +
                 ((uVar66 >> 7 | uVar66 << 0x19) ^ (uVar66 >> 0x12 | uVar66 << 0xe) ^ uVar66 >> 3) +
                 ((local_84 >> 0x11 | local_84 * 0x8000) ^ (local_84 >> 0x13 | local_84 * 0x2000) ^
                 local_84 >> 10);
        iVar25 = uVar29 + piVar32[8] + uVar51 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
                 ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
                 (uVar26 >> 0x19 | uVar26 * 0x80));
        uVar24 = uVar24 + iVar25;
        uVar29 = iVar25 + ((uVar22 ^ uVar23) & (uVar30 ^ uVar22) ^ uVar22) +
                 ((uVar30 >> 2 | uVar30 * 0x40000000) ^ (uVar30 >> 0xd | uVar30 * 0x80000) ^
                 (uVar30 >> 0x16 | uVar30 * 0x400));
        uVar66 = uVar66 + uVar42 +
                 ((uVar76 >> 7 | uVar76 << 0x19) ^ (uVar76 >> 0x12 | uVar76 << 0xe) ^ uVar76 >> 3) +
                 ((uVar46 >> 0x11 | uVar46 * 0x8000) ^ (uVar46 >> 0x13 | uVar46 * 0x2000) ^
                 uVar46 >> 10);
        iVar25 = uVar28 + piVar32[9] + uVar66 + (uVar26 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
                 ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
                 (uVar24 >> 0x19 | uVar24 * 0x80));
        uVar23 = uVar23 + iVar25;
        uVar28 = iVar25 + ((uVar30 ^ uVar22) & (uVar29 ^ uVar30) ^ uVar30) +
                 ((uVar29 >> 2 | uVar29 * 0x40000000) ^ (uVar29 >> 0xd | uVar29 * 0x80000) ^
                 (uVar29 >> 0x16 | uVar29 * 0x400));
        uVar76 = uVar76 + uVar45 +
                 ((uVar77 >> 7 | uVar77 << 0x19) ^ (uVar77 >> 0x12 | uVar77 << 0xe) ^ uVar77 >> 3) +
                 ((uVar51 >> 0x11 | uVar51 * 0x8000) ^ (uVar51 >> 0x13 | uVar51 * 0x2000) ^
                 uVar51 >> 10);
        iVar25 = uVar27 + piVar32[10] + uVar76 + (uVar24 & uVar23 | uVar26 & (uVar23 ^ 0xffffffff))
                 + ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
                   (uVar23 >> 0x19 | uVar23 * 0x80));
        uVar22 = uVar22 + iVar25;
        uVar27 = iVar25 + ((uVar29 ^ uVar30) & (uVar28 ^ uVar29) ^ uVar29) +
                 ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
                 (uVar28 >> 0x16 | uVar28 * 0x400));
        uVar77 = uVar77 + local_8c +
                 ((uVar78 >> 7 | uVar78 << 0x19) ^ (uVar78 >> 0x12 | uVar78 << 0xe) ^ uVar78 >> 3) +
                 ((uVar66 >> 0x11 | uVar66 * 0x8000) ^ (uVar66 >> 0x13 | uVar66 * 0x2000) ^
                 uVar66 >> 10);
        iVar25 = uVar26 + piVar32[0xb] + uVar77 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff))
                 + ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
                   (uVar22 >> 0x19 | uVar22 * 0x80));
        uVar30 = uVar30 + iVar25;
        uVar26 = iVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
                 ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
                 (uVar27 >> 0x16 | uVar27 * 0x400));
        uVar78 = uVar78 + local_88 +
                 ((uVar15 >> 7 | uVar15 << 0x19) ^ (uVar15 >> 0x12 | uVar15 << 0xe) ^ uVar15 >> 3) +
                 ((uVar76 >> 0x11 | uVar76 * 0x8000) ^ (uVar76 >> 0x13 | uVar76 * 0x2000) ^
                 uVar76 >> 10);
        iVar25 = uVar24 + piVar32[0xc] + uVar78 + (uVar22 & uVar30 | uVar23 & (uVar30 ^ 0xffffffff))
                 + ((uVar30 >> 6 | uVar30 * 0x4000000) ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^
                   (uVar30 >> 0x19 | uVar30 * 0x80));
        uVar29 = uVar29 + iVar25;
        uVar24 = iVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
                 ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
                 (uVar26 >> 0x16 | uVar26 * 0x400));
        uVar15 = uVar15 + local_84 +
                 ((uVar18 >> 7 | uVar18 << 0x19) ^ (uVar18 >> 0x12 | uVar18 << 0xe) ^ uVar18 >> 3) +
                 ((uVar77 >> 0x11 | uVar77 * 0x8000) ^ (uVar77 >> 0x13 | uVar77 * 0x2000) ^
                 uVar77 >> 10);
        iVar25 = uVar23 + piVar32[0xd] + uVar15 + (uVar30 & uVar29 | uVar22 & (uVar29 ^ 0xffffffff))
                 + ((uVar29 >> 6 | uVar29 * 0x4000000) ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^
                   (uVar29 >> 0x19 | uVar29 * 0x80));
        uVar28 = uVar28 + iVar25;
        uVar23 = iVar25 + ((uVar26 ^ uVar27) & (uVar24 ^ uVar26) ^ uVar26) +
                 ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
                 (uVar24 >> 0x16 | uVar24 * 0x400));
        uVar18 = uVar18 + uVar46 +
                 ((uVar19 >> 7 | uVar19 << 0x19) ^ (uVar19 >> 0x12 | uVar19 << 0xe) ^ uVar19 >> 3) +
                 ((uVar78 >> 0x11 | uVar78 * 0x8000) ^ (uVar78 >> 0x13 | uVar78 * 0x2000) ^
                 uVar78 >> 10);
        uVar31 = uVar23 ^ uVar24;
        iVar25 = uVar22 + piVar32[0xe] + uVar18 + (uVar29 & uVar28 | uVar30 & (uVar28 ^ 0xffffffff))
                 + ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
                   (uVar28 >> 0x19 | uVar28 * 0x80));
        uVar27 = uVar27 + iVar25;
        iVar47 = piVar32[0xf];
        uVar22 = iVar25 + ((uVar24 ^ uVar26) & uVar31 ^ uVar24) +
                 ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
                 (uVar23 >> 0x16 | uVar23 * 0x400));
        uVar19 = uVar19 + uVar51 +
                 ((uVar20 >> 7 | uVar20 * 0x2000000) ^ (uVar20 >> 0x12 | uVar20 * 0x4000) ^
                 uVar20 >> 3) +
                 ((uVar15 >> 0x11 | uVar15 * 0x8000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000) ^
                 uVar15 >> 10);
        piVar21 = piVar32 + 0x10;
      } while (iVar47 != 0);
      piVar32 = piVar32 + -0x31;
      param_2 = param_2 + 4;
      iVar55 = *(int *)param_1[1];
      iVar48 = *(int *)(param_1[1] + 4);
      uVar22 = uVar22 + *(int *)*param_1;
      iVar62 = *(int *)(param_1[1] + 8);
      iVar47 = *(int *)(param_1[1] + 0xc);
      uVar23 = uVar23 + *(int *)(*param_1 + 4);
      uVar24 = uVar24 + *(int *)(*param_1 + 8);
      iVar25 = uVar26 + *(int *)(*param_1 + 0xc);
      *(uint *)*param_1 = uVar22;
      *(uint *)(*param_1 + 4) = uVar23;
      uVar27 = uVar27 + iVar55;
      uVar28 = uVar28 + iVar48;
      *(uint *)(*param_1 + 8) = uVar24;
      *(int *)(*param_1 + 0xc) = iVar25;
      uVar29 = uVar29 + iVar62;
      iVar47 = uVar30 + iVar47;
      *(uint *)param_1[1] = uVar27;
      *(uint *)(param_1[1] + 4) = uVar28;
      *(uint *)(param_1[1] + 8) = uVar29;
      *(int *)(param_1[1] + 0xc) = iVar47;
    } while (param_2 != pauVar16);
    return;
  }
  pauVar16 = param_2 + 4;
  auVar33 = NEON_rev32(*param_2,1);
  auVar35 = NEON_rev32(param_2[1],1);
  auVar37 = NEON_rev32(param_2[2],1);
  auVar39 = NEON_rev32(param_2[3],1);
  iVar41 = auVar33._0_4_ + 0x428a2f98;
  iVar65 = auVar35._0_4_ + 0x3956c25b;
  iVar79 = auVar37._0_4_ + -0x27f85568;
  local_20 = auVar39._0_4_ + 0x72be5d74;
  iVar25 = *(int *)*param_1;
  uVar19 = *(uint *)(*param_1 + 4);
  uVar29 = *(uint *)(*param_1 + 8);
  uVar28 = *(uint *)(*param_1 + 0xc);
  uVar27 = *(uint *)param_1[1];
  uVar22 = *(uint *)(param_1[1] + 4);
  uVar23 = *(uint *)(param_1[1] + 8);
  uVar24 = *(uint *)(param_1[1] + 0xc);
  uVar30 = 0;
  uVar26 = uVar19 ^ uVar29;
  uVar20 = 0;
  piVar32 = &DAT_001ef2c0;
  iVar47 = auVar33._4_4_ + 0x71374491;
  iVar55 = auVar33._8_4_ + -0x4a3f0431;
  iVar62 = auVar33._12_4_ + -0x164a245b;
  iVar48 = auVar35._4_4_ + 0x59f111f1;
  iVar56 = auVar35._8_4_ + -0x6dc07d5c;
  iVar63 = auVar35._12_4_ + -0x54e3a12b;
  iVar49 = auVar37._4_4_ + 0x12835b01;
  iVar57 = auVar37._8_4_ + 0x243185be;
  iVar64 = auVar37._12_4_ + 0x550c7dc3;
  iStack_1c = auVar39._4_4_ + -0x7f214e02;
  iStack_18 = auVar39._8_4_ + -0x6423f959;
  iStack_14 = auVar39._12_4_ + -0x3e640e8c;
  do {
    do {
      piVar21 = piVar32;
      auVar44 = NEON_ext(auVar33,auVar35,4,1);
      auVar85 = NEON_ext(auVar37,auVar39,4,1);
      uVar30 = iVar25 + uVar20 + uVar30;
      uVar20 = uVar27 ^ (uVar27 >> 5 | uVar27 << 0x1b) ^ (uVar27 >> 0x13 | uVar27 << 0xd);
      uVar42 = auVar44._0_4_;
      auVar80._0_4_ = uVar42 >> 7;
      uVar45 = auVar44._4_4_;
      auVar80._4_4_ = uVar45 >> 7;
      uVar46 = auVar44._8_4_;
      auVar80._8_4_ = uVar46 >> 7;
      uVar51 = auVar44._12_4_;
      auVar80._12_4_ = uVar51 >> 7;
      uVar66 = uVar42 >> 3;
      uVar76 = uVar45 >> 3;
      uVar77 = uVar46 >> 3;
      auVar81 = NEON_sli(auVar80,auVar44,0x19,4);
      uVar43 = uVar30 ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 0x14 | uVar30 * 0x1000);
      auVar86._0_4_ = uVar42 >> 0x12;
      auVar86._4_4_ = uVar45 >> 0x12;
      auVar86._8_4_ = uVar46 >> 0x12;
      auVar86._12_4_ = uVar51 >> 0x12;
      iVar25 = uVar24 + iVar41 + (uVar22 & uVar27 | uVar23 & (uVar27 ^ 0xffffffff)) +
               (uVar20 >> 6 | uVar20 << 0x1a);
      uVar28 = uVar28 + iVar25;
      auVar87 = NEON_sli(auVar86,auVar44,0xe,4);
      uVar42 = auVar39._8_4_;
      auVar101._0_4_ = uVar42 >> 0x11;
      uVar45 = auVar39._12_4_;
      auVar101._4_4_ = uVar45 >> 0x11;
      auVar101._8_8_ = 0;
      iVar41 = CONCAT13(auVar44[3] >> 3 ^ auVar81[3] ^ auVar87[3],
                        CONCAT12((byte)(uVar66 >> 0x10) ^ auVar81[2] ^ auVar87[2],
                                 CONCAT11((byte)(uVar66 >> 8) ^ auVar81[1] ^ auVar87[1],
                                          (byte)uVar66 ^ auVar81[0] ^ auVar87[0])));
      auVar67._0_8_ =
           CONCAT17(auVar44[7] >> 3 ^ auVar81[7] ^ auVar87[7],
                    CONCAT16((byte)(uVar76 >> 0x10) ^ auVar81[6] ^ auVar87[6],
                             CONCAT15((byte)(uVar76 >> 8) ^ auVar81[5] ^ auVar87[5],
                                      CONCAT14((byte)uVar76 ^ auVar81[4] ^ auVar87[4],iVar41))));
      auVar67[8] = (byte)uVar77 ^ auVar81[8] ^ auVar87[8];
      auVar67[9] = (byte)(uVar77 >> 8) ^ auVar81[9] ^ auVar87[9];
      auVar67[10] = (byte)(uVar77 >> 0x10) ^ auVar81[10] ^ auVar87[10];
      auVar67[0xb] = auVar44[0xb] >> 3 ^ auVar81[0xb] ^ auVar87[0xb];
      auVar72[0xc] = (byte)(uVar51 >> 3) ^ auVar81[0xc] ^ auVar87[0xc];
      auVar72._0_12_ = auVar67;
      auVar72[0xd] = (byte)((uVar51 >> 3) >> 8) ^ auVar81[0xd] ^ auVar87[0xd];
      auVar72[0xe] = (byte)((uint3)(auVar44._13_3_ >> 3) >> 8) ^ auVar81[0xe] ^ auVar87[0xe];
      auVar72[0xf] = auVar44[0xf] >> 3 ^ auVar81[0xf] ^ auVar87[0xf];
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar39._8_8_;
      auVar81 = NEON_sli(auVar101,auVar5,0xf,4);
      uVar24 = iVar25 + (uVar43 >> 2 | uVar43 << 0x1e) + (uVar26 & (uVar30 ^ uVar19) ^ uVar19);
      uVar26 = uVar28 ^ (uVar28 >> 5 | uVar28 * 0x8000000) ^ (uVar28 >> 0x13 | uVar28 * 0x2000);
      auVar88._0_4_ = uVar42 >> 0x13;
      auVar88._4_4_ = uVar45 >> 0x13;
      auVar88._8_8_ = 0;
      uVar20 = uVar24 ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 0x14 | uVar24 * 0x1000);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar39._8_8_;
      auVar44 = NEON_sli(auVar88,auVar6,0xd,4);
      iVar25 = uVar23 + iVar47 + (uVar27 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar29 = uVar29 + iVar25;
      iVar47 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12(auVar39[0xb] >> 2 ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((uVar42 >> 10) >> 8) ^ auVar81[1] ^ auVar44[1],
                                          (byte)(uVar42 >> 10) ^ auVar81[0] ^ auVar44[0])));
      auVar105._0_8_ =
           CONCAT17(auVar81[7] ^ auVar44[7],
                    CONCAT16(auVar39[0xf] >> 2 ^ auVar81[6] ^ auVar44[6],
                             CONCAT15((byte)((uVar45 >> 10) >> 8) ^ auVar81[5] ^ auVar44[5],
                                      CONCAT14((byte)(uVar45 >> 10) ^ auVar81[4] ^ auVar44[4],iVar47
                                              ))));
      auVar105[8] = auVar81[8] ^ auVar44[8];
      auVar105[9] = auVar81[9] ^ auVar44[9];
      auVar105[10] = auVar81[10] ^ auVar44[10];
      auVar105[0xb] = auVar81[0xb] ^ auVar44[0xb];
      auVar116[0xc] = auVar81[0xc] ^ auVar44[0xc];
      auVar116._0_12_ = auVar105;
      auVar116[0xd] = auVar81[0xd] ^ auVar44[0xd];
      auVar116[0xe] = auVar81[0xe] ^ auVar44[0xe];
      auVar116[0xf] = auVar81[0xf] ^ auVar44[0xf];
      auVar34._0_4_ = auVar33._0_4_ + auVar85._0_4_ + iVar41 + iVar47;
      auVar34._4_4_ =
           auVar33._4_4_ + auVar85._4_4_ + (int)((ulong)auVar67._0_8_ >> 0x20) +
           (int)((ulong)auVar105._0_8_ >> 0x20);
      auVar34._8_4_ = auVar33._8_4_ + auVar85._8_4_ + auVar67._8_4_ + auVar105._8_4_;
      auVar34._12_4_ = auVar33._12_4_ + auVar85._12_4_ + auVar72._12_4_ + auVar116._12_4_;
      uVar23 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar30 ^ uVar19) & (uVar24 ^ uVar30) ^ uVar30);
      auVar124._0_4_ = auVar34._0_4_ >> 0x11;
      auVar124._4_4_ = auVar34._4_4_ >> 0x11;
      auVar124._8_4_ = auVar34._8_4_ >> 0x11;
      auVar124._12_4_ = auVar34._12_4_ >> 0x11;
      uVar26 = uVar29 ^ (uVar29 >> 5 | uVar29 * 0x8000000) ^ (uVar29 >> 0x13 | uVar29 * 0x2000);
      auVar81 = NEON_sli(auVar124,auVar34,0xf,4);
      auVar117._0_4_ = auVar34._0_4_ >> 0x13;
      auVar117._4_4_ = auVar34._4_4_ >> 0x13;
      auVar117._8_4_ = auVar34._8_4_ >> 0x13;
      auVar117._12_4_ = auVar34._12_4_ >> 0x13;
      uVar20 = uVar23 ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 0x14 | uVar23 * 0x1000);
      iVar25 = uVar22 + iVar55 + (uVar28 & uVar29 | uVar27 & (uVar29 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      auVar44 = NEON_sli(auVar117,auVar34,0xd,4);
      uVar19 = uVar19 + iVar25;
      iVar47 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar34._0_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar34._0_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar34._0_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      uVar22 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar24 ^ uVar30) & (uVar23 ^ uVar24) ^ uVar24);
      auVar33._4_4_ = auVar34._4_4_;
      auVar33._0_4_ = auVar34._0_4_;
      auVar33._8_4_ = auVar34._8_4_ + iVar47;
      auVar33._12_4_ =
           auVar34._12_4_ +
           (int)(CONCAT17(auVar81[7] ^ auVar44[7],
                          CONCAT16((byte)(auVar34._4_4_ >> 0x1a) ^ auVar81[6] ^ auVar44[6],
                                   CONCAT15((byte)((auVar34._4_4_ >> 10) >> 8) ^ auVar81[5] ^
                                            auVar44[5],
                                            CONCAT14((byte)(auVar34._4_4_ >> 10) ^ auVar81[4] ^
                                                     auVar44[4],iVar47)))) >> 0x20);
      uVar26 = uVar19 ^ (uVar19 >> 5 | uVar19 * 0x8000000) ^ (uVar19 >> 0x13 | uVar19 * 0x2000);
      iVar41 = *piVar21 + auVar34._0_4_;
      iVar50 = piVar21[2] + auVar33._8_4_;
      iVar58 = piVar21[3] + auVar33._12_4_;
      uVar20 = uVar22 ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 0x14 | uVar22 * 0x1000);
      iVar25 = uVar27 + iVar62 + (uVar29 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar30 = uVar30 + iVar25;
      auVar44 = NEON_ext(auVar35,auVar37,4,1);
      auVar85 = NEON_ext(auVar39,auVar33,4,1);
      uVar27 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23);
      uVar128 = (undefined1)(auVar33._12_4_ >> 8);
      uVar129 = (undefined1)(auVar33._12_4_ >> 0x10);
      bVar130 = (byte)(auVar33._12_4_ >> 0x18);
      uVar26 = uVar30 ^ (uVar30 >> 5 | uVar30 * 0x8000000) ^ (uVar30 >> 0x13 | uVar30 * 0x2000);
      uVar43 = auVar44._0_4_;
      auVar82._0_4_ = uVar43 >> 7;
      uVar46 = auVar44._4_4_;
      auVar82._4_4_ = uVar46 >> 7;
      uVar51 = auVar44._8_4_;
      auVar82._8_4_ = uVar51 >> 7;
      uVar66 = auVar44._12_4_;
      auVar82._12_4_ = uVar66 >> 7;
      uVar76 = uVar43 >> 3;
      uVar77 = uVar46 >> 3;
      uVar78 = uVar51 >> 3;
      auVar81 = NEON_sli(auVar82,auVar44,0x19,4);
      uVar20 = uVar27 ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 0x14 | uVar27 * 0x1000);
      auVar89._0_4_ = uVar43 >> 0x12;
      auVar89._4_4_ = uVar46 >> 0x12;
      auVar89._8_4_ = uVar51 >> 0x12;
      auVar89._12_4_ = uVar66 >> 0x12;
      iVar25 = uVar28 + iVar65 + (uVar19 & uVar30 | uVar29 & (uVar30 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar24 = uVar24 + iVar25;
      auVar87 = NEON_sli(auVar89,auVar44,0xe,4);
      auVar102._0_4_ = auVar33._8_4_ >> 0x11;
      auVar102._4_4_ = auVar33._12_4_ >> 0x11;
      auVar102._8_8_ = 0;
      iVar47 = CONCAT13(auVar44[3] >> 3 ^ auVar81[3] ^ auVar87[3],
                        CONCAT12((byte)(uVar76 >> 0x10) ^ auVar81[2] ^ auVar87[2],
                                 CONCAT11((byte)(uVar76 >> 8) ^ auVar81[1] ^ auVar87[1],
                                          (byte)uVar76 ^ auVar81[0] ^ auVar87[0])));
      auVar68._0_8_ =
           CONCAT17(auVar44[7] >> 3 ^ auVar81[7] ^ auVar87[7],
                    CONCAT16((byte)(uVar77 >> 0x10) ^ auVar81[6] ^ auVar87[6],
                             CONCAT15((byte)(uVar77 >> 8) ^ auVar81[5] ^ auVar87[5],
                                      CONCAT14((byte)uVar77 ^ auVar81[4] ^ auVar87[4],iVar47))));
      auVar68[8] = (byte)uVar78 ^ auVar81[8] ^ auVar87[8];
      auVar68[9] = (byte)(uVar78 >> 8) ^ auVar81[9] ^ auVar87[9];
      auVar68[10] = (byte)(uVar78 >> 0x10) ^ auVar81[10] ^ auVar87[10];
      auVar68[0xb] = auVar44[0xb] >> 3 ^ auVar81[0xb] ^ auVar87[0xb];
      auVar73[0xc] = (byte)(uVar66 >> 3) ^ auVar81[0xc] ^ auVar87[0xc];
      auVar73._0_12_ = auVar68;
      auVar73[0xd] = (byte)((uVar66 >> 3) >> 8) ^ auVar81[0xd] ^ auVar87[0xd];
      auVar73[0xe] = (byte)((uint3)(auVar44._13_3_ >> 3) >> 8) ^ auVar81[0xe] ^ auVar87[0xe];
      auVar73[0xf] = auVar44[0xf] >> 3 ^ auVar81[0xf] ^ auVar87[0xf];
      auVar7[4] = (char)auVar33._12_4_;
      auVar7._0_4_ = auVar33._8_4_;
      auVar7[5] = uVar128;
      auVar7[6] = uVar129;
      auVar7[7] = bVar130;
      auVar7._8_8_ = 0;
      auVar81 = NEON_sli(auVar102,auVar7,0xf,4);
      uVar28 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar22 ^ uVar23) & (uVar27 ^ uVar22) ^ uVar22);
      uVar26 = uVar24 ^ (uVar24 >> 5 | uVar24 * 0x8000000) ^ (uVar24 >> 0x13 | uVar24 * 0x2000);
      auVar90._0_4_ = auVar33._8_4_ >> 0x13;
      auVar90._4_4_ = auVar33._12_4_ >> 0x13;
      auVar90._8_8_ = 0;
      uVar20 = uVar28 ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^ (uVar28 >> 0x14 | uVar28 * 0x1000);
      auVar8[4] = (char)auVar33._12_4_;
      auVar8._0_4_ = auVar33._8_4_;
      auVar8[5] = uVar128;
      auVar8[6] = uVar129;
      auVar8[7] = bVar130;
      auVar8._8_8_ = 0;
      auVar44 = NEON_sli(auVar90,auVar8,0xd,4);
      iVar25 = uVar29 + iVar48 + (uVar30 & uVar24 | uVar19 & (uVar24 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar23 = uVar23 + iVar25;
      iVar55 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar33._8_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar33._8_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar33._8_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      auVar106._0_8_ =
           CONCAT17(auVar81[7] ^ auVar44[7],
                    CONCAT16(bVar130 >> 2 ^ auVar81[6] ^ auVar44[6],
                             CONCAT15((byte)((auVar33._12_4_ >> 10) >> 8) ^ auVar81[5] ^ auVar44[5],
                                      CONCAT14((byte)(auVar33._12_4_ >> 10) ^ auVar81[4] ^
                                               auVar44[4],iVar55))));
      auVar106[8] = auVar81[8] ^ auVar44[8];
      auVar106[9] = auVar81[9] ^ auVar44[9];
      auVar106[10] = auVar81[10] ^ auVar44[10];
      auVar106[0xb] = auVar81[0xb] ^ auVar44[0xb];
      auVar118[0xc] = auVar81[0xc] ^ auVar44[0xc];
      auVar118._0_12_ = auVar106;
      auVar118[0xd] = auVar81[0xd] ^ auVar44[0xd];
      auVar118[0xe] = auVar81[0xe] ^ auVar44[0xe];
      auVar118[0xf] = auVar81[0xf] ^ auVar44[0xf];
      auVar36._0_4_ = auVar35._0_4_ + auVar85._0_4_ + iVar47 + iVar55;
      auVar36._4_4_ =
           auVar35._4_4_ + auVar85._4_4_ + (int)((ulong)auVar68._0_8_ >> 0x20) +
           (int)((ulong)auVar106._0_8_ >> 0x20);
      auVar36._8_4_ = auVar35._8_4_ + auVar85._8_4_ + auVar68._8_4_ + auVar106._8_4_;
      auVar36._12_4_ = auVar35._12_4_ + auVar85._12_4_ + auVar73._12_4_ + auVar118._12_4_;
      uVar29 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar27 ^ uVar22) & (uVar28 ^ uVar27) ^ uVar27);
      auVar125._0_4_ = auVar36._0_4_ >> 0x11;
      auVar125._4_4_ = auVar36._4_4_ >> 0x11;
      auVar125._8_4_ = auVar36._8_4_ >> 0x11;
      auVar125._12_4_ = auVar36._12_4_ >> 0x11;
      uVar26 = uVar23 ^ (uVar23 >> 5 | uVar23 * 0x8000000) ^ (uVar23 >> 0x13 | uVar23 * 0x2000);
      auVar81 = NEON_sli(auVar125,auVar36,0xf,4);
      auVar119._0_4_ = auVar36._0_4_ >> 0x13;
      auVar119._4_4_ = auVar36._4_4_ >> 0x13;
      auVar119._8_4_ = auVar36._8_4_ >> 0x13;
      auVar119._12_4_ = auVar36._12_4_ >> 0x13;
      uVar20 = uVar29 ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^ (uVar29 >> 0x14 | uVar29 * 0x1000);
      iVar25 = uVar19 + iVar56 + (uVar24 & uVar23 | uVar30 & (uVar23 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      auVar44 = NEON_sli(auVar119,auVar36,0xd,4);
      uVar22 = uVar22 + iVar25;
      iVar47 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar36._0_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar36._0_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar36._0_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      uVar19 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar28 ^ uVar27) & (uVar29 ^ uVar28) ^ uVar28);
      auVar35._4_4_ = auVar36._4_4_;
      auVar35._0_4_ = auVar36._0_4_;
      auVar35._8_4_ = auVar36._8_4_ + iVar47;
      auVar35._12_4_ =
           auVar36._12_4_ +
           (int)(CONCAT17(auVar81[7] ^ auVar44[7],
                          CONCAT16((byte)(auVar36._4_4_ >> 0x1a) ^ auVar81[6] ^ auVar44[6],
                                   CONCAT15((byte)((auVar36._4_4_ >> 10) >> 8) ^ auVar81[5] ^
                                            auVar44[5],
                                            CONCAT14((byte)(auVar36._4_4_ >> 10) ^ auVar81[4] ^
                                                     auVar44[4],iVar47)))) >> 0x20);
      uVar26 = uVar22 ^ (uVar22 >> 5 | uVar22 * 0x8000000) ^ (uVar22 >> 0x13 | uVar22 * 0x2000);
      iVar65 = piVar21[4] + auVar36._0_4_;
      iVar52 = piVar21[6] + auVar35._8_4_;
      iVar59 = piVar21[7] + auVar35._12_4_;
      uVar20 = uVar19 ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 0x14 | uVar19 * 0x1000);
      iVar25 = uVar30 + iVar63 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar27 = uVar27 + iVar25;
      auVar44 = NEON_ext(auVar37,auVar39,4,1);
      auVar85 = NEON_ext(auVar33,auVar35,4,1);
      uVar30 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar29 ^ uVar28) & (uVar19 ^ uVar29) ^ uVar29);
      uVar128 = (undefined1)(auVar35._12_4_ >> 8);
      uVar129 = (undefined1)(auVar35._12_4_ >> 0x10);
      bVar130 = (byte)(auVar35._12_4_ >> 0x18);
      uVar26 = uVar27 ^ (uVar27 >> 5 | uVar27 * 0x8000000) ^ (uVar27 >> 0x13 | uVar27 * 0x2000);
      uVar43 = auVar44._0_4_;
      auVar83._0_4_ = uVar43 >> 7;
      uVar46 = auVar44._4_4_;
      auVar83._4_4_ = uVar46 >> 7;
      uVar51 = auVar44._8_4_;
      auVar83._8_4_ = uVar51 >> 7;
      uVar66 = auVar44._12_4_;
      auVar83._12_4_ = uVar66 >> 7;
      uVar76 = uVar43 >> 3;
      uVar77 = uVar46 >> 3;
      uVar78 = uVar51 >> 3;
      auVar81 = NEON_sli(auVar83,auVar44,0x19,4);
      uVar20 = uVar30 ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 0x14 | uVar30 * 0x1000);
      auVar91._0_4_ = uVar43 >> 0x12;
      auVar91._4_4_ = uVar46 >> 0x12;
      auVar91._8_4_ = uVar51 >> 0x12;
      auVar91._12_4_ = uVar66 >> 0x12;
      iVar25 = uVar24 + iVar79 + (uVar22 & uVar27 | uVar23 & (uVar27 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar28 = uVar28 + iVar25;
      auVar87 = NEON_sli(auVar91,auVar44,0xe,4);
      auVar103._0_4_ = auVar35._8_4_ >> 0x11;
      auVar103._4_4_ = auVar35._12_4_ >> 0x11;
      auVar103._8_8_ = 0;
      iVar47 = CONCAT13(auVar44[3] >> 3 ^ auVar81[3] ^ auVar87[3],
                        CONCAT12((byte)(uVar76 >> 0x10) ^ auVar81[2] ^ auVar87[2],
                                 CONCAT11((byte)(uVar76 >> 8) ^ auVar81[1] ^ auVar87[1],
                                          (byte)uVar76 ^ auVar81[0] ^ auVar87[0])));
      auVar69._0_8_ =
           CONCAT17(auVar44[7] >> 3 ^ auVar81[7] ^ auVar87[7],
                    CONCAT16((byte)(uVar77 >> 0x10) ^ auVar81[6] ^ auVar87[6],
                             CONCAT15((byte)(uVar77 >> 8) ^ auVar81[5] ^ auVar87[5],
                                      CONCAT14((byte)uVar77 ^ auVar81[4] ^ auVar87[4],iVar47))));
      auVar69[8] = (byte)uVar78 ^ auVar81[8] ^ auVar87[8];
      auVar69[9] = (byte)(uVar78 >> 8) ^ auVar81[9] ^ auVar87[9];
      auVar69[10] = (byte)(uVar78 >> 0x10) ^ auVar81[10] ^ auVar87[10];
      auVar69[0xb] = auVar44[0xb] >> 3 ^ auVar81[0xb] ^ auVar87[0xb];
      auVar74[0xc] = (byte)(uVar66 >> 3) ^ auVar81[0xc] ^ auVar87[0xc];
      auVar74._0_12_ = auVar69;
      auVar74[0xd] = (byte)((uVar66 >> 3) >> 8) ^ auVar81[0xd] ^ auVar87[0xd];
      auVar74[0xe] = (byte)((uint3)(auVar44._13_3_ >> 3) >> 8) ^ auVar81[0xe] ^ auVar87[0xe];
      auVar74[0xf] = auVar44[0xf] >> 3 ^ auVar81[0xf] ^ auVar87[0xf];
      auVar9[4] = (char)auVar35._12_4_;
      auVar9._0_4_ = auVar35._8_4_;
      auVar9[5] = uVar128;
      auVar9[6] = uVar129;
      auVar9[7] = bVar130;
      auVar9._8_8_ = 0;
      auVar81 = NEON_sli(auVar103,auVar9,0xf,4);
      uVar24 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar19 ^ uVar29) & (uVar30 ^ uVar19) ^ uVar19);
      uVar26 = uVar28 ^ (uVar28 >> 5 | uVar28 * 0x8000000) ^ (uVar28 >> 0x13 | uVar28 * 0x2000);
      auVar92._0_4_ = auVar35._8_4_ >> 0x13;
      auVar92._4_4_ = auVar35._12_4_ >> 0x13;
      auVar92._8_8_ = 0;
      uVar20 = uVar24 ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 0x14 | uVar24 * 0x1000);
      auVar10[4] = (char)auVar35._12_4_;
      auVar10._0_4_ = auVar35._8_4_;
      auVar10[5] = uVar128;
      auVar10[6] = uVar129;
      auVar10[7] = bVar130;
      auVar10._8_8_ = 0;
      auVar44 = NEON_sli(auVar92,auVar10,0xd,4);
      iVar25 = uVar23 + iVar49 + (uVar27 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar29 = uVar29 + iVar25;
      iVar55 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar35._8_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar35._8_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar35._8_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      auVar107._0_8_ =
           CONCAT17(auVar81[7] ^ auVar44[7],
                    CONCAT16(bVar130 >> 2 ^ auVar81[6] ^ auVar44[6],
                             CONCAT15((byte)((auVar35._12_4_ >> 10) >> 8) ^ auVar81[5] ^ auVar44[5],
                                      CONCAT14((byte)(auVar35._12_4_ >> 10) ^ auVar81[4] ^
                                               auVar44[4],iVar55))));
      auVar107[8] = auVar81[8] ^ auVar44[8];
      auVar107[9] = auVar81[9] ^ auVar44[9];
      auVar107[10] = auVar81[10] ^ auVar44[10];
      auVar107[0xb] = auVar81[0xb] ^ auVar44[0xb];
      auVar120[0xc] = auVar81[0xc] ^ auVar44[0xc];
      auVar120._0_12_ = auVar107;
      auVar120[0xd] = auVar81[0xd] ^ auVar44[0xd];
      auVar120[0xe] = auVar81[0xe] ^ auVar44[0xe];
      auVar120[0xf] = auVar81[0xf] ^ auVar44[0xf];
      auVar38._0_4_ = auVar37._0_4_ + auVar85._0_4_ + iVar47 + iVar55;
      auVar38._4_4_ =
           auVar37._4_4_ + auVar85._4_4_ + (int)((ulong)auVar69._0_8_ >> 0x20) +
           (int)((ulong)auVar107._0_8_ >> 0x20);
      auVar38._8_4_ = auVar37._8_4_ + auVar85._8_4_ + auVar69._8_4_ + auVar107._8_4_;
      auVar38._12_4_ = auVar37._12_4_ + auVar85._12_4_ + auVar74._12_4_ + auVar120._12_4_;
      uVar23 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar30 ^ uVar19) & (uVar24 ^ uVar30) ^ uVar30);
      auVar126._0_4_ = auVar38._0_4_ >> 0x11;
      auVar126._4_4_ = auVar38._4_4_ >> 0x11;
      auVar126._8_4_ = auVar38._8_4_ >> 0x11;
      auVar126._12_4_ = auVar38._12_4_ >> 0x11;
      uVar26 = uVar29 ^ (uVar29 >> 5 | uVar29 * 0x8000000) ^ (uVar29 >> 0x13 | uVar29 * 0x2000);
      auVar81 = NEON_sli(auVar126,auVar38,0xf,4);
      auVar121._0_4_ = auVar38._0_4_ >> 0x13;
      auVar121._4_4_ = auVar38._4_4_ >> 0x13;
      auVar121._8_4_ = auVar38._8_4_ >> 0x13;
      auVar121._12_4_ = auVar38._12_4_ >> 0x13;
      uVar20 = uVar23 ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 0x14 | uVar23 * 0x1000);
      iVar25 = uVar22 + iVar57 + (uVar28 & uVar29 | uVar27 & (uVar29 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      auVar44 = NEON_sli(auVar121,auVar38,0xd,4);
      uVar19 = uVar19 + iVar25;
      iVar47 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar38._0_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar38._0_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar38._0_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      uVar22 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar24 ^ uVar30) & (uVar23 ^ uVar24) ^ uVar24);
      auVar37._4_4_ = auVar38._4_4_;
      auVar37._0_4_ = auVar38._0_4_;
      auVar37._8_4_ = auVar38._8_4_ + iVar47;
      auVar37._12_4_ =
           auVar38._12_4_ +
           (int)(CONCAT17(auVar81[7] ^ auVar44[7],
                          CONCAT16((byte)(auVar38._4_4_ >> 0x1a) ^ auVar81[6] ^ auVar44[6],
                                   CONCAT15((byte)((auVar38._4_4_ >> 10) >> 8) ^ auVar81[5] ^
                                            auVar44[5],
                                            CONCAT14((byte)(auVar38._4_4_ >> 10) ^ auVar81[4] ^
                                                     auVar44[4],iVar47)))) >> 0x20);
      uVar26 = uVar19 ^ (uVar19 >> 5 | uVar19 * 0x8000000) ^ (uVar19 >> 0x13 | uVar19 * 0x2000);
      iVar79 = piVar21[8] + auVar38._0_4_;
      iVar53 = piVar21[10] + auVar37._8_4_;
      iVar60 = piVar21[0xb] + auVar37._12_4_;
      uVar20 = uVar22 ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 0x14 | uVar22 * 0x1000);
      iVar25 = uVar27 + iVar64 + (uVar29 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar30 = uVar30 + iVar25;
      auVar44 = NEON_ext(auVar39,auVar33,4,1);
      auVar85 = NEON_ext(auVar35,auVar37,4,1);
      uVar27 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23);
      uVar128 = (undefined1)(auVar37._12_4_ >> 8);
      uVar129 = (undefined1)(auVar37._12_4_ >> 0x10);
      bVar130 = (byte)(auVar37._12_4_ >> 0x18);
      uVar26 = uVar30 ^ (uVar30 >> 5 | uVar30 * 0x8000000) ^ (uVar30 >> 0x13 | uVar30 * 0x2000);
      uVar43 = auVar44._0_4_;
      auVar84._0_4_ = uVar43 >> 7;
      uVar46 = auVar44._4_4_;
      auVar84._4_4_ = uVar46 >> 7;
      uVar51 = auVar44._8_4_;
      auVar84._8_4_ = uVar51 >> 7;
      uVar66 = auVar44._12_4_;
      auVar84._12_4_ = uVar66 >> 7;
      uVar76 = uVar43 >> 3;
      uVar77 = uVar46 >> 3;
      uVar78 = uVar51 >> 3;
      auVar81 = NEON_sli(auVar84,auVar44,0x19,4);
      uVar20 = uVar27 ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 0x14 | uVar27 * 0x1000);
      auVar93._0_4_ = uVar43 >> 0x12;
      auVar93._4_4_ = uVar46 >> 0x12;
      auVar93._8_4_ = uVar51 >> 0x12;
      auVar93._12_4_ = uVar66 >> 0x12;
      iVar25 = uVar28 + local_20 + (uVar19 & uVar30 | uVar29 & (uVar30 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar24 = uVar24 + iVar25;
      auVar87 = NEON_sli(auVar93,auVar44,0xe,4);
      auVar104._0_4_ = auVar37._8_4_ >> 0x11;
      auVar104._4_4_ = auVar37._12_4_ >> 0x11;
      auVar104._8_8_ = 0;
      iVar47 = CONCAT13(auVar44[3] >> 3 ^ auVar81[3] ^ auVar87[3],
                        CONCAT12((byte)(uVar76 >> 0x10) ^ auVar81[2] ^ auVar87[2],
                                 CONCAT11((byte)(uVar76 >> 8) ^ auVar81[1] ^ auVar87[1],
                                          (byte)uVar76 ^ auVar81[0] ^ auVar87[0])));
      auVar70._0_8_ =
           CONCAT17(auVar44[7] >> 3 ^ auVar81[7] ^ auVar87[7],
                    CONCAT16((byte)(uVar77 >> 0x10) ^ auVar81[6] ^ auVar87[6],
                             CONCAT15((byte)(uVar77 >> 8) ^ auVar81[5] ^ auVar87[5],
                                      CONCAT14((byte)uVar77 ^ auVar81[4] ^ auVar87[4],iVar47))));
      auVar70[8] = (byte)uVar78 ^ auVar81[8] ^ auVar87[8];
      auVar70[9] = (byte)(uVar78 >> 8) ^ auVar81[9] ^ auVar87[9];
      auVar70[10] = (byte)(uVar78 >> 0x10) ^ auVar81[10] ^ auVar87[10];
      auVar70[0xb] = auVar44[0xb] >> 3 ^ auVar81[0xb] ^ auVar87[0xb];
      auVar75[0xc] = (byte)(uVar66 >> 3) ^ auVar81[0xc] ^ auVar87[0xc];
      auVar75._0_12_ = auVar70;
      auVar75[0xd] = (byte)((uVar66 >> 3) >> 8) ^ auVar81[0xd] ^ auVar87[0xd];
      auVar75[0xe] = (byte)((uint3)(auVar44._13_3_ >> 3) >> 8) ^ auVar81[0xe] ^ auVar87[0xe];
      auVar75[0xf] = auVar44[0xf] >> 3 ^ auVar81[0xf] ^ auVar87[0xf];
      auVar11[4] = (char)auVar37._12_4_;
      auVar11._0_4_ = auVar37._8_4_;
      auVar11[5] = uVar128;
      auVar11[6] = uVar129;
      auVar11[7] = bVar130;
      auVar11._8_8_ = 0;
      auVar81 = NEON_sli(auVar104,auVar11,0xf,4);
      uVar28 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar22 ^ uVar23) & (uVar27 ^ uVar22) ^ uVar22);
      uVar26 = uVar24 ^ (uVar24 >> 5 | uVar24 * 0x8000000) ^ (uVar24 >> 0x13 | uVar24 * 0x2000);
      auVar94._0_4_ = auVar37._8_4_ >> 0x13;
      auVar94._4_4_ = auVar37._12_4_ >> 0x13;
      auVar94._8_8_ = 0;
      uVar20 = uVar28 ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^ (uVar28 >> 0x14 | uVar28 * 0x1000);
      auVar12[4] = (char)auVar37._12_4_;
      auVar12._0_4_ = auVar37._8_4_;
      auVar12[5] = uVar128;
      auVar12[6] = uVar129;
      auVar12[7] = bVar130;
      auVar12._8_8_ = 0;
      auVar44 = NEON_sli(auVar94,auVar12,0xd,4);
      iVar25 = uVar29 + iStack_1c + (uVar30 & uVar24 | uVar19 & (uVar24 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      uVar23 = uVar23 + iVar25;
      iVar55 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar37._8_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar37._8_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar37._8_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      auVar108._0_8_ =
           CONCAT17(auVar81[7] ^ auVar44[7],
                    CONCAT16(bVar130 >> 2 ^ auVar81[6] ^ auVar44[6],
                             CONCAT15((byte)((auVar37._12_4_ >> 10) >> 8) ^ auVar81[5] ^ auVar44[5],
                                      CONCAT14((byte)(auVar37._12_4_ >> 10) ^ auVar81[4] ^
                                               auVar44[4],iVar55))));
      auVar108[8] = auVar81[8] ^ auVar44[8];
      auVar108[9] = auVar81[9] ^ auVar44[9];
      auVar108[10] = auVar81[10] ^ auVar44[10];
      auVar108[0xb] = auVar81[0xb] ^ auVar44[0xb];
      auVar122[0xc] = auVar81[0xc] ^ auVar44[0xc];
      auVar122._0_12_ = auVar108;
      auVar122[0xd] = auVar81[0xd] ^ auVar44[0xd];
      auVar122[0xe] = auVar81[0xe] ^ auVar44[0xe];
      auVar122[0xf] = auVar81[0xf] ^ auVar44[0xf];
      auVar40._0_4_ = auVar39._0_4_ + auVar85._0_4_ + iVar47 + iVar55;
      auVar40._4_4_ =
           auVar39._4_4_ + auVar85._4_4_ + (int)((ulong)auVar70._0_8_ >> 0x20) +
           (int)((ulong)auVar108._0_8_ >> 0x20);
      auVar40._8_4_ = uVar42 + auVar85._8_4_ + auVar70._8_4_ + auVar108._8_4_;
      auVar40._12_4_ = uVar45 + auVar85._12_4_ + auVar75._12_4_ + auVar122._12_4_;
      uVar29 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar27 ^ uVar22) & (uVar28 ^ uVar27) ^ uVar27);
      auVar127._0_4_ = auVar40._0_4_ >> 0x11;
      auVar127._4_4_ = auVar40._4_4_ >> 0x11;
      auVar127._8_4_ = auVar40._8_4_ >> 0x11;
      auVar127._12_4_ = auVar40._12_4_ >> 0x11;
      uVar26 = uVar23 ^ (uVar23 >> 5 | uVar23 * 0x8000000) ^ (uVar23 >> 0x13 | uVar23 * 0x2000);
      auVar81 = NEON_sli(auVar127,auVar40,0xf,4);
      auVar123._0_4_ = auVar40._0_4_ >> 0x13;
      auVar123._4_4_ = auVar40._4_4_ >> 0x13;
      auVar123._8_4_ = auVar40._8_4_ >> 0x13;
      auVar123._12_4_ = auVar40._12_4_ >> 0x13;
      uVar20 = uVar29 ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^ (uVar29 >> 0x14 | uVar29 * 0x1000);
      iVar25 = uVar19 + iStack_18 + (uVar24 & uVar23 | uVar30 & (uVar23 ^ 0xffffffff)) +
               (uVar26 >> 6 | uVar26 << 0x1a);
      auVar44 = NEON_sli(auVar123,auVar40,0xd,4);
      uVar22 = uVar22 + iVar25;
      iVar47 = CONCAT13(auVar81[3] ^ auVar44[3],
                        CONCAT12((byte)(auVar40._0_4_ >> 0x1a) ^ auVar81[2] ^ auVar44[2],
                                 CONCAT11((byte)((auVar40._0_4_ >> 10) >> 8) ^ auVar81[1] ^
                                          auVar44[1],
                                          (byte)(auVar40._0_4_ >> 10) ^ auVar81[0] ^ auVar44[0])));
      uVar19 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
               ((uVar28 ^ uVar27) & (uVar29 ^ uVar28) ^ uVar28);
      auVar39._4_4_ = auVar40._4_4_;
      auVar39._0_4_ = auVar40._0_4_;
      auVar39._8_4_ = auVar40._8_4_ + iVar47;
      auVar39._12_4_ =
           auVar40._12_4_ +
           (int)(CONCAT17(auVar81[7] ^ auVar44[7],
                          CONCAT16((byte)(auVar40._4_4_ >> 0x1a) ^ auVar81[6] ^ auVar44[6],
                                   CONCAT15((byte)((auVar40._4_4_ >> 10) >> 8) ^ auVar81[5] ^
                                            auVar44[5],
                                            CONCAT14((byte)(auVar40._4_4_ >> 10) ^ auVar81[4] ^
                                                     auVar44[4],iVar47)))) >> 0x20);
      uVar20 = uVar22 ^ (uVar22 >> 5 | uVar22 * 0x8000000) ^ (uVar22 >> 0x13 | uVar22 * 0x2000);
      local_20 = piVar21[0xc] + auVar40._0_4_;
      iVar54 = piVar21[0xe] + auVar39._8_4_;
      iVar61 = piVar21[0xf] + auVar39._12_4_;
      uVar26 = uVar19 ^ uVar29;
      uVar43 = uVar19 ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 0x14 | uVar19 * 0x1000);
      iVar25 = uVar30 + iStack_14 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
               (uVar20 >> 6 | uVar20 << 0x1a);
      uVar20 = uVar43 >> 2 | uVar43 << 0x1e;
      uVar27 = uVar27 + iVar25;
      uVar30 = (uVar29 ^ uVar28) & uVar26 ^ uVar29;
      piVar32 = piVar21 + 0x10;
      iVar47 = piVar21[1] + auVar34._4_4_;
      iVar55 = iVar50;
      iVar62 = iVar58;
      iVar48 = piVar21[5] + auVar36._4_4_;
      iVar56 = iVar52;
      iVar63 = iVar59;
      iVar49 = piVar21[9] + auVar38._4_4_;
      iVar57 = iVar53;
      iVar64 = iVar60;
      iStack_1c = piVar21[0xd] + auVar40._4_4_;
      iStack_18 = iVar54;
      iStack_14 = iVar61;
    } while (piVar21[0x10] != 0);
    bVar13 = pauVar16 != param_2 + param_3 * 4;
    lVar1 = 0x40;
    if (bVar13) {
      lVar1 = 0;
    }
    pauVar17 = (undefined1 (*) [16])((long)pauVar16 - lVar1);
    iVar48 = uVar24 + iVar41;
    uVar30 = iVar25 + uVar20 + uVar30;
    uVar24 = uVar27 ^ (uVar27 >> 5 | uVar27 * 0x8000000) ^ (uVar27 >> 0x13 | uVar27 * 0x2000);
    auVar33 = NEON_rev32(*pauVar17,1);
    uVar20 = uVar30 ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 0x14 | uVar30 * 0x1000);
    iVar41 = piVar21[-0x30] + auVar33._0_4_;
    iVar47 = piVar21[-0x2f] + auVar33._4_4_;
    iVar55 = piVar21[-0x2e] + auVar33._8_4_;
    iVar62 = piVar21[-0x2d] + auVar33._12_4_;
    iVar25 = iVar48 + (uVar22 & uVar27 | uVar23 & (uVar27 ^ 0xffffffff)) +
             (uVar24 >> 6 | uVar24 << 0x1a);
    uVar28 = uVar28 + iVar25;
    uVar24 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) + (uVar26 & (uVar30 ^ uVar19) ^ uVar19);
    uVar26 = uVar28 ^ (uVar28 >> 5 | uVar28 * 0x8000000) ^ (uVar28 >> 0x13 | uVar28 * 0x2000);
    uVar20 = uVar24 ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 0x14 | uVar24 * 0x1000);
    iVar25 = uVar23 + piVar21[1] + auVar34._4_4_ +
             (uVar27 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) + (uVar26 >> 6 | uVar26 << 0x1a);
    uVar29 = uVar29 + iVar25;
    uVar23 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar30 ^ uVar19) & (uVar24 ^ uVar30) ^ uVar30);
    uVar26 = uVar29 ^ (uVar29 >> 5 | uVar29 * 0x8000000) ^ (uVar29 >> 0x13 | uVar29 * 0x2000);
    uVar20 = uVar23 ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 0x14 | uVar23 * 0x1000);
    iVar25 = uVar22 + iVar50 + (uVar28 & uVar29 | uVar27 & (uVar29 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar19 = uVar19 + iVar25;
    uVar22 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar24 ^ uVar30) & (uVar23 ^ uVar24) ^ uVar24);
    uVar26 = uVar19 ^ (uVar19 >> 5 | uVar19 * 0x8000000) ^ (uVar19 >> 0x13 | uVar19 * 0x2000);
    uVar20 = uVar22 ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 0x14 | uVar22 * 0x1000);
    iVar25 = uVar27 + iVar58 + (uVar29 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar30 = uVar30 + iVar25;
    iVar49 = uVar28 + iVar65;
    uVar27 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23);
    uVar28 = uVar30 ^ (uVar30 >> 5 | uVar30 * 0x8000000) ^ (uVar30 >> 0x13 | uVar30 * 0x2000);
    auVar35 = NEON_rev32(pauVar17[1],1);
    uVar26 = uVar27 ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 0x14 | uVar27 * 0x1000);
    iVar65 = piVar21[-0x2c] + auVar35._0_4_;
    iVar48 = piVar21[-0x2b] + auVar35._4_4_;
    iVar56 = piVar21[-0x2a] + auVar35._8_4_;
    iVar63 = piVar21[-0x29] + auVar35._12_4_;
    iVar25 = iVar49 + (uVar19 & uVar30 | uVar29 & (uVar30 ^ 0xffffffff)) +
             (uVar28 >> 6 | uVar28 << 0x1a);
    uVar24 = uVar24 + iVar25;
    uVar28 = iVar25 + (uVar26 >> 2 | uVar26 << 0x1e) +
             ((uVar22 ^ uVar23) & (uVar27 ^ uVar22) ^ uVar22);
    uVar26 = uVar24 ^ (uVar24 >> 5 | uVar24 * 0x8000000) ^ (uVar24 >> 0x13 | uVar24 * 0x2000);
    uVar20 = uVar28 ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^ (uVar28 >> 0x14 | uVar28 * 0x1000);
    iVar25 = uVar29 + piVar21[5] + auVar36._4_4_ +
             (uVar30 & uVar24 | uVar19 & (uVar24 ^ 0xffffffff)) + (uVar26 >> 6 | uVar26 << 0x1a);
    uVar23 = uVar23 + iVar25;
    uVar29 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar27 ^ uVar22) & (uVar28 ^ uVar27) ^ uVar27);
    uVar26 = uVar23 ^ (uVar23 >> 5 | uVar23 * 0x8000000) ^ (uVar23 >> 0x13 | uVar23 * 0x2000);
    uVar20 = uVar29 ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^ (uVar29 >> 0x14 | uVar29 * 0x1000);
    iVar25 = uVar19 + iVar52 + (uVar24 & uVar23 | uVar30 & (uVar23 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar22 = uVar22 + iVar25;
    uVar19 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar28 ^ uVar27) & (uVar29 ^ uVar28) ^ uVar28);
    uVar26 = uVar22 ^ (uVar22 >> 5 | uVar22 * 0x8000000) ^ (uVar22 >> 0x13 | uVar22 * 0x2000);
    uVar20 = uVar19 ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 0x14 | uVar19 * 0x1000);
    iVar25 = uVar30 + iVar59 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar27 = uVar27 + iVar25;
    iVar50 = uVar24 + iVar79;
    uVar30 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar29 ^ uVar28) & (uVar19 ^ uVar29) ^ uVar29);
    uVar24 = uVar27 ^ (uVar27 >> 5 | uVar27 * 0x8000000) ^ (uVar27 >> 0x13 | uVar27 * 0x2000);
    auVar37 = NEON_rev32(pauVar17[2],1);
    uVar26 = uVar30 ^ (uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 0x14 | uVar30 * 0x1000);
    iVar79 = piVar21[-0x28] + auVar37._0_4_;
    iVar49 = piVar21[-0x27] + auVar37._4_4_;
    iVar57 = piVar21[-0x26] + auVar37._8_4_;
    iVar64 = piVar21[-0x25] + auVar37._12_4_;
    iVar25 = iVar50 + (uVar22 & uVar27 | uVar23 & (uVar27 ^ 0xffffffff)) +
             (uVar24 >> 6 | uVar24 << 0x1a);
    uVar28 = uVar28 + iVar25;
    uVar24 = iVar25 + (uVar26 >> 2 | uVar26 << 0x1e) +
             ((uVar19 ^ uVar29) & (uVar30 ^ uVar19) ^ uVar19);
    uVar26 = uVar28 ^ (uVar28 >> 5 | uVar28 * 0x8000000) ^ (uVar28 >> 0x13 | uVar28 * 0x2000);
    uVar20 = uVar24 ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 0x14 | uVar24 * 0x1000);
    iVar25 = uVar23 + piVar21[9] + auVar38._4_4_ +
             (uVar27 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) + (uVar26 >> 6 | uVar26 << 0x1a);
    uVar29 = uVar29 + iVar25;
    uVar23 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar30 ^ uVar19) & (uVar24 ^ uVar30) ^ uVar30);
    uVar26 = uVar29 ^ (uVar29 >> 5 | uVar29 * 0x8000000) ^ (uVar29 >> 0x13 | uVar29 * 0x2000);
    uVar20 = uVar23 ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 0x14 | uVar23 * 0x1000);
    iVar25 = uVar22 + iVar53 + (uVar28 & uVar29 | uVar27 & (uVar29 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar19 = uVar19 + iVar25;
    uVar22 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar24 ^ uVar30) & (uVar23 ^ uVar24) ^ uVar24);
    uVar26 = uVar19 ^ (uVar19 >> 5 | uVar19 * 0x8000000) ^ (uVar19 >> 0x13 | uVar19 * 0x2000);
    uVar20 = uVar22 ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 0x14 | uVar22 * 0x1000);
    iVar25 = uVar27 + iVar60 + (uVar29 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar30 = uVar30 + iVar25;
    iVar50 = uVar28 + local_20;
    pauVar16 = pauVar17 + 4;
    uVar27 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23);
    uVar28 = uVar30 ^ (uVar30 >> 5 | uVar30 * 0x8000000) ^ (uVar30 >> 0x13 | uVar30 * 0x2000);
    auVar39 = NEON_rev32(pauVar17[3],1);
    uVar26 = uVar27 ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 0x14 | uVar27 * 0x1000);
    local_20 = piVar21[-0x24] + auVar39._0_4_;
    iStack_1c = piVar21[-0x23] + auVar39._4_4_;
    iStack_18 = piVar21[-0x22] + auVar39._8_4_;
    iStack_14 = piVar21[-0x21] + auVar39._12_4_;
    iVar25 = iVar50 + (uVar19 & uVar30 | uVar29 & (uVar30 ^ 0xffffffff)) +
             (uVar28 >> 6 | uVar28 << 0x1a);
    uVar24 = uVar24 + iVar25;
    uVar28 = iVar25 + (uVar26 >> 2 | uVar26 << 0x1e) +
             ((uVar22 ^ uVar23) & (uVar27 ^ uVar22) ^ uVar22);
    uVar26 = uVar24 ^ (uVar24 >> 5 | uVar24 * 0x8000000) ^ (uVar24 >> 0x13 | uVar24 * 0x2000);
    uVar20 = uVar28 ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^ (uVar28 >> 0x14 | uVar28 * 0x1000);
    iVar25 = uVar29 + piVar21[0xd] + auVar40._4_4_ +
             (uVar30 & uVar24 | uVar19 & (uVar24 ^ 0xffffffff)) + (uVar26 >> 6 | uVar26 << 0x1a);
    uVar23 = uVar23 + iVar25;
    uVar29 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar27 ^ uVar22) & (uVar28 ^ uVar27) ^ uVar27);
    uVar26 = uVar23 ^ (uVar23 >> 5 | uVar23 * 0x8000000) ^ (uVar23 >> 0x13 | uVar23 * 0x2000);
    uVar20 = uVar29 ^ (uVar29 >> 0xb | uVar29 * 0x200000) ^ (uVar29 >> 0x14 | uVar29 * 0x1000);
    iVar25 = uVar19 + iVar54 + (uVar24 & uVar23 | uVar30 & (uVar23 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    uVar22 = uVar22 + iVar25;
    uVar19 = iVar25 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar28 ^ uVar27) & (uVar29 ^ uVar28) ^ uVar28);
    uVar26 = uVar22 ^ (uVar22 >> 5 | uVar22 * 0x8000000) ^ (uVar22 >> 0x13 | uVar22 * 0x2000);
    uVar20 = uVar19 ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 0x14 | uVar19 * 0x1000);
    iVar50 = uVar30 + iVar61 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
             (uVar26 >> 6 | uVar26 << 0x1a);
    iVar25 = iVar50 + (uVar20 >> 2 | uVar20 << 0x1e) +
             ((uVar29 ^ uVar28) & (uVar19 ^ uVar29) ^ uVar29) + *(int *)*param_1;
    uVar19 = uVar19 + *(int *)(*param_1 + 4);
    uVar29 = uVar29 + *(int *)(*param_1 + 8);
    uVar28 = uVar28 + *(int *)(*param_1 + 0xc);
    iVar52 = *(int *)(param_1[1] + 8);
    iVar53 = *(int *)(param_1[1] + 0xc);
    uVar27 = uVar27 + iVar50 + *(int *)param_1[1];
    uVar22 = uVar22 + *(int *)(param_1[1] + 4);
    *(int *)*param_1 = iVar25;
    *(uint *)(*param_1 + 4) = uVar19;
    uVar23 = uVar23 + iVar52;
    uVar30 = 0;
    *(uint *)(*param_1 + 8) = uVar29;
    *(uint *)(*param_1 + 0xc) = uVar28;
    uVar24 = uVar24 + iVar53;
    *(uint *)param_1[1] = uVar27;
    *(uint *)(param_1[1] + 4) = uVar22;
    uVar26 = uVar19 ^ uVar29;
    *(uint *)(param_1[1] + 8) = uVar23;
    *(uint *)(param_1[1] + 0xc) = uVar24;
    uVar20 = 0;
    piVar32 = piVar21 + -0x20;
  } while (bVar13);
  return;
}

