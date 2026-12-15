// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00118928
// address: 0x118928
// body: available
// range: 0x118928-0x118a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118928(long param_1,float *param_2,int *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar23;
  float *pfVar22;
  float *pfVar21;
  float *pfVar20;
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar38;
  float *pfVar37;
  float *pfVar36;
  float *pfVar35;
  float *pfVar34;
  float *pfVar33;
  float *pfVar32;
  float *pfVar31;
  float *pfVar30;
  float *pfVar29;
  float *pfVar28;
  float *pfVar27;
  float *pfVar26;
  float *pfVar25;
  float *pfVar24;
  float *pfVar54;
  float *pfVar53;
  float *pfVar52;
  float *pfVar51;
  float *pfVar50;
  float *pfVar49;
  float *pfVar48;
  float *pfVar47;
  float *pfVar46;
  float *pfVar45;
  float *pfVar44;
  float *pfVar43;
  float *pfVar42;
  float *pfVar41;
  float *pfVar40;
  float *pfVar39;
  float *pfVar70;
  float *pfVar69;
  float *pfVar68;
  float *pfVar67;
  float *pfVar66;
  float *pfVar65;
  float *pfVar64;
  float *pfVar63;
  float *pfVar62;
  float *pfVar61;
  float *pfVar60;
  float *pfVar59;
  float *pfVar58;
  float *pfVar57;
  float *pfVar56;
  float *pfVar55;
  float *pfVar79;
  float *pfVar78;
  float *pfVar77;
  float *pfVar76;
  float *pfVar75;
  float *pfVar74;
  float *pfVar73;
  float *pfVar72;
  float *pfVar71;
  float *pfVar94;
  float *pfVar93;
  float *pfVar92;
  float *pfVar91;
  float *pfVar90;
  float *pfVar89;
  float *pfVar88;
  float *pfVar87;
  float *pfVar86;
  float *pfVar85;
  float *pfVar84;
  float *pfVar83;
  float *pfVar82;
  float *pfVar81;
  float *pfVar80;
  float *pfVar110;
  float *pfVar109;
  float *pfVar108;
  float *pfVar107;
  float *pfVar106;
  float *pfVar105;
  float *pfVar104;
  float *pfVar103;
  float *pfVar102;
  float *pfVar101;
  float *pfVar100;
  float *pfVar99;
  float *pfVar98;
  float *pfVar97;
  float *pfVar96;
  float *pfVar95;
  float *pfVar125;
  float *pfVar124;
  float *pfVar123;
  float *pfVar122;
  float *pfVar121;
  float *pfVar120;
  float *pfVar119;
  float *pfVar118;
  float *pfVar117;
  float *pfVar116;
  float *pfVar115;
  float *pfVar114;
  float *pfVar113;
  float *pfVar112;
  float *pfVar111;
  float *pfVar126;
  float *pfVar127;
  float *pfVar128;
  float *pfVar129;
  int iVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  int iVar135;
  int iVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 uVar140;
  undefined1 uVar141;
  undefined1 uVar142;
  undefined1 uVar143;
  undefined1 uVar144;
  
  pfVar126 = (float *)(param_1 + 0x40 + param_4 * -4);
  iVar135 = 0;
  iVar136 = 0;
  uVar137 = 0;
  uVar138 = 0;
  uVar139 = 0;
  uVar140 = 0;
  uVar141 = 0;
  uVar142 = 0;
  uVar143 = 0;
  uVar144 = 0;
  iVar130 = 4;
  do {
    fVar131 = *pfVar126;
    pfVar3 = pfVar126 + 1;
    pfVar4 = pfVar126 + 2;
    pfVar5 = pfVar126 + 3;
    pfVar15 = pfVar126 + 4;
    pfVar6 = pfVar126 + 5;
    pfVar7 = pfVar126 + 6;
    pfVar8 = pfVar126 + 7;
    pfVar16 = pfVar126 + 8;
    pfVar17 = pfVar126 + 9;
    pfVar18 = pfVar126 + 10;
    pfVar19 = pfVar126 + 0xb;
    pfVar20 = pfVar126 + 0xc;
    pfVar21 = pfVar126 + 0xd;
    pfVar22 = pfVar126 + 0xe;
    pfVar23 = pfVar126 + 0xf;
    pfVar127 = pfVar126 + 0x20;
    pfVar24 = pfVar126 + 0x21;
    pfVar25 = pfVar126 + 0x22;
    pfVar26 = pfVar126 + 0x23;
    pfVar27 = pfVar126 + 0x24;
    pfVar28 = pfVar126 + 0x25;
    pfVar29 = pfVar126 + 0x26;
    pfVar30 = pfVar126 + 0x27;
    pfVar31 = pfVar126 + 0x28;
    pfVar32 = pfVar126 + 0x29;
    pfVar33 = pfVar126 + 0x2a;
    pfVar34 = pfVar126 + 0x2b;
    pfVar35 = pfVar126 + 0x2c;
    pfVar36 = pfVar126 + 0x2d;
    pfVar37 = pfVar126 + 0x2e;
    pfVar38 = pfVar126 + 0x2f;
    pfVar128 = pfVar126 + 0x40;
    fVar134 = *param_2;
    pfVar39 = param_2 + 1;
    pfVar40 = param_2 + 2;
    pfVar41 = param_2 + 3;
    pfVar42 = param_2 + 4;
    pfVar43 = param_2 + 5;
    pfVar44 = param_2 + 6;
    pfVar45 = param_2 + 7;
    pfVar46 = param_2 + 8;
    pfVar47 = param_2 + 9;
    pfVar48 = param_2 + 10;
    pfVar49 = param_2 + 0xb;
    pfVar50 = param_2 + 0xc;
    pfVar51 = param_2 + 0xd;
    pfVar52 = param_2 + 0xe;
    pfVar53 = param_2 + 0xf;
    pfVar54 = param_2 + 0x10;
    pfVar55 = param_2 + 0x11;
    pfVar56 = param_2 + 0x12;
    pfVar57 = param_2 + 0x13;
    pfVar58 = param_2 + 0x14;
    pfVar59 = param_2 + 0x15;
    pfVar60 = param_2 + 0x16;
    pfVar61 = param_2 + 0x17;
    pfVar62 = param_2 + 0x18;
    pfVar63 = param_2 + 0x19;
    pfVar64 = param_2 + 0x1a;
    pfVar65 = param_2 + 0x1b;
    pfVar66 = param_2 + 0x1c;
    pfVar67 = param_2 + 0x1d;
    pfVar68 = param_2 + 0x1e;
    pfVar69 = param_2 + 0x1f;
    pfVar70 = param_2 + 0x20;
    pfVar9 = pfVar126 + 0x41;
    pfVar10 = pfVar126 + 0x42;
    pfVar11 = pfVar126 + 0x43;
    pfVar71 = pfVar126 + 0x44;
    pfVar12 = pfVar126 + 0x45;
    pfVar13 = pfVar126 + 0x46;
    pfVar14 = pfVar126 + 0x47;
    pfVar72 = pfVar126 + 0x48;
    pfVar73 = pfVar126 + 0x49;
    pfVar74 = pfVar126 + 0x4a;
    pfVar75 = pfVar126 + 0x4b;
    pfVar76 = pfVar126 + 0x4c;
    pfVar77 = pfVar126 + 0x4d;
    pfVar78 = pfVar126 + 0x4e;
    pfVar79 = pfVar126 + 0x4f;
    pfVar129 = pfVar126 + 0x60;
    pfVar80 = pfVar126 + 0x61;
    pfVar81 = pfVar126 + 0x62;
    pfVar82 = pfVar126 + 99;
    pfVar83 = pfVar126 + 100;
    pfVar84 = pfVar126 + 0x65;
    pfVar85 = pfVar126 + 0x66;
    pfVar86 = pfVar126 + 0x67;
    pfVar87 = pfVar126 + 0x68;
    pfVar88 = pfVar126 + 0x69;
    pfVar89 = pfVar126 + 0x6a;
    pfVar90 = pfVar126 + 0x6b;
    pfVar91 = pfVar126 + 0x6c;
    pfVar92 = pfVar126 + 0x6d;
    pfVar93 = pfVar126 + 0x6e;
    pfVar94 = pfVar126 + 0x6f;
    pfVar126 = pfVar126 + 0x80;
    pfVar95 = param_2 + 0x21;
    pfVar96 = param_2 + 0x22;
    pfVar97 = param_2 + 0x23;
    pfVar98 = param_2 + 0x24;
    pfVar99 = param_2 + 0x25;
    pfVar100 = param_2 + 0x26;
    pfVar101 = param_2 + 0x27;
    pfVar102 = param_2 + 0x28;
    pfVar103 = param_2 + 0x29;
    pfVar104 = param_2 + 0x2a;
    pfVar105 = param_2 + 0x2b;
    pfVar106 = param_2 + 0x2c;
    pfVar107 = param_2 + 0x2d;
    pfVar108 = param_2 + 0x2e;
    pfVar109 = param_2 + 0x2f;
    pfVar110 = param_2 + 0x30;
    pfVar111 = param_2 + 0x31;
    pfVar112 = param_2 + 0x32;
    pfVar113 = param_2 + 0x33;
    pfVar114 = param_2 + 0x34;
    pfVar115 = param_2 + 0x35;
    pfVar116 = param_2 + 0x36;
    pfVar117 = param_2 + 0x37;
    pfVar118 = param_2 + 0x38;
    pfVar119 = param_2 + 0x39;
    pfVar120 = param_2 + 0x3a;
    pfVar121 = param_2 + 0x3b;
    pfVar122 = param_2 + 0x3c;
    pfVar123 = param_2 + 0x3d;
    pfVar124 = param_2 + 0x3e;
    pfVar125 = param_2 + 0x3f;
    param_2 = param_2 + 0x40;
    fVar131 = fVar131 * fVar134 + *pfVar15 * *pfVar42 + *pfVar16 * *pfVar46 + *pfVar20 * *pfVar50 +
              *pfVar3 * *pfVar39 + *pfVar6 * *pfVar43 + *pfVar17 * *pfVar47 + *pfVar21 * *pfVar51 +
              *pfVar4 * *pfVar40 + *pfVar7 * *pfVar44 + *pfVar18 * *pfVar48 + *pfVar22 * *pfVar52 +
              *pfVar5 * *pfVar41 + *pfVar8 * *pfVar45 + *pfVar19 * *pfVar49 + *pfVar23 * *pfVar53;
    fVar134 = *pfVar127 * *pfVar54 + *pfVar27 * *pfVar58 + *pfVar31 * *pfVar62 + *pfVar35 * *pfVar66
              + *pfVar24 * *pfVar55 + *pfVar28 * *pfVar59 + *pfVar32 * *pfVar63 +
                *pfVar36 * *pfVar67 +
              *pfVar25 * *pfVar56 + *pfVar29 * *pfVar60 + *pfVar33 * *pfVar64 + *pfVar37 * *pfVar68
              + *pfVar26 * *pfVar57 + *pfVar30 * *pfVar61 + *pfVar34 * *pfVar65 +
                *pfVar38 * *pfVar69;
    fVar132 = *pfVar128 * *pfVar70 + *pfVar71 * *pfVar98 + *pfVar72 * *pfVar102 +
              *pfVar76 * *pfVar106 +
              *pfVar9 * *pfVar95 + *pfVar12 * *pfVar99 + *pfVar73 * *pfVar103 + *pfVar77 * *pfVar107
              + *pfVar10 * *pfVar96 + *pfVar13 * *pfVar100 + *pfVar74 * *pfVar104 +
                *pfVar78 * *pfVar108 +
                *pfVar11 * *pfVar97 + *pfVar14 * *pfVar101 + *pfVar75 * *pfVar105 +
                *pfVar79 * *pfVar109;
    fVar133 = *pfVar129 * *pfVar110 + *pfVar83 * *pfVar114 + *pfVar87 * *pfVar118 +
              *pfVar91 * *pfVar122 +
              *pfVar80 * *pfVar111 + *pfVar84 * *pfVar115 + *pfVar88 * *pfVar119 +
              *pfVar92 * *pfVar123 +
              *pfVar81 * *pfVar112 + *pfVar85 * *pfVar116 + *pfVar89 * *pfVar120 +
              *pfVar93 * *pfVar124 +
              *pfVar82 * *pfVar113 + *pfVar86 * *pfVar117 + *pfVar90 * *pfVar121 +
              *pfVar94 * *pfVar125;
    iVar135 = iVar135 + (-(uint)(fVar131 < -32768.0) - (uint)(32767.998 < fVar131));
    iVar136 = iVar136 + (-(uint)(fVar134 < -32768.0) - (uint)(32767.998 < fVar134));
    iVar1 = CONCAT13(uVar140,CONCAT12(uVar139,CONCAT11(uVar138,uVar137))) +
            (-(uint)(fVar132 < -32768.0) - (uint)(32767.998 < fVar132));
    uVar137 = (undefined1)iVar1;
    uVar138 = (undefined1)((uint)iVar1 >> 8);
    uVar139 = (undefined1)((uint)iVar1 >> 0x10);
    uVar140 = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = CONCAT13(uVar144,CONCAT12(uVar143,CONCAT11(uVar142,uVar141))) +
            (-(uint)(fVar133 < -32768.0) - (uint)(32767.998 < fVar133));
    uVar141 = (undefined1)iVar1;
    uVar142 = (undefined1)((uint)iVar1 >> 8);
    uVar143 = (undefined1)((uint)iVar1 >> 0x10);
    uVar144 = (undefined1)((uint)iVar1 >> 0x18);
    *param_3 = (int)(fVar131 * 65536.0);
    param_3[1] = param_3[1];
    param_3[2] = (int)(fVar134 * 65536.0);
    param_3[3] = param_3[3];
    param_3[4] = (int)(fVar132 * 65536.0);
    param_3[5] = param_3[5];
    param_3[6] = (int)(fVar133 * 65536.0);
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar130 = iVar130 + -1;
  } while (iVar130 != 0);
  iVar130 = 4;
  do {
    fVar131 = *pfVar126;
    pfVar3 = pfVar126 + 1;
    pfVar4 = pfVar126 + 2;
    pfVar5 = pfVar126 + 3;
    pfVar15 = pfVar126 + 4;
    pfVar6 = pfVar126 + 5;
    pfVar7 = pfVar126 + 6;
    pfVar8 = pfVar126 + 7;
    pfVar16 = pfVar126 + 8;
    pfVar23 = pfVar126 + 9;
    pfVar17 = pfVar126 + 10;
    pfVar18 = pfVar126 + 0xb;
    pfVar19 = pfVar126 + 0xc;
    pfVar20 = pfVar126 + 0xd;
    pfVar21 = pfVar126 + 0xe;
    pfVar22 = pfVar126 + 0xf;
    pfVar112 = pfVar126 + 0x20;
    pfVar26 = pfVar126 + 0x21;
    pfVar25 = pfVar126 + 0x22;
    pfVar24 = pfVar126 + 0x23;
    pfVar34 = pfVar126 + 0x24;
    pfVar35 = pfVar126 + 0x25;
    pfVar38 = pfVar126 + 0x26;
    pfVar37 = pfVar126 + 0x27;
    pfVar36 = pfVar126 + 0x28;
    pfVar33 = pfVar126 + 0x29;
    pfVar27 = pfVar126 + 0x2a;
    pfVar28 = pfVar126 + 0x2b;
    pfVar29 = pfVar126 + 0x2c;
    pfVar30 = pfVar126 + 0x2d;
    pfVar31 = pfVar126 + 0x2e;
    pfVar32 = pfVar126 + 0x2f;
    pfVar111 = pfVar126 + 0x40;
    fVar134 = *param_2;
    pfVar44 = param_2 + 1;
    pfVar39 = param_2 + 2;
    pfVar42 = param_2 + 3;
    pfVar40 = param_2 + 4;
    pfVar46 = param_2 + 5;
    pfVar52 = param_2 + 6;
    pfVar47 = param_2 + 7;
    pfVar48 = param_2 + 8;
    pfVar49 = param_2 + 9;
    pfVar50 = param_2 + 10;
    pfVar51 = param_2 + 0xb;
    pfVar53 = param_2 + 0xc;
    pfVar54 = param_2 + 0xd;
    pfVar45 = param_2 + 0xe;
    pfVar43 = param_2 + 0xf;
    pfVar127 = param_2 + -0x10;
    pfVar60 = param_2 + -0xf;
    pfVar59 = param_2 + -0xe;
    pfVar58 = param_2 + -0xd;
    pfVar57 = param_2 + -0xc;
    pfVar61 = param_2 + -0xb;
    pfVar62 = param_2 + -10;
    pfVar63 = param_2 + -9;
    pfVar64 = param_2 + -8;
    pfVar65 = param_2 + -7;
    pfVar56 = param_2 + -6;
    pfVar69 = param_2 + -5;
    pfVar41 = param_2 + -4;
    pfVar68 = param_2 + -3;
    pfVar66 = param_2 + -2;
    pfVar67 = param_2 + -1;
    pfVar128 = param_2 + -0x20;
    pfVar9 = pfVar126 + 0x41;
    pfVar10 = pfVar126 + 0x42;
    pfVar11 = pfVar126 + 0x43;
    pfVar78 = pfVar126 + 0x44;
    pfVar12 = pfVar126 + 0x45;
    pfVar13 = pfVar126 + 0x46;
    pfVar14 = pfVar126 + 0x47;
    pfVar76 = pfVar126 + 0x48;
    pfVar75 = pfVar126 + 0x49;
    pfVar74 = pfVar126 + 0x4a;
    pfVar73 = pfVar126 + 0x4b;
    pfVar72 = pfVar126 + 0x4c;
    pfVar55 = pfVar126 + 0x4d;
    pfVar71 = pfVar126 + 0x4e;
    pfVar70 = pfVar126 + 0x4f;
    pfVar113 = pfVar126 + 0x60;
    pfVar81 = pfVar126 + 0x61;
    pfVar83 = pfVar126 + 0x62;
    pfVar84 = pfVar126 + 99;
    pfVar85 = pfVar126 + 100;
    pfVar86 = pfVar126 + 0x65;
    pfVar79 = pfVar126 + 0x66;
    pfVar87 = pfVar126 + 0x67;
    pfVar88 = pfVar126 + 0x68;
    pfVar89 = pfVar126 + 0x69;
    pfVar90 = pfVar126 + 0x6a;
    pfVar91 = pfVar126 + 0x6b;
    pfVar92 = pfVar126 + 0x6c;
    pfVar93 = pfVar126 + 0x6d;
    pfVar82 = pfVar126 + 0x6e;
    pfVar77 = pfVar126 + 0x6f;
    pfVar126 = pfVar126 + 0x80;
    pfVar102 = param_2 + -0x1f;
    pfVar104 = param_2 + -0x1e;
    pfVar105 = param_2 + -0x1d;
    pfVar106 = param_2 + -0x1c;
    pfVar101 = param_2 + -0x1b;
    pfVar80 = param_2 + -0x1a;
    pfVar100 = param_2 + -0x19;
    pfVar99 = param_2 + -0x18;
    pfVar98 = param_2 + -0x17;
    pfVar107 = param_2 + -0x16;
    pfVar97 = param_2 + -0x15;
    pfVar96 = param_2 + -0x14;
    pfVar95 = param_2 + -0x13;
    pfVar103 = param_2 + -0x12;
    pfVar94 = param_2 + -0x11;
    pfVar129 = param_2 + -0x30;
    pfVar124 = param_2 + -0x2f;
    pfVar118 = param_2 + -0x2e;
    pfVar123 = param_2 + -0x2d;
    pfVar122 = param_2 + -0x2c;
    pfVar121 = param_2 + -0x2b;
    pfVar120 = param_2 + -0x2a;
    pfVar119 = param_2 + -0x29;
    pfVar117 = param_2 + -0x28;
    pfVar116 = param_2 + -0x27;
    pfVar114 = param_2 + -0x26;
    pfVar108 = param_2 + -0x25;
    pfVar125 = param_2 + -0x24;
    pfVar115 = param_2 + -0x23;
    pfVar110 = param_2 + -0x22;
    pfVar109 = param_2 + -0x21;
    param_2 = param_2 + -0x40;
    fVar131 = fVar131 * fVar134 + *pfVar15 * *pfVar40 + *pfVar16 * *pfVar48 + *pfVar19 * *pfVar53 +
              *pfVar3 * *pfVar44 + *pfVar6 * *pfVar46 + *pfVar23 * *pfVar49 + *pfVar20 * *pfVar54 +
              *pfVar4 * *pfVar39 + *pfVar7 * *pfVar52 + *pfVar17 * *pfVar50 + *pfVar21 * *pfVar45 +
              *pfVar5 * *pfVar42 + *pfVar8 * *pfVar47 + *pfVar18 * *pfVar51 + *pfVar22 * *pfVar43;
    fVar134 = *pfVar112 * *pfVar127 + *pfVar34 * *pfVar57 + *pfVar36 * *pfVar64 +
              *pfVar29 * *pfVar41 +
              *pfVar26 * *pfVar60 + *pfVar35 * *pfVar61 + *pfVar33 * *pfVar65 + *pfVar30 * *pfVar68
              + *pfVar25 * *pfVar59 + *pfVar38 * *pfVar62 + *pfVar27 * *pfVar56 +
                *pfVar31 * *pfVar66 +
                *pfVar24 * *pfVar58 + *pfVar37 * *pfVar63 + *pfVar28 * *pfVar69 +
                *pfVar32 * *pfVar67;
    fVar132 = *pfVar111 * *pfVar128 + *pfVar78 * *pfVar106 + *pfVar76 * *pfVar99 +
              *pfVar72 * *pfVar96 +
              *pfVar9 * *pfVar102 + *pfVar12 * *pfVar101 + *pfVar75 * *pfVar98 + *pfVar55 * *pfVar95
              + *pfVar10 * *pfVar104 + *pfVar13 * *pfVar80 + *pfVar74 * *pfVar107 +
                *pfVar71 * *pfVar103 +
                *pfVar11 * *pfVar105 + *pfVar14 * *pfVar100 + *pfVar73 * *pfVar97 +
                *pfVar70 * *pfVar94;
    fVar133 = *pfVar113 * *pfVar129 + *pfVar85 * *pfVar122 + *pfVar88 * *pfVar117 +
              *pfVar92 * *pfVar125 +
              *pfVar81 * *pfVar124 + *pfVar86 * *pfVar121 + *pfVar89 * *pfVar116 +
              *pfVar93 * *pfVar115 +
              *pfVar83 * *pfVar118 + *pfVar79 * *pfVar120 + *pfVar90 * *pfVar114 +
              *pfVar82 * *pfVar110 +
              *pfVar84 * *pfVar123 + *pfVar87 * *pfVar119 + *pfVar91 * *pfVar108 +
              *pfVar77 * *pfVar109;
    iVar135 = iVar135 + (-(uint)(fVar131 < -32768.0) - (uint)(32767.998 < fVar131));
    iVar136 = iVar136 + (-(uint)(fVar134 < -32768.0) - (uint)(32767.998 < fVar134));
    iVar1 = CONCAT13(uVar140,CONCAT12(uVar139,CONCAT11(uVar138,uVar137))) +
            (-(uint)(fVar132 < -32768.0) - (uint)(32767.998 < fVar132));
    uVar137 = (undefined1)iVar1;
    uVar138 = (undefined1)((uint)iVar1 >> 8);
    uVar139 = (undefined1)((uint)iVar1 >> 0x10);
    uVar140 = (undefined1)((uint)iVar1 >> 0x18);
    iVar2 = CONCAT13(uVar144,CONCAT12(uVar143,CONCAT11(uVar142,uVar141))) +
            (-(uint)(fVar133 < -32768.0) - (uint)(32767.998 < fVar133));
    uVar141 = (undefined1)iVar2;
    uVar142 = (undefined1)((uint)iVar2 >> 8);
    uVar143 = (undefined1)((uint)iVar2 >> 0x10);
    uVar144 = (undefined1)((uint)iVar2 >> 0x18);
    *param_3 = (int)(fVar131 * 65536.0);
    param_3[1] = param_3[1];
    param_3[2] = (int)(fVar134 * 65536.0);
    param_3[3] = param_3[3];
    param_3[4] = (int)(fVar132 * 65536.0);
    param_3[5] = param_3[5];
    param_3[6] = (int)(fVar133 * 65536.0);
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar130 = iVar130 + -1;
  } while (iVar130 != 0);
  return -(iVar1 + iVar135 +
          (int)(CONCAT17(uVar144,CONCAT16(uVar143,CONCAT15(uVar142,CONCAT14(uVar141,iVar1)))) >>
               0x20) + iVar136);
}

