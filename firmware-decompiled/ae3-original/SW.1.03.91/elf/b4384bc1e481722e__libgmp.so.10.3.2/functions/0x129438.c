// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FUN_00129438
// address: 0x129438
// body: available
// range: 0x129438-0x1294e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00129438(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  uint6 uVar2;
  ulong uVar3;
  undefined1 auVar4 [12];
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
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
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined8 uVar41;
  byte bVar48;
  byte bVar49;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  undefined8 uVar50;
  byte bVar57;
  byte bVar58;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  undefined8 uVar59;
  byte bVar66;
  byte bVar67;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  undefined8 uVar68;
  byte bVar75;
  byte bVar76;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  undefined8 uVar77;
  byte bVar84;
  byte bVar85;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  undefined8 uVar86;
  byte bVar93;
  byte bVar94;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  undefined8 uVar95;
  byte bVar102;
  byte bVar103;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  undefined8 uVar104;
  byte bVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  undefined1 in_q4 [16];
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  undefined1 in_q5 [16];
  short sVar127;
  byte bVar128;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  undefined8 uVar129;
  byte bVar136;
  byte bVar137;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  undefined8 uVar138;
  byte bVar145;
  byte bVar146;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  undefined8 uVar147;
  byte bVar154;
  byte bVar155;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  undefined8 uVar156;
  byte bVar163;
  undefined8 uVar164;
  undefined8 uVar165;
  undefined8 uVar166;
  undefined8 uVar167;
  
  sVar127 = in_q5._14_2_;
  sVar126 = in_q5._12_2_;
  sVar125 = in_q5._10_2_;
  sVar124 = in_q5._8_2_;
  sVar123 = in_q5._6_2_;
  sVar122 = in_q5._4_2_;
  sVar121 = in_q5._2_2_;
  sVar120 = in_q5._0_2_;
  sVar119 = in_q4._14_2_;
  sVar118 = in_q4._12_2_;
  sVar117 = in_q4._10_2_;
  sVar116 = in_q4._8_2_;
  sVar115 = in_q4._6_2_;
  sVar114 = in_q4._4_2_;
  sVar113 = in_q4._2_2_;
  sVar112 = in_q4._0_2_;
  uVar77 = *param_1;
  uVar86 = param_1[1];
  uVar95 = param_1[2];
  uVar104 = param_1[3];
  uVar41 = param_1[4];
  uVar50 = param_1[5];
  uVar59 = param_1[6];
  uVar68 = param_1[7];
  uVar164 = *param_2;
  uVar165 = param_2[1];
  uVar166 = param_2[2];
  uVar167 = param_2[3];
  uVar129 = param_2[4];
  uVar138 = param_2[5];
  uVar147 = param_2[6];
  uVar156 = param_2[7];
  bVar76 = (byte)uVar77 ^ (byte)uVar164;
  bVar78 = (byte)((ulong)uVar77 >> 8) ^ (byte)((ulong)uVar164 >> 8);
  bVar79 = (byte)((ulong)uVar77 >> 0x10) ^ (byte)((ulong)uVar164 >> 0x10);
  bVar80 = (byte)((ulong)uVar77 >> 0x18) ^ (byte)((ulong)uVar164 >> 0x18);
  bVar81 = (byte)((ulong)uVar77 >> 0x20) ^ (byte)((ulong)uVar164 >> 0x20);
  bVar82 = (byte)((ulong)uVar77 >> 0x28) ^ (byte)((ulong)uVar164 >> 0x28);
  bVar83 = (byte)((ulong)uVar77 >> 0x30) ^ (byte)((ulong)uVar164 >> 0x30);
  bVar84 = (byte)((ulong)uVar77 >> 0x38) ^ (byte)((ulong)uVar164 >> 0x38);
  bVar85 = (byte)uVar86 ^ (byte)uVar165;
  bVar87 = (byte)((ulong)uVar86 >> 8) ^ (byte)((ulong)uVar165 >> 8);
  bVar88 = (byte)((ulong)uVar86 >> 0x10) ^ (byte)((ulong)uVar165 >> 0x10);
  bVar89 = (byte)((ulong)uVar86 >> 0x18) ^ (byte)((ulong)uVar165 >> 0x18);
  bVar90 = (byte)((ulong)uVar86 >> 0x20) ^ (byte)((ulong)uVar165 >> 0x20);
  bVar91 = (byte)((ulong)uVar86 >> 0x28) ^ (byte)((ulong)uVar165 >> 0x28);
  bVar92 = (byte)((ulong)uVar86 >> 0x30) ^ (byte)((ulong)uVar165 >> 0x30);
  bVar93 = (byte)((ulong)uVar86 >> 0x38) ^ (byte)((ulong)uVar165 >> 0x38);
  bVar94 = (byte)uVar95 ^ (byte)uVar166;
  bVar96 = (byte)((ulong)uVar95 >> 8) ^ (byte)((ulong)uVar166 >> 8);
  bVar97 = (byte)((ulong)uVar95 >> 0x10) ^ (byte)((ulong)uVar166 >> 0x10);
  bVar98 = (byte)((ulong)uVar95 >> 0x18) ^ (byte)((ulong)uVar166 >> 0x18);
  bVar99 = (byte)((ulong)uVar95 >> 0x20) ^ (byte)((ulong)uVar166 >> 0x20);
  bVar100 = (byte)((ulong)uVar95 >> 0x28) ^ (byte)((ulong)uVar166 >> 0x28);
  bVar101 = (byte)((ulong)uVar95 >> 0x30) ^ (byte)((ulong)uVar166 >> 0x30);
  bVar102 = (byte)((ulong)uVar95 >> 0x38) ^ (byte)((ulong)uVar166 >> 0x38);
  bVar103 = (byte)uVar104 ^ (byte)uVar167;
  bVar105 = (byte)((ulong)uVar104 >> 8) ^ (byte)((ulong)uVar167 >> 8);
  bVar106 = (byte)((ulong)uVar104 >> 0x10) ^ (byte)((ulong)uVar167 >> 0x10);
  bVar107 = (byte)((ulong)uVar104 >> 0x18) ^ (byte)((ulong)uVar167 >> 0x18);
  bVar108 = (byte)((ulong)uVar104 >> 0x20) ^ (byte)((ulong)uVar167 >> 0x20);
  bVar109 = (byte)((ulong)uVar104 >> 0x28) ^ (byte)((ulong)uVar167 >> 0x28);
  bVar110 = (byte)((ulong)uVar104 >> 0x30) ^ (byte)((ulong)uVar167 >> 0x30);
  bVar111 = (byte)((ulong)uVar104 >> 0x38) ^ (byte)((ulong)uVar167 >> 0x38);
  while( true ) {
    bVar39 = POPCOUNT(bVar111);
    bVar38 = POPCOUNT(bVar110);
    bVar37 = POPCOUNT(bVar109);
    bVar36 = POPCOUNT(bVar108);
    bVar35 = POPCOUNT(bVar107);
    bVar34 = POPCOUNT(bVar106);
    bVar33 = POPCOUNT(bVar105);
    bVar32 = POPCOUNT(bVar103);
    bVar31 = POPCOUNT(bVar102);
    bVar30 = POPCOUNT(bVar101);
    bVar29 = POPCOUNT(bVar100);
    bVar28 = POPCOUNT(bVar99);
    bVar27 = POPCOUNT(bVar98);
    bVar26 = POPCOUNT(bVar97);
    bVar25 = POPCOUNT(bVar96);
    bVar24 = POPCOUNT(bVar94);
    bVar23 = POPCOUNT(bVar93);
    bVar22 = POPCOUNT(bVar92);
    bVar21 = POPCOUNT(bVar91);
    bVar20 = POPCOUNT(bVar90);
    bVar19 = POPCOUNT(bVar89);
    bVar18 = POPCOUNT(bVar88);
    bVar17 = POPCOUNT(bVar87);
    bVar16 = POPCOUNT(bVar85);
    bVar15 = POPCOUNT(bVar84);
    bVar14 = POPCOUNT(bVar83);
    bVar13 = POPCOUNT(bVar82);
    bVar12 = POPCOUNT(bVar81);
    bVar11 = POPCOUNT(bVar80);
    bVar10 = POPCOUNT(bVar79);
    bVar9 = POPCOUNT(bVar78);
    bVar8 = POPCOUNT(bVar76);
    bVar40 = (byte)uVar41;
    bVar42 = (byte)((ulong)uVar41 >> 8);
    bVar43 = (byte)((ulong)uVar41 >> 0x10);
    bVar44 = (byte)((ulong)uVar41 >> 0x18);
    bVar45 = (byte)((ulong)uVar41 >> 0x20);
    bVar46 = (byte)((ulong)uVar41 >> 0x28);
    bVar47 = (byte)((ulong)uVar41 >> 0x30);
    bVar48 = (byte)((ulong)uVar41 >> 0x38);
    bVar49 = (byte)uVar50;
    bVar51 = (byte)((ulong)uVar50 >> 8);
    bVar52 = (byte)((ulong)uVar50 >> 0x10);
    bVar53 = (byte)((ulong)uVar50 >> 0x18);
    bVar54 = (byte)((ulong)uVar50 >> 0x20);
    bVar55 = (byte)((ulong)uVar50 >> 0x28);
    bVar56 = (byte)((ulong)uVar50 >> 0x30);
    bVar57 = (byte)((ulong)uVar50 >> 0x38);
    bVar128 = (byte)uVar129;
    bVar130 = (byte)((ulong)uVar129 >> 8);
    bVar131 = (byte)((ulong)uVar129 >> 0x10);
    bVar132 = (byte)((ulong)uVar129 >> 0x18);
    bVar133 = (byte)((ulong)uVar129 >> 0x20);
    bVar134 = (byte)((ulong)uVar129 >> 0x28);
    bVar135 = (byte)((ulong)uVar129 >> 0x30);
    bVar136 = (byte)((ulong)uVar129 >> 0x38);
    bVar137 = (byte)uVar138;
    bVar139 = (byte)((ulong)uVar138 >> 8);
    bVar140 = (byte)((ulong)uVar138 >> 0x10);
    bVar141 = (byte)((ulong)uVar138 >> 0x18);
    bVar142 = (byte)((ulong)uVar138 >> 0x20);
    bVar143 = (byte)((ulong)uVar138 >> 0x28);
    bVar144 = (byte)((ulong)uVar138 >> 0x30);
    bVar145 = (byte)((ulong)uVar138 >> 0x38);
    bVar58 = (byte)uVar59;
    bVar60 = (byte)((ulong)uVar59 >> 8);
    bVar61 = (byte)((ulong)uVar59 >> 0x10);
    bVar62 = (byte)((ulong)uVar59 >> 0x18);
    bVar63 = (byte)((ulong)uVar59 >> 0x20);
    bVar64 = (byte)((ulong)uVar59 >> 0x28);
    bVar65 = (byte)((ulong)uVar59 >> 0x30);
    bVar66 = (byte)((ulong)uVar59 >> 0x38);
    bVar67 = (byte)uVar68;
    bVar69 = (byte)((ulong)uVar68 >> 8);
    bVar70 = (byte)((ulong)uVar68 >> 0x10);
    bVar71 = (byte)((ulong)uVar68 >> 0x18);
    bVar72 = (byte)((ulong)uVar68 >> 0x20);
    bVar73 = (byte)((ulong)uVar68 >> 0x28);
    bVar74 = (byte)((ulong)uVar68 >> 0x30);
    bVar75 = (byte)((ulong)uVar68 >> 0x38);
    bVar146 = (byte)uVar147;
    bVar148 = (byte)((ulong)uVar147 >> 8);
    bVar149 = (byte)((ulong)uVar147 >> 0x10);
    bVar150 = (byte)((ulong)uVar147 >> 0x18);
    bVar151 = (byte)((ulong)uVar147 >> 0x20);
    bVar152 = (byte)((ulong)uVar147 >> 0x28);
    bVar153 = (byte)((ulong)uVar147 >> 0x30);
    bVar154 = (byte)((ulong)uVar147 >> 0x38);
    bVar155 = (byte)uVar156;
    bVar157 = (byte)((ulong)uVar156 >> 8);
    bVar158 = (byte)((ulong)uVar156 >> 0x10);
    bVar159 = (byte)((ulong)uVar156 >> 0x18);
    bVar160 = (byte)((ulong)uVar156 >> 0x20);
    bVar161 = (byte)((ulong)uVar156 >> 0x28);
    bVar162 = (byte)((ulong)uVar156 >> 0x30);
    bVar163 = (byte)((ulong)uVar156 >> 0x38);
    if (param_3 < 8) break;
    param_3 = param_3 - 8;
    uVar77 = param_1[8];
    uVar86 = param_1[9];
    uVar95 = param_1[10];
    uVar104 = param_1[0xb];
    uVar164 = param_2[8];
    uVar165 = param_2[9];
    uVar166 = param_2[10];
    uVar167 = param_2[0xb];
    uVar41 = param_1[0xc];
    uVar50 = param_1[0xd];
    uVar59 = param_1[0xe];
    uVar68 = param_1[0xf];
    uVar129 = param_2[0xc];
    uVar138 = param_2[0xd];
    uVar147 = param_2[0xe];
    uVar156 = param_2[0xf];
    bVar76 = (byte)uVar77 ^ (byte)uVar164;
    bVar78 = (byte)((ulong)uVar77 >> 8) ^ (byte)((ulong)uVar164 >> 8);
    bVar79 = (byte)((ulong)uVar77 >> 0x10) ^ (byte)((ulong)uVar164 >> 0x10);
    bVar80 = (byte)((ulong)uVar77 >> 0x18) ^ (byte)((ulong)uVar164 >> 0x18);
    bVar81 = (byte)((ulong)uVar77 >> 0x20) ^ (byte)((ulong)uVar164 >> 0x20);
    bVar82 = (byte)((ulong)uVar77 >> 0x28) ^ (byte)((ulong)uVar164 >> 0x28);
    bVar83 = (byte)((ulong)uVar77 >> 0x30) ^ (byte)((ulong)uVar164 >> 0x30);
    bVar84 = (byte)((ulong)uVar77 >> 0x38) ^ (byte)((ulong)uVar164 >> 0x38);
    bVar85 = (byte)uVar86 ^ (byte)uVar165;
    bVar87 = (byte)((ulong)uVar86 >> 8) ^ (byte)((ulong)uVar165 >> 8);
    bVar88 = (byte)((ulong)uVar86 >> 0x10) ^ (byte)((ulong)uVar165 >> 0x10);
    bVar89 = (byte)((ulong)uVar86 >> 0x18) ^ (byte)((ulong)uVar165 >> 0x18);
    bVar90 = (byte)((ulong)uVar86 >> 0x20) ^ (byte)((ulong)uVar165 >> 0x20);
    bVar91 = (byte)((ulong)uVar86 >> 0x28) ^ (byte)((ulong)uVar165 >> 0x28);
    bVar92 = (byte)((ulong)uVar86 >> 0x30) ^ (byte)((ulong)uVar165 >> 0x30);
    bVar93 = (byte)((ulong)uVar86 >> 0x38) ^ (byte)((ulong)uVar165 >> 0x38);
    bVar94 = (byte)uVar95 ^ (byte)uVar166;
    bVar96 = (byte)((ulong)uVar95 >> 8) ^ (byte)((ulong)uVar166 >> 8);
    bVar97 = (byte)((ulong)uVar95 >> 0x10) ^ (byte)((ulong)uVar166 >> 0x10);
    bVar98 = (byte)((ulong)uVar95 >> 0x18) ^ (byte)((ulong)uVar166 >> 0x18);
    bVar99 = (byte)((ulong)uVar95 >> 0x20) ^ (byte)((ulong)uVar166 >> 0x20);
    bVar100 = (byte)((ulong)uVar95 >> 0x28) ^ (byte)((ulong)uVar166 >> 0x28);
    bVar101 = (byte)((ulong)uVar95 >> 0x30) ^ (byte)((ulong)uVar166 >> 0x30);
    bVar102 = (byte)((ulong)uVar95 >> 0x38) ^ (byte)((ulong)uVar166 >> 0x38);
    bVar103 = (byte)uVar104 ^ (byte)uVar167;
    bVar105 = (byte)((ulong)uVar104 >> 8) ^ (byte)((ulong)uVar167 >> 8);
    bVar106 = (byte)((ulong)uVar104 >> 0x10) ^ (byte)((ulong)uVar167 >> 0x10);
    bVar107 = (byte)((ulong)uVar104 >> 0x18) ^ (byte)((ulong)uVar167 >> 0x18);
    bVar108 = (byte)((ulong)uVar104 >> 0x20) ^ (byte)((ulong)uVar167 >> 0x20);
    bVar109 = (byte)((ulong)uVar104 >> 0x28) ^ (byte)((ulong)uVar167 >> 0x28);
    bVar110 = (byte)((ulong)uVar104 >> 0x30) ^ (byte)((ulong)uVar167 >> 0x30);
    bVar111 = (byte)((ulong)uVar104 >> 0x38) ^ (byte)((ulong)uVar167 >> 0x38);
    sVar112 = sVar112 + (ushort)bVar8 + (ushort)bVar9 +
              (ushort)(byte)POPCOUNT(bVar40 ^ bVar128) + (ushort)(byte)POPCOUNT(bVar42 ^ bVar130);
    sVar113 = sVar113 + (ushort)bVar10 + (ushort)bVar11 +
              (ushort)(byte)POPCOUNT(bVar43 ^ bVar131) + (ushort)(byte)POPCOUNT(bVar44 ^ bVar132);
    sVar114 = sVar114 + (ushort)bVar12 + (ushort)bVar13 +
              (ushort)(byte)POPCOUNT(bVar45 ^ bVar133) + (ushort)(byte)POPCOUNT(bVar46 ^ bVar134);
    sVar115 = sVar115 + (ushort)bVar14 + (ushort)bVar15 +
              (ushort)(byte)POPCOUNT(bVar47 ^ bVar135) + (ushort)(byte)POPCOUNT(bVar48 ^ bVar136);
    sVar116 = sVar116 + (ushort)bVar16 + (ushort)bVar17 +
              (ushort)(byte)POPCOUNT(bVar49 ^ bVar137) + (ushort)(byte)POPCOUNT(bVar51 ^ bVar139);
    sVar117 = sVar117 + (ushort)bVar18 + (ushort)bVar19 +
              (ushort)(byte)POPCOUNT(bVar52 ^ bVar140) + (ushort)(byte)POPCOUNT(bVar53 ^ bVar141);
    sVar118 = sVar118 + (ushort)bVar20 + (ushort)bVar21 +
              (ushort)(byte)POPCOUNT(bVar54 ^ bVar142) + (ushort)(byte)POPCOUNT(bVar55 ^ bVar143);
    sVar119 = sVar119 + (ushort)bVar22 + (ushort)bVar23 +
              (ushort)(byte)POPCOUNT(bVar56 ^ bVar144) + (ushort)(byte)POPCOUNT(bVar57 ^ bVar145);
    sVar120 = sVar120 + (ushort)bVar24 + (ushort)bVar25 +
              (ushort)(byte)POPCOUNT(bVar58 ^ bVar146) + (ushort)(byte)POPCOUNT(bVar60 ^ bVar148);
    sVar121 = sVar121 + (ushort)bVar26 + (ushort)bVar27 +
              (ushort)(byte)POPCOUNT(bVar61 ^ bVar149) + (ushort)(byte)POPCOUNT(bVar62 ^ bVar150);
    sVar122 = sVar122 + (ushort)bVar28 + (ushort)bVar29 +
              (ushort)(byte)POPCOUNT(bVar63 ^ bVar151) + (ushort)(byte)POPCOUNT(bVar64 ^ bVar152);
    sVar123 = sVar123 + (ushort)bVar30 + (ushort)bVar31 +
              (ushort)(byte)POPCOUNT(bVar65 ^ bVar153) + (ushort)(byte)POPCOUNT(bVar66 ^ bVar154);
    sVar124 = sVar124 + (ushort)bVar32 + (ushort)bVar33 +
              (ushort)(byte)POPCOUNT(bVar67 ^ bVar155) + (ushort)(byte)POPCOUNT(bVar69 ^ bVar157);
    sVar125 = sVar125 + (ushort)bVar34 + (ushort)bVar35 +
              (ushort)(byte)POPCOUNT(bVar70 ^ bVar158) + (ushort)(byte)POPCOUNT(bVar71 ^ bVar159);
    sVar126 = sVar126 + (ushort)bVar36 + (ushort)bVar37 +
              (ushort)(byte)POPCOUNT(bVar72 ^ bVar160) + (ushort)(byte)POPCOUNT(bVar73 ^ bVar161);
    sVar127 = sVar127 + (ushort)bVar38 + (ushort)bVar39 +
              (ushort)(byte)POPCOUNT(bVar74 ^ bVar162) + (ushort)(byte)POPCOUNT(bVar75 ^ bVar163);
    param_1 = param_1 + 8;
    param_2 = param_2 + 8;
  }
  iVar5 = (uint)(ushort)(sVar114 + (ushort)bVar12 + (ushort)bVar13 +
                         (ushort)(byte)POPCOUNT(bVar45 ^ bVar133) +
                         (ushort)(byte)POPCOUNT(bVar46 ^ bVar134) +
                        sVar122 + (ushort)bVar28 + (ushort)bVar29 +
                        (ushort)(byte)POPCOUNT(bVar63 ^ bVar151) +
                        (ushort)(byte)POPCOUNT(bVar64 ^ bVar152)) +
          (uint)(ushort)(sVar115 + (ushort)bVar14 + (ushort)bVar15 +
                         (ushort)(byte)POPCOUNT(bVar47 ^ bVar135) +
                         (ushort)(byte)POPCOUNT(bVar48 ^ bVar136) +
                        sVar123 + (ushort)bVar30 + (ushort)bVar31 +
                        (ushort)(byte)POPCOUNT(bVar65 ^ bVar153) +
                        (ushort)(byte)POPCOUNT(bVar66 ^ bVar154));
  iVar6 = (uint)(ushort)(sVar116 + (ushort)bVar16 + (ushort)bVar17 +
                         (ushort)(byte)POPCOUNT(bVar49 ^ bVar137) +
                         (ushort)(byte)POPCOUNT(bVar51 ^ bVar139) +
                        sVar124 + (ushort)bVar32 + (ushort)bVar33 +
                        (ushort)(byte)POPCOUNT(bVar67 ^ bVar155) +
                        (ushort)(byte)POPCOUNT(bVar69 ^ bVar157)) +
          (uint)(ushort)(sVar117 + (ushort)bVar18 + (ushort)bVar19 +
                         (ushort)(byte)POPCOUNT(bVar52 ^ bVar140) +
                         (ushort)(byte)POPCOUNT(bVar53 ^ bVar141) +
                        sVar125 + (ushort)bVar34 + (ushort)bVar35 +
                        (ushort)(byte)POPCOUNT(bVar70 ^ bVar158) +
                        (ushort)(byte)POPCOUNT(bVar71 ^ bVar159));
  iVar7 = (uint)(ushort)(sVar118 + (ushort)bVar20 + (ushort)bVar21 +
                         (ushort)(byte)POPCOUNT(bVar54 ^ bVar142) +
                         (ushort)(byte)POPCOUNT(bVar55 ^ bVar143) +
                        sVar126 + (ushort)bVar36 + (ushort)bVar37 +
                        (ushort)(byte)POPCOUNT(bVar72 ^ bVar160) +
                        (ushort)(byte)POPCOUNT(bVar73 ^ bVar161)) +
          (uint)(ushort)(sVar119 + (ushort)bVar22 + (ushort)bVar23 +
                         (ushort)(byte)POPCOUNT(bVar56 ^ bVar144) +
                         (ushort)(byte)POPCOUNT(bVar57 ^ bVar145) +
                        sVar127 + (ushort)bVar38 + (ushort)bVar39 +
                        (ushort)(byte)POPCOUNT(bVar74 ^ bVar162) +
                        (ushort)(byte)POPCOUNT(bVar75 ^ bVar163));
  uVar2 = CONCAT24((short)iVar5,
                   (uint)(ushort)(sVar112 + (ushort)bVar8 + (ushort)bVar9 +
                                  (ushort)(byte)POPCOUNT(bVar40 ^ bVar128) +
                                  (ushort)(byte)POPCOUNT(bVar42 ^ bVar130) +
                                 sVar120 + (ushort)bVar24 + (ushort)bVar25 +
                                 (ushort)(byte)POPCOUNT(bVar58 ^ bVar146) +
                                 (ushort)(byte)POPCOUNT(bVar60 ^ bVar148)) +
                   (uint)(ushort)(sVar113 + (ushort)bVar10 + (ushort)bVar11 +
                                  (ushort)(byte)POPCOUNT(bVar43 ^ bVar131) +
                                  (ushort)(byte)POPCOUNT(bVar44 ^ bVar132) +
                                 sVar121 + (ushort)bVar26 + (ushort)bVar27 +
                                 (ushort)(byte)POPCOUNT(bVar61 ^ bVar149) +
                                 (ushort)(byte)POPCOUNT(bVar62 ^ bVar150)));
  uVar3 = CONCAT26((short)((uint)iVar5 >> 0x10),uVar2);
  auVar4._8_2_ = (short)iVar6;
  auVar4._0_8_ = uVar3;
  auVar4._10_2_ = (short)((uint)iVar6 >> 0x10);
  auVar1._12_2_ = (short)iVar7;
  auVar1._0_12_ = auVar4;
  auVar1._14_2_ = (short)((uint)iVar7 >> 0x10);
  return ((ulong)uVar2 & 0xffffffff) + (uVar3 >> 0x20) + (ulong)auVar4._8_4_ + (ulong)auVar1._12_4_;
}

