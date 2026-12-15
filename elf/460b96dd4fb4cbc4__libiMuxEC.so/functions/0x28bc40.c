// 功能：功能未能确认。
// rea decompile_all
// name: SEED_set_key
// address: 0x28bc40
// body: available
// range: 0x28bc40-0x28c91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SEED_set_key(uchar *rawkey,SEED_KEY_SCHEDULE *ks)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar14;
  ulong uVar13;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint uVar108;
  uint uVar107;
  uint uVar109;
  uint uVar110;
  uint uVar111;
  uint uVar112;
  uint uVar113;
  uint uVar114;
  uint uVar115;
  uint uVar116;
  uint uVar117;
  uint uVar118;
  uint uVar119;
  uint uVar120;
  uint uVar121;
  uint uVar122;
  uint uVar123;
  int iVar124;
  uint uVar125;
  uint uVar126;
  uint uVar127;
  uint uVar128;
  int iVar129;
  uint uVar130;
  uint uVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  uint uVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  uint uVar140;
  
  uVar107 = (*(uint *)rawkey & 0xff00ff00) >> 8 | (*(uint *)rawkey & 0xff00ff) << 8;
  uVar108 = uVar107 >> 0x10 | uVar107 << 0x10;
  uVar107 = (*(uint *)(rawkey + 4) & 0xff00ff00) >> 8 | (*(uint *)(rawkey + 4) & 0xff00ff) << 8;
  uVar109 = uVar107 >> 0x10 | uVar107 << 0x10;
  uVar107 = (*(uint *)(rawkey + 8) & 0xff00ff00) >> 8 | (*(uint *)(rawkey + 8) & 0xff00ff) << 8;
  uVar110 = uVar107 >> 0x10 | uVar107 << 0x10;
  uVar111 = (*(uint *)(rawkey + 0xc) & 0xff00ff00) >> 8;
  uVar107 = uVar111 | (*(uint *)(rawkey + 0xc) & 0xff00ff) << 8;
  uVar123 = uVar107 >> 0x10 | uVar107 << 0x10;
  uVar9 = CONCAT44(uVar109,uVar108);
  uVar107 = uVar108 + uVar110 + 0x61c88647;
  uVar10 = (uVar9 >> 8) << 0x20 | CONCAT44(uVar108,uVar109) >> 8 & 0xffffffff;
  uVar128 = (uint)(CONCAT44(uVar108,uVar109) >> 8);
  iVar132 = (int)(uVar10 >> 8);
  uVar112 = (uVar109 + 0x9e3779b9) - uVar123;
  uVar131 = (uint)(CONCAT44(uVar123,uVar110) >> 0x18);
  uVar113 = (uVar128 + 0x78dde6e6) - uVar131;
  uVar119 = (uint)(((ulong)uVar128 << 0x20) >> 8) | (uint)(uVar9 >> 0x10) & 0xffffff;
  uVar11 = (ulong)uVar131 << 0x20 | CONCAT44(uVar110,uVar123) >> 0x18 & 0xffffffff;
  uVar126 = (uint)(CONCAT44(uVar110,uVar123) >> 0x18);
  iVar129 = (int)(uVar9 >> 8);
  uVar120 = (uint)(((ulong)uVar126 << 0x20) >> 0x18) | uVar111 & 0xff;
  uVar108 = uVar110 + 0xc3910c8d + iVar129;
  uVar109 = uVar126 + 0xe443234 + uVar119;
  uVar9 = (ulong)uVar119 << 0x20 | uVar10 >> 8 & 0xffffffff;
  uVar10 = uVar9 >> 8;
  uVar12 = (ulong)uVar120 << 0x20 | uVar11 >> 0x18 & 0xffffffff;
  uVar128 = (0x3c6ef373 - uVar123) + uVar128;
  uVar13 = uVar10 << 0x20 | CONCAT44(iVar132,uVar119) >> 8 & 0xffffffff;
  uVar14 = uVar13 >> 8;
  uVar123 = (uint)(CONCAT44(iVar132,uVar119) >> 8);
  uVar110 = uVar120 + 0x3910c8cd + uVar123;
  uVar10 = (ulong)uVar123 << 0x20 | uVar10 & 0xffffffff;
  uVar140 = (uint)(uVar11 >> 0x18);
  uVar122 = (uint)(uVar12 >> 0x18);
  uVar123 = uVar123 + uVar122 + 0x72219199;
  uVar11 = CONCAT44(uVar140,uVar120) >> 0x18;
  iVar133 = (int)(uVar9 >> 8);
  uVar111 = (-0x3910c8cd - uVar140) + iVar133;
  uVar9 = (ulong)uVar122 << 0x20 | uVar11 & 0xffffffff;
  uVar15 = uVar9 >> 0x18;
  uVar12 = uVar11 << 0x20 | uVar12 >> 0x18 & 0xffffffff;
  uVar11 = uVar12 >> 0x18;
  iVar124 = (int)(CONCAT44(uVar140,uVar120) >> 0x18);
  uVar114 = (iVar133 + -0x72219199) - iVar124;
  uVar16 = (uVar10 >> 8) << 0x20 | uVar14 & 0xffffffff;
  uVar125 = (uint)(uVar10 >> 8);
  uVar1 = (0x1bbcdccf - iVar124) + uVar125;
  uVar10 = uVar14 << 0x20 | (ulong)uVar125;
  uVar14 = uVar10 >> 8;
  uVar17 = uVar11 << 0x20 | uVar15 & 0xffffffff;
  iVar134 = (int)(uVar13 >> 8);
  uVar122 = uVar122 + 0xe4432331 + iVar134;
  uVar11 = uVar15 << 0x20 | uVar11 & 0xffffffff;
  iVar124 = (int)(uVar9 >> 0x18);
  iVar139 = (int)(uVar12 >> 0x18);
  uVar115 = (uVar125 + 0x3779b99e) - iVar139;
  uVar9 = uVar14 << 0x20 | uVar16 >> 8 & 0xffffffff;
  uVar12 = uVar9 >> 8;
  uVar13 = (uVar17 >> 0x18) << 0x20 | uVar11 >> 0x18 & 0xffffffff;
  uVar125 = iVar129 + uVar126 + 0x8722191a;
  uVar119 = uVar119 + uVar120 + 0x1c886467;
  uVar126 = (uint)(uVar16 >> 8);
  uVar120 = iVar124 + -0x6ef3733c + uVar126;
  uVar14 = (ulong)uVar126 << 0x20 | uVar14 & 0xffffffff;
  uVar15 = uVar14 >> 8;
  uVar127 = (uint)(uVar11 >> 0x18);
  uVar130 = (uint)(((ulong)uVar127 << 0x20) >> 0x18) | uVar140 & 0xff;
  uVar126 = uVar126 + uVar127 + 0x22191988;
  iVar138 = (int)(uVar10 >> 8);
  iVar133 = (int)(uVar17 >> 0x18);
  uVar116 = (iVar138 + -0x22191988) - iVar133;
  uVar10 = uVar12 << 0x20 | uVar15 & 0xffffffff;
  uVar11 = uVar15 << 0x20 | uVar12 & 0xffffffff;
  iVar129 = (int)(uVar14 >> 8);
  uVar2 = (-0x4432330f - iVar133) + iVar129;
  uVar121 = (uint)(((uVar13 >> 0x18) << 0x20) >> 0x18) | uVar127 >> 0x10 & 0xff;
  iVar133 = (int)(uVar9 >> 8);
  uVar127 = uVar127 + 0x4432330f + iVar133;
  iVar137 = (int)(uVar13 >> 0x18);
  uVar117 = (iVar129 + 0x779b99e3) - iVar137;
  iVar129 = (int)(CONCAT44(uVar130,iVar137) >> 0x18);
  iVar135 = (int)(uVar11 >> 8);
  uVar3 = (0x6ef3733c - iVar139) + iVar138;
  uVar4 = uVar130 + 0x10c8cc3a + iVar135;
  uVar136 = (uint)(uVar10 >> 8);
  uVar5 = (-0x10c8cc3a - iVar137) + uVar136;
  uVar6 = iVar135 + iVar129 + 0x21919873;
  uVar7 = ((uint)(((ulong)uVar136 << 0x20) >> 8) | (uint)(uVar11 >> 0x10) & 0xffffff) +
          iVar129 + 0x432330e5;
  uVar8 = iVar134 + iVar124 + 0xc8864662;
  uVar118 = (uVar136 + 0xde6e678d) - uVar121;
  uVar130 = iVar133 + uVar130 + 0x8864661d;
  uVar121 = ((uint)(((uVar11 >> 8) << 0x20) >> 8) | (uint)(uVar10 >> 0x10) & 0xffffff) +
            (-0x432330e5 - uVar121);
  uVar140 = (iVar132 + -0x1c886467) - uVar140;
  uVar136 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar6 >> 0x10) & 0xff) + 0x200) * 4);
  uVar18 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar6 >> 8) & 0xff) + 0x100) * 4);
  uVar19 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar6 >> 0x18) + 0x300) * 4);
  uVar6 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar6 & 0xff) * 4);
  uVar20 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar118 >> 0x18) + 0x300) * 4);
  uVar21 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar118 >> 8) & 0xff) + 0x100) * 4);
  uVar22 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar118 >> 0x10) & 0xff) + 0x200) * 4);
  uVar118 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar118 & 0xff) * 4);
  uVar23 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar7 >> 0x18) + 0x300) * 4);
  uVar24 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar7 >> 8) & 0xff) + 0x100) * 4);
  uVar25 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar7 >> 0x10) & 0xff) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar7 & 0xff) * 4);
  uVar26 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar121 >> 8) & 0xff) + 0x100) * 4);
  uVar27 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar121 >> 0x10) & 0xff) + 0x200) * 4);
  uVar28 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar121 & 0xff) * 4);
  uVar121 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar121 >> 0x18) + 0x300) * 4);
  uVar29 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar130 >> 8) & 0xff) + 0x100) * 4);
  uVar30 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar130 >> 0x10) & 0xff) + 0x200) * 4);
  uVar31 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar130 & 0xff) * 4);
  uVar130 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar130 >> 0x18) + 0x300) * 4);
  uVar32 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar117 >> 0x18) + 0x300) * 4);
  uVar33 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar117 >> 8) & 0xff) + 0x100) * 4);
  uVar34 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar117 >> 0x10) & 0xff) + 0x200) * 4);
  uVar117 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar117 & 0xff) * 4);
  uVar35 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar4 >> 0x18) + 0x300) * 4);
  uVar36 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar4 >> 8) & 0xff) + 0x100) * 4);
  uVar37 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar4 >> 0x10) & 0xff) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar4 & 0xff) * 4);
  uVar38 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar5 >> 0x18) + 0x300) * 4);
  uVar39 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 8) & 0xff) + 0x100) * 4);
  uVar40 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar5 >> 0x10) & 0xff) + 0x200) * 4);
  uVar5 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar5 & 0xff) * 4);
  uVar41 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar126 >> 8) & 0xff) + 0x100) * 4);
  uVar42 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar126 >> 0x10) & 0xff) + 0x200) * 4);
  uVar43 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar126 & 0xff) * 4);
  uVar126 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar126 >> 0x18) + 0x300) * 4);
  uVar44 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar116 >> 8) & 0xff) + 0x100) * 4);
  uVar45 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar116 >> 0x10) & 0xff) + 0x200) * 4);
  uVar46 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar116 & 0xff) * 4);
  uVar116 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar116 >> 0x18) + 0x300) * 4);
  uVar47 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar127 >> 0x18) + 0x300) * 4);
  uVar48 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar127 >> 8) & 0xff) + 0x100) * 4);
  uVar49 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar127 >> 0x10) & 0xff) + 0x200) * 4);
  uVar127 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar127 & 0xff) * 4);
  uVar50 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar2 >> 8) & 0xff) + 0x100) * 4);
  uVar51 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x200) * 4);
  uVar52 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar2 & 0xff) * 4);
  uVar2 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar2 >> 0x18) + 0x300) * 4);
  uVar53 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar54 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar55 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar56 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar115 >> 8) & 0xff) + 0x100) * 4);
  uVar57 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar115 >> 0x10) & 0xff) + 0x200) * 4);
  uVar58 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar115 & 0xff) * 4);
  uVar115 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar115 >> 0x18) + 0x300) * 4);
  uVar59 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar120 >> 8) & 0xff) + 0x100) * 4);
  uVar60 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar120 >> 0x10) & 0xff) + 0x200) * 4);
  uVar61 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar120 & 0xff) * 4);
  uVar120 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar120 >> 0x18) + 0x300) * 4);
  uVar62 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar3 >> 8) & 0xff) + 0x100) * 4);
  uVar63 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar3 >> 0x10) & 0xff) + 0x200) * 4);
  uVar64 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar3 & 0xff) * 4);
  uVar3 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar3 >> 0x18) + 0x300) * 4);
  uVar65 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar123 >> 8) & 0xff) + 0x100) * 4);
  uVar66 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar123 >> 0x10) & 0xff) + 0x200) * 4);
  uVar67 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar123 & 0xff) * 4);
  uVar123 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar123 >> 0x18) + 0x300) * 4);
  uVar68 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar114 >> 8) & 0xff) + 0x100) * 4);
  uVar69 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar114 >> 0x10) & 0xff) + 0x200) * 4);
  uVar70 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar114 & 0xff) * 4);
  uVar114 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar114 >> 0x18) + 0x300) * 4);
  uVar71 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar119 >> 8) & 0xff) + 0x100) * 4);
  uVar72 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar119 >> 0x10) & 0xff) + 0x200) * 4);
  uVar73 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar119 & 0xff) * 4);
  uVar119 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar119 >> 0x18) + 0x300) * 4);
  uVar74 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar140 >> 8) & 0xff) + 0x100) * 4);
  uVar75 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar140 >> 0x10) & 0xff) + 0x200) * 4);
  uVar76 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar140 & 0xff) * 4);
  uVar140 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar140 >> 0x18) + 0x300) * 4);
  uVar77 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar125 & 0xff) * 4);
  uVar78 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar125 >> 0x18) + 0x300) * 4);
  uVar79 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar110 >> 8) & 0xff) + 0x100) * 4);
  uVar80 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar107 >> 8) & 0xff) + 0x100) * 4);
  uVar81 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar107 >> 0x10) & 0xff) + 0x200) * 4);
  uVar82 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar110 >> 0x10) & 0xff) + 0x200) * 4);
  uVar83 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar110 & 0xff) * 4);
  uVar84 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar107 >> 0x18) + 0x300) * 4);
  uVar110 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar110 >> 0x18) + 0x300) * 4);
  uVar85 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar111 >> 8) & 0xff) + 0x100) * 4);
  uVar86 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar112 >> 0x18) + 0x300) * 4);
  uVar87 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar125 >> 8) & 0xff) + 0x100) * 4);
  uVar125 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar125 >> 0x10) & 0xff) + 0x200) * 4);
  uVar88 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar107 & 0xff) * 4);
  uVar89 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar112 & 0xff) * 4);
  uVar90 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar112 >> 8) & 0xff) + 0x100) * 4);
  uVar112 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar112 >> 0x10) & 0xff) + 0x200) * 4);
  uVar91 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar113 >> 8) & 0xff) + 0x100) * 4);
  uVar92 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar113 >> 0x10) & 0xff) + 0x200) * 4);
  uVar93 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar113 & 0xff) * 4);
  uVar113 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar113 >> 0x18) + 0x300) * 4);
  uVar94 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar109 >> 8) & 0xff) + 0x100) * 4);
  uVar95 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar109 >> 0x10) & 0xff) + 0x200) * 4);
  uVar96 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar108 >> 8) & 0xff) + 0x100) * 4);
  uVar97 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar109 & 0xff) * 4);
  uVar98 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar108 >> 0x10) & 0xff) + 0x200) * 4);
  uVar109 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar109 >> 0x18) + 0x300) * 4);
  uVar99 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar108 >> 0x18) + 0x300) * 4);
  uVar108 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar108 & 0xff) * 4);
  uVar107 = (-0xe443234 - uVar131) + iVar132;
  uVar131 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar111 >> 0x10) & 0xff) + 0x200) * 4);
  uVar100 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar111 >> 0x18) + 0x300) * 4);
  uVar101 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar107 >> 0x10) & 0xff) + 0x200) * 4);
  uVar102 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar107 >> 0x18) + 0x300) * 4);
  uVar111 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar111 & 0xff) * 4);
  uVar103 = *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar128 >> 0x18) + 0x300) * 4);
  uVar104 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar107 & 0xff) * 4);
  uVar105 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar128 >> 8) & 0xff) + 0x100) * 4);
  uVar106 = *(uint *)(&DAT_0030b3c0 + ((ulong)uVar128 & 0xff) * 4);
  uVar128 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar128 >> 0x10) & 0xff) + 0x200) * 4);
  uVar107 = *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar107 >> 8) & 0xff) + 0x100) * 4);
  *(ulong *)(ks->data + 0xe) =
       CONCAT44(*(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_0030b3c0 + ((ulong)uVar1 & 0xff) * 4) ^
                *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar1 >> 0x18) + 0x300) * 4),
                *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar122 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_0030b3c0 + (((ulong)(uVar122 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_0030b3c0 + ((ulong)uVar122 & 0xff) * 4) ^
                *(uint *)(&DAT_0030b3c0 + ((ulong)(uVar122 >> 0x18) + 0x300) * 4));
  *(ulong *)(ks->data + 0xc) =
       CONCAT44(uVar68 ^ uVar69 ^ uVar70 ^ uVar114,uVar65 ^ uVar66 ^ uVar67 ^ uVar123);
  *(ulong *)(ks->data + 10) =
       CONCAT44(uVar85 ^ uVar131 ^ uVar111 ^ uVar100,uVar79 ^ uVar82 ^ uVar83 ^ uVar110);
  *(ulong *)(ks->data + 8) =
       CONCAT44(uVar74 ^ uVar75 ^ uVar76 ^ uVar140,uVar71 ^ uVar72 ^ uVar73 ^ uVar119);
  *(ulong *)(ks->data + 0x12) =
       CONCAT44(uVar62 ^ uVar63 ^ uVar64 ^ uVar3,uVar59 ^ uVar60 ^ uVar61 ^ uVar120);
  *(ulong *)(ks->data + 0x10) =
       CONCAT44(uVar56 ^ uVar57 ^ uVar58 ^ uVar115,uVar53 ^ uVar54 ^ uVar55 ^ uVar8);
  *(ulong *)(ks->data + 2) =
       CONCAT44(uVar105 ^ uVar128 ^ uVar106 ^ uVar103,uVar96 ^ uVar98 ^ uVar108 ^ uVar99);
  *(ulong *)ks->data =
       CONCAT44(uVar90 ^ uVar112 ^ uVar89 ^ uVar86,uVar80 ^ uVar81 ^ uVar88 ^ uVar84);
  *(ulong *)(ks->data + 6) =
       CONCAT44(uVar107 ^ uVar101 ^ uVar104 ^ uVar102,uVar94 ^ uVar95 ^ uVar97 ^ uVar109);
  *(ulong *)(ks->data + 4) =
       CONCAT44(uVar91 ^ uVar92 ^ uVar93 ^ uVar113,uVar87 ^ uVar125 ^ uVar77 ^ uVar78);
  *(ulong *)(ks->data + 0x16) =
       CONCAT44(uVar50 ^ uVar51 ^ uVar52 ^ uVar2,uVar48 ^ uVar49 ^ uVar127 ^ uVar47);
  *(ulong *)(ks->data + 0x14) =
       CONCAT44(uVar44 ^ uVar45 ^ uVar46 ^ uVar116,uVar41 ^ uVar42 ^ uVar43 ^ uVar126);
  *(ulong *)(ks->data + 0x1a) =
       CONCAT44(uVar39 ^ uVar40 ^ uVar5 ^ uVar38,uVar36 ^ uVar37 ^ uVar4 ^ uVar35);
  *(ulong *)(ks->data + 0x18) =
       CONCAT44(uVar33 ^ uVar34 ^ uVar117 ^ uVar32,uVar29 ^ uVar30 ^ uVar31 ^ uVar130);
  *(ulong *)(ks->data + 0x1e) =
       CONCAT44(uVar26 ^ uVar27 ^ uVar28 ^ uVar121,uVar24 ^ uVar25 ^ uVar7 ^ uVar23);
  *(ulong *)(ks->data + 0x1c) =
       CONCAT44(uVar21 ^ uVar22 ^ uVar118 ^ uVar20,uVar18 ^ uVar136 ^ uVar6 ^ uVar19);
  return;
}

