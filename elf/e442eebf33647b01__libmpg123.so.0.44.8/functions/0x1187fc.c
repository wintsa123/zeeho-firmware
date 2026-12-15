// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001187fc
// address: 0x1187fc
// body: available
// range: 0x1187fc-0x118927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001187fc(long param_1,float *param_2,float *param_3,long param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar24;
  float *pfVar23;
  float *pfVar22;
  float *pfVar21;
  float *pfVar20;
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar39;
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
  float *pfVar40;
  int iVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  
  pfVar40 = (float *)(param_1 + 0x40 + param_4 * -4);
  iVar41 = 4;
  do {
    fVar1 = *pfVar40;
    pfVar2 = pfVar40 + 1;
    pfVar3 = pfVar40 + 2;
    pfVar4 = pfVar40 + 3;
    pfVar16 = pfVar40 + 4;
    pfVar5 = pfVar40 + 5;
    pfVar6 = pfVar40 + 6;
    pfVar7 = pfVar40 + 7;
    pfVar17 = pfVar40 + 8;
    pfVar18 = pfVar40 + 9;
    pfVar19 = pfVar40 + 10;
    pfVar20 = pfVar40 + 0xb;
    pfVar21 = pfVar40 + 0xc;
    pfVar22 = pfVar40 + 0xd;
    pfVar23 = pfVar40 + 0xe;
    pfVar24 = pfVar40 + 0xf;
    fVar50 = pfVar40[0x20];
    fVar52 = pfVar40[0x21];
    fVar54 = pfVar40[0x22];
    fVar56 = pfVar40[0x23];
    fVar58 = pfVar40[0x24];
    fVar60 = pfVar40[0x25];
    fVar62 = pfVar40[0x26];
    fVar64 = pfVar40[0x27];
    fVar66 = pfVar40[0x28];
    fVar68 = pfVar40[0x29];
    fVar70 = pfVar40[0x2a];
    fVar72 = pfVar40[0x2b];
    fVar74 = pfVar40[0x2c];
    fVar76 = pfVar40[0x2d];
    fVar78 = pfVar40[0x2e];
    fVar80 = pfVar40[0x2f];
    fVar82 = *param_2;
    pfVar25 = param_2 + 1;
    pfVar26 = param_2 + 2;
    pfVar27 = param_2 + 3;
    pfVar28 = param_2 + 4;
    pfVar29 = param_2 + 5;
    pfVar30 = param_2 + 6;
    pfVar31 = param_2 + 7;
    pfVar32 = param_2 + 8;
    pfVar33 = param_2 + 9;
    pfVar34 = param_2 + 10;
    pfVar35 = param_2 + 0xb;
    pfVar36 = param_2 + 0xc;
    pfVar37 = param_2 + 0xd;
    pfVar38 = param_2 + 0xe;
    pfVar39 = param_2 + 0xf;
    fVar99 = param_2[0x10];
    fVar101 = param_2[0x11];
    fVar103 = param_2[0x12];
    fVar105 = param_2[0x13];
    fVar107 = param_2[0x14];
    fVar109 = param_2[0x15];
    fVar111 = param_2[0x16];
    fVar113 = param_2[0x17];
    fVar115 = param_2[0x18];
    fVar117 = param_2[0x19];
    fVar119 = param_2[0x1a];
    fVar121 = param_2[0x1b];
    fVar123 = param_2[0x1c];
    fVar125 = param_2[0x1d];
    fVar127 = param_2[0x1e];
    fVar129 = param_2[0x1f];
    fVar8 = pfVar40[0x40];
    fVar9 = pfVar40[0x41];
    fVar10 = pfVar40[0x42];
    fVar11 = pfVar40[0x43];
    fVar12 = pfVar40[0x44];
    fVar13 = pfVar40[0x45];
    fVar14 = pfVar40[0x46];
    fVar15 = pfVar40[0x47];
    fVar42 = pfVar40[0x48];
    fVar43 = pfVar40[0x49];
    fVar44 = pfVar40[0x4a];
    fVar45 = pfVar40[0x4b];
    fVar46 = pfVar40[0x4c];
    fVar47 = pfVar40[0x4d];
    fVar48 = pfVar40[0x4e];
    fVar49 = pfVar40[0x4f];
    fVar51 = pfVar40[0x60];
    fVar53 = pfVar40[0x61];
    fVar55 = pfVar40[0x62];
    fVar57 = pfVar40[99];
    fVar59 = pfVar40[100];
    fVar61 = pfVar40[0x65];
    fVar63 = pfVar40[0x66];
    fVar65 = pfVar40[0x67];
    fVar67 = pfVar40[0x68];
    fVar69 = pfVar40[0x69];
    fVar71 = pfVar40[0x6a];
    fVar73 = pfVar40[0x6b];
    fVar75 = pfVar40[0x6c];
    fVar77 = pfVar40[0x6d];
    fVar79 = pfVar40[0x6e];
    fVar81 = pfVar40[0x6f];
    pfVar40 = pfVar40 + 0x80;
    fVar83 = param_2[0x20];
    fVar84 = param_2[0x21];
    fVar85 = param_2[0x22];
    fVar86 = param_2[0x23];
    fVar87 = param_2[0x24];
    fVar88 = param_2[0x25];
    fVar89 = param_2[0x26];
    fVar90 = param_2[0x27];
    fVar91 = param_2[0x28];
    fVar92 = param_2[0x29];
    fVar93 = param_2[0x2a];
    fVar94 = param_2[0x2b];
    fVar95 = param_2[0x2c];
    fVar96 = param_2[0x2d];
    fVar97 = param_2[0x2e];
    fVar98 = param_2[0x2f];
    fVar100 = param_2[0x30];
    fVar102 = param_2[0x31];
    fVar104 = param_2[0x32];
    fVar106 = param_2[0x33];
    fVar108 = param_2[0x34];
    fVar110 = param_2[0x35];
    fVar112 = param_2[0x36];
    fVar114 = param_2[0x37];
    fVar116 = param_2[0x38];
    fVar118 = param_2[0x39];
    fVar120 = param_2[0x3a];
    fVar122 = param_2[0x3b];
    fVar124 = param_2[0x3c];
    fVar126 = param_2[0x3d];
    fVar128 = param_2[0x3e];
    fVar130 = param_2[0x3f];
    param_2 = param_2 + 0x40;
    *param_3 = (fVar1 * fVar82 + *pfVar16 * *pfVar28 + *pfVar17 * *pfVar32 + *pfVar21 * *pfVar36 +
                *pfVar2 * *pfVar25 + *pfVar5 * *pfVar29 + *pfVar18 * *pfVar33 + *pfVar22 * *pfVar37
               + *pfVar3 * *pfVar26 + *pfVar6 * *pfVar30 + *pfVar19 * *pfVar34 + *pfVar23 * *pfVar38
                 + *pfVar4 * *pfVar27 + *pfVar7 * *pfVar31 + *pfVar20 * *pfVar35 +
                   *pfVar24 * *pfVar39) * 3.0517578e-05;
    param_3[1] = param_3[1];
    param_3[2] = (fVar50 * fVar99 + fVar58 * fVar107 + fVar66 * fVar115 + fVar74 * fVar123 +
                  fVar52 * fVar101 + fVar60 * fVar109 + fVar68 * fVar117 + fVar76 * fVar125 +
                 fVar54 * fVar103 + fVar62 * fVar111 + fVar70 * fVar119 + fVar78 * fVar127 +
                 fVar56 * fVar105 + fVar64 * fVar113 + fVar72 * fVar121 + fVar80 * fVar129) *
                 3.0517578e-05;
    param_3[3] = param_3[3];
    param_3[4] = (fVar8 * fVar83 + fVar12 * fVar87 + fVar42 * fVar91 + fVar46 * fVar95 +
                  fVar9 * fVar84 + fVar13 * fVar88 + fVar43 * fVar92 + fVar47 * fVar96 +
                 fVar10 * fVar85 + fVar14 * fVar89 + fVar44 * fVar93 + fVar48 * fVar97 +
                 fVar11 * fVar86 + fVar15 * fVar90 + fVar45 * fVar94 + fVar49 * fVar98) *
                 3.0517578e-05;
    param_3[5] = param_3[5];
    param_3[6] = (fVar51 * fVar100 + fVar59 * fVar108 + fVar67 * fVar116 + fVar75 * fVar124 +
                  fVar53 * fVar102 + fVar61 * fVar110 + fVar69 * fVar118 + fVar77 * fVar126 +
                 fVar55 * fVar104 + fVar63 * fVar112 + fVar71 * fVar120 + fVar79 * fVar128 +
                 fVar57 * fVar106 + fVar65 * fVar114 + fVar73 * fVar122 + fVar81 * fVar130) *
                 3.0517578e-05;
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar41 = iVar41 + -1;
  } while (iVar41 != 0);
  iVar41 = 4;
  do {
    fVar1 = *pfVar40;
    pfVar2 = pfVar40 + 1;
    pfVar3 = pfVar40 + 2;
    pfVar4 = pfVar40 + 3;
    pfVar24 = pfVar40 + 4;
    pfVar5 = pfVar40 + 5;
    pfVar6 = pfVar40 + 6;
    pfVar7 = pfVar40 + 7;
    pfVar18 = pfVar40 + 8;
    pfVar20 = pfVar40 + 9;
    pfVar16 = pfVar40 + 10;
    pfVar19 = pfVar40 + 0xb;
    pfVar17 = pfVar40 + 0xc;
    pfVar21 = pfVar40 + 0xd;
    pfVar22 = pfVar40 + 0xe;
    pfVar23 = pfVar40 + 0xf;
    fVar50 = pfVar40[0x20];
    fVar52 = pfVar40[0x21];
    fVar54 = pfVar40[0x22];
    fVar56 = pfVar40[0x23];
    fVar58 = pfVar40[0x24];
    fVar60 = pfVar40[0x25];
    fVar62 = pfVar40[0x26];
    fVar64 = pfVar40[0x27];
    fVar66 = pfVar40[0x28];
    fVar68 = pfVar40[0x29];
    fVar70 = pfVar40[0x2a];
    fVar72 = pfVar40[0x2b];
    fVar74 = pfVar40[0x2c];
    fVar76 = pfVar40[0x2d];
    fVar78 = pfVar40[0x2e];
    fVar80 = pfVar40[0x2f];
    fVar82 = *param_2;
    pfVar30 = param_2 + 1;
    pfVar25 = param_2 + 2;
    pfVar26 = param_2 + 3;
    pfVar27 = param_2 + 4;
    pfVar28 = param_2 + 5;
    pfVar29 = param_2 + 6;
    pfVar31 = param_2 + 7;
    pfVar38 = param_2 + 8;
    pfVar32 = param_2 + 9;
    pfVar33 = param_2 + 10;
    pfVar34 = param_2 + 0xb;
    pfVar35 = param_2 + 0xc;
    pfVar36 = param_2 + 0xd;
    pfVar39 = param_2 + 0xe;
    pfVar37 = param_2 + 0xf;
    fVar99 = param_2[-0x10];
    fVar101 = param_2[-0xf];
    fVar103 = param_2[-0xe];
    fVar105 = param_2[-0xd];
    fVar107 = param_2[-0xc];
    fVar109 = param_2[-0xb];
    fVar111 = param_2[-10];
    fVar113 = param_2[-9];
    fVar115 = param_2[-8];
    fVar117 = param_2[-7];
    fVar119 = param_2[-6];
    fVar121 = param_2[-5];
    fVar123 = param_2[-4];
    fVar125 = param_2[-3];
    fVar127 = param_2[-2];
    fVar129 = param_2[-1];
    fVar8 = pfVar40[0x40];
    fVar9 = pfVar40[0x41];
    fVar10 = pfVar40[0x42];
    fVar11 = pfVar40[0x43];
    fVar12 = pfVar40[0x44];
    fVar13 = pfVar40[0x45];
    fVar14 = pfVar40[0x46];
    fVar15 = pfVar40[0x47];
    fVar42 = pfVar40[0x48];
    fVar43 = pfVar40[0x49];
    fVar44 = pfVar40[0x4a];
    fVar45 = pfVar40[0x4b];
    fVar46 = pfVar40[0x4c];
    fVar47 = pfVar40[0x4d];
    fVar48 = pfVar40[0x4e];
    fVar49 = pfVar40[0x4f];
    fVar51 = pfVar40[0x60];
    fVar53 = pfVar40[0x61];
    fVar55 = pfVar40[0x62];
    fVar57 = pfVar40[99];
    fVar59 = pfVar40[100];
    fVar61 = pfVar40[0x65];
    fVar63 = pfVar40[0x66];
    fVar65 = pfVar40[0x67];
    fVar67 = pfVar40[0x68];
    fVar69 = pfVar40[0x69];
    fVar71 = pfVar40[0x6a];
    fVar73 = pfVar40[0x6b];
    fVar75 = pfVar40[0x6c];
    fVar77 = pfVar40[0x6d];
    fVar79 = pfVar40[0x6e];
    fVar81 = pfVar40[0x6f];
    pfVar40 = pfVar40 + 0x80;
    fVar83 = param_2[-0x20];
    fVar84 = param_2[-0x1f];
    fVar85 = param_2[-0x1e];
    fVar86 = param_2[-0x1d];
    fVar87 = param_2[-0x1c];
    fVar88 = param_2[-0x1b];
    fVar89 = param_2[-0x1a];
    fVar90 = param_2[-0x19];
    fVar91 = param_2[-0x18];
    fVar92 = param_2[-0x17];
    fVar93 = param_2[-0x16];
    fVar94 = param_2[-0x15];
    fVar95 = param_2[-0x14];
    fVar96 = param_2[-0x13];
    fVar97 = param_2[-0x12];
    fVar98 = param_2[-0x11];
    fVar100 = param_2[-0x30];
    fVar102 = param_2[-0x2f];
    fVar104 = param_2[-0x2e];
    fVar106 = param_2[-0x2d];
    fVar108 = param_2[-0x2c];
    fVar110 = param_2[-0x2b];
    fVar112 = param_2[-0x2a];
    fVar114 = param_2[-0x29];
    fVar116 = param_2[-0x28];
    fVar118 = param_2[-0x27];
    fVar120 = param_2[-0x26];
    fVar122 = param_2[-0x25];
    fVar124 = param_2[-0x24];
    fVar126 = param_2[-0x23];
    fVar128 = param_2[-0x22];
    fVar130 = param_2[-0x21];
    param_2 = param_2 + -0x40;
    *param_3 = (fVar1 * fVar82 + *pfVar24 * *pfVar27 + *pfVar18 * *pfVar38 + *pfVar17 * *pfVar35 +
                *pfVar2 * *pfVar30 + *pfVar5 * *pfVar28 + *pfVar20 * *pfVar32 + *pfVar21 * *pfVar36
               + *pfVar3 * *pfVar25 + *pfVar6 * *pfVar29 + *pfVar16 * *pfVar33 + *pfVar22 * *pfVar39
                 + *pfVar4 * *pfVar26 + *pfVar7 * *pfVar31 + *pfVar19 * *pfVar34 +
                   *pfVar23 * *pfVar37) * 3.0517578e-05;
    param_3[1] = param_3[1];
    param_3[2] = (fVar50 * fVar99 + fVar58 * fVar107 + fVar66 * fVar115 + fVar74 * fVar123 +
                  fVar52 * fVar101 + fVar60 * fVar109 + fVar68 * fVar117 + fVar76 * fVar125 +
                 fVar54 * fVar103 + fVar62 * fVar111 + fVar70 * fVar119 + fVar78 * fVar127 +
                 fVar56 * fVar105 + fVar64 * fVar113 + fVar72 * fVar121 + fVar80 * fVar129) *
                 3.0517578e-05;
    param_3[3] = param_3[3];
    param_3[4] = (fVar8 * fVar83 + fVar12 * fVar87 + fVar42 * fVar91 + fVar46 * fVar95 +
                  fVar9 * fVar84 + fVar13 * fVar88 + fVar43 * fVar92 + fVar47 * fVar96 +
                 fVar10 * fVar85 + fVar14 * fVar89 + fVar44 * fVar93 + fVar48 * fVar97 +
                 fVar11 * fVar86 + fVar15 * fVar90 + fVar45 * fVar94 + fVar49 * fVar98) *
                 3.0517578e-05;
    param_3[5] = param_3[5];
    param_3[6] = (fVar51 * fVar100 + fVar59 * fVar108 + fVar67 * fVar116 + fVar75 * fVar124 +
                  fVar53 * fVar102 + fVar61 * fVar110 + fVar69 * fVar118 + fVar77 * fVar126 +
                 fVar55 * fVar104 + fVar63 * fVar112 + fVar71 * fVar120 + fVar79 * fVar128 +
                 fVar57 * fVar106 + fVar65 * fVar114 + fVar73 * fVar122 + fVar81 * fVar130) *
                 3.0517578e-05;
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar41 = iVar41 + -1;
  } while (iVar41 != 0);
  return 0;
}

