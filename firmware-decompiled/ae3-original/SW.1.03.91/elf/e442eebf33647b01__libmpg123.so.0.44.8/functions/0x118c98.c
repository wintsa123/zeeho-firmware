// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00118c98
// address: 0x118c98
// body: available
// range: 0x118c98-0x118f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118c98(long param_1,float *param_2,float *param_3,int *param_4,long param_5)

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
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar14;
  float *pfVar13;
  float *pfVar12;
  float *pfVar11;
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
  float *pfVar23;
  float *pfVar22;
  float *pfVar21;
  float *pfVar20;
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
  float *pfVar38;
  float *pfVar37;
  float *pfVar36;
  float *pfVar35;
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
  float *pfVar54;
  float *pfVar53;
  float *pfVar52;
  float *pfVar51;
  float *pfVar81;
  float *pfVar80;
  float *pfVar79;
  float *pfVar78;
  float *pfVar77;
  float *pfVar76;
  float *pfVar75;
  float *pfVar74;
  float *pfVar73;
  float *pfVar72;
  float *pfVar71;
  float *pfVar70;
  float *pfVar69;
  float *pfVar68;
  float *pfVar67;
  float *pfVar96;
  float *pfVar95;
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
  float *pfVar97;
  float *pfVar98;
  float *pfVar99;
  int iVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  int iVar109;
  int iVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  
  pfVar97 = (float *)(param_1 + 0x40 + param_5 * -4);
  iVar109 = 0;
  iVar110 = 0;
  uVar111 = 0;
  uVar112 = 0;
  uVar113 = 0;
  uVar114 = 0;
  uVar115 = 0;
  uVar116 = 0;
  uVar117 = 0;
  uVar118 = 0;
  iVar100 = 4;
  do {
    pfVar98 = pfVar97 + 0x40;
    pfVar9 = param_2 + 0x20;
    pfVar10 = param_3 + 0x20;
    fVar101 = *pfVar97 * *param_2 + pfVar97[4] * param_2[4] + pfVar97[8] * param_2[8] +
              pfVar97[0xc] * param_2[0xc] +
              pfVar97[1] * param_2[1] + pfVar97[5] * param_2[5] + pfVar97[9] * param_2[9] +
              pfVar97[0xd] * param_2[0xd] +
              pfVar97[2] * param_2[2] + pfVar97[6] * param_2[6] + pfVar97[10] * param_2[10] +
              pfVar97[0xe] * param_2[0xe] +
              pfVar97[3] * param_2[3] + pfVar97[7] * param_2[7] + pfVar97[0xb] * param_2[0xb] +
              pfVar97[0xf] * param_2[0xf];
    fVar103 = *pfVar97 * *param_3 + pfVar97[4] * param_3[4] + pfVar97[8] * param_3[8] +
              pfVar97[0xc] * param_3[0xc] +
              pfVar97[1] * param_3[1] + pfVar97[5] * param_3[5] + pfVar97[9] * param_3[9] +
              pfVar97[0xd] * param_3[0xd] +
              pfVar97[2] * param_3[2] + pfVar97[6] * param_3[6] + pfVar97[10] * param_3[10] +
              pfVar97[0xe] * param_3[0xe] +
              pfVar97[3] * param_3[3] + pfVar97[7] * param_3[7] + pfVar97[0xb] * param_3[0xb] +
              pfVar97[0xf] * param_3[0xf];
    fVar105 = pfVar97[0x20] * param_2[0x10] + pfVar97[0x24] * param_2[0x14] +
              pfVar97[0x28] * param_2[0x18] + pfVar97[0x2c] * param_2[0x1c] +
              pfVar97[0x21] * param_2[0x11] + pfVar97[0x25] * param_2[0x15] +
              pfVar97[0x29] * param_2[0x19] + pfVar97[0x2d] * param_2[0x1d] +
              pfVar97[0x22] * param_2[0x12] + pfVar97[0x26] * param_2[0x16] +
              pfVar97[0x2a] * param_2[0x1a] + pfVar97[0x2e] * param_2[0x1e] +
              pfVar97[0x23] * param_2[0x13] + pfVar97[0x27] * param_2[0x17] +
              pfVar97[0x2b] * param_2[0x1b] + pfVar97[0x2f] * param_2[0x1f];
    fVar107 = pfVar97[0x20] * param_3[0x10] + pfVar97[0x24] * param_3[0x14] +
              pfVar97[0x28] * param_3[0x18] + pfVar97[0x2c] * param_3[0x1c] +
              pfVar97[0x21] * param_3[0x11] + pfVar97[0x25] * param_3[0x15] +
              pfVar97[0x29] * param_3[0x19] + pfVar97[0x2d] * param_3[0x1d] +
              pfVar97[0x22] * param_3[0x12] + pfVar97[0x26] * param_3[0x16] +
              pfVar97[0x2a] * param_3[0x1a] + pfVar97[0x2e] * param_3[0x1e] +
              pfVar97[0x23] * param_3[0x13] + pfVar97[0x27] * param_3[0x17] +
              pfVar97[0x2b] * param_3[0x1b] + pfVar97[0x2f] * param_3[0x1f];
    *param_4 = (int)(fVar101 * 65536.0);
    param_4[1] = (int)(fVar103 * 65536.0);
    param_4[2] = (int)(fVar105 * 65536.0);
    param_4[3] = (int)(fVar107 * 65536.0);
    pfVar3 = pfVar97 + 0x41;
    pfVar4 = pfVar97 + 0x42;
    pfVar5 = pfVar97 + 0x43;
    pfVar11 = pfVar97 + 0x44;
    pfVar6 = pfVar97 + 0x45;
    pfVar7 = pfVar97 + 0x46;
    pfVar8 = pfVar97 + 0x47;
    pfVar12 = pfVar97 + 0x48;
    pfVar13 = pfVar97 + 0x49;
    pfVar14 = pfVar97 + 0x4a;
    pfVar15 = pfVar97 + 0x4b;
    pfVar16 = pfVar97 + 0x4c;
    pfVar17 = pfVar97 + 0x4d;
    pfVar18 = pfVar97 + 0x4e;
    pfVar19 = pfVar97 + 0x4f;
    pfVar99 = pfVar97 + 0x60;
    pfVar20 = pfVar97 + 0x61;
    pfVar21 = pfVar97 + 0x62;
    pfVar22 = pfVar97 + 99;
    pfVar23 = pfVar97 + 100;
    pfVar24 = pfVar97 + 0x65;
    pfVar25 = pfVar97 + 0x66;
    pfVar26 = pfVar97 + 0x67;
    pfVar27 = pfVar97 + 0x68;
    pfVar28 = pfVar97 + 0x69;
    pfVar29 = pfVar97 + 0x6a;
    pfVar30 = pfVar97 + 0x6b;
    pfVar31 = pfVar97 + 0x6c;
    pfVar32 = pfVar97 + 0x6d;
    pfVar33 = pfVar97 + 0x6e;
    pfVar34 = pfVar97 + 0x6f;
    pfVar97 = pfVar97 + 0x80;
    pfVar35 = param_2 + 0x21;
    pfVar36 = param_2 + 0x22;
    pfVar37 = param_2 + 0x23;
    pfVar38 = param_2 + 0x24;
    pfVar39 = param_2 + 0x25;
    pfVar40 = param_2 + 0x26;
    pfVar41 = param_2 + 0x27;
    pfVar42 = param_2 + 0x28;
    pfVar43 = param_2 + 0x29;
    pfVar44 = param_2 + 0x2a;
    pfVar45 = param_2 + 0x2b;
    pfVar46 = param_2 + 0x2c;
    pfVar47 = param_2 + 0x2d;
    pfVar48 = param_2 + 0x2e;
    pfVar49 = param_2 + 0x2f;
    pfVar50 = param_2 + 0x30;
    pfVar51 = param_3 + 0x21;
    pfVar52 = param_3 + 0x22;
    pfVar53 = param_3 + 0x23;
    pfVar54 = param_3 + 0x24;
    pfVar55 = param_3 + 0x25;
    pfVar56 = param_3 + 0x26;
    pfVar57 = param_3 + 0x27;
    pfVar58 = param_3 + 0x28;
    pfVar59 = param_3 + 0x29;
    pfVar60 = param_3 + 0x2a;
    pfVar61 = param_3 + 0x2b;
    pfVar62 = param_3 + 0x2c;
    pfVar63 = param_3 + 0x2d;
    pfVar64 = param_3 + 0x2e;
    pfVar65 = param_3 + 0x2f;
    pfVar66 = param_3 + 0x30;
    pfVar67 = param_2 + 0x31;
    pfVar68 = param_2 + 0x32;
    pfVar69 = param_2 + 0x33;
    pfVar70 = param_2 + 0x34;
    pfVar71 = param_2 + 0x35;
    pfVar72 = param_2 + 0x36;
    pfVar73 = param_2 + 0x37;
    pfVar74 = param_2 + 0x38;
    pfVar75 = param_2 + 0x39;
    pfVar76 = param_2 + 0x3a;
    pfVar77 = param_2 + 0x3b;
    pfVar78 = param_2 + 0x3c;
    pfVar79 = param_2 + 0x3d;
    pfVar80 = param_2 + 0x3e;
    pfVar81 = param_2 + 0x3f;
    param_2 = param_2 + 0x40;
    pfVar82 = param_3 + 0x31;
    pfVar83 = param_3 + 0x32;
    pfVar84 = param_3 + 0x33;
    pfVar85 = param_3 + 0x34;
    pfVar86 = param_3 + 0x35;
    pfVar87 = param_3 + 0x36;
    pfVar88 = param_3 + 0x37;
    pfVar89 = param_3 + 0x38;
    pfVar90 = param_3 + 0x39;
    pfVar91 = param_3 + 0x3a;
    pfVar92 = param_3 + 0x3b;
    pfVar93 = param_3 + 0x3c;
    pfVar94 = param_3 + 0x3d;
    pfVar95 = param_3 + 0x3e;
    pfVar96 = param_3 + 0x3f;
    param_3 = param_3 + 0x40;
    fVar102 = *pfVar98 * *pfVar9 + *pfVar11 * *pfVar38 + *pfVar12 * *pfVar42 + *pfVar16 * *pfVar46 +
              *pfVar3 * *pfVar35 + *pfVar6 * *pfVar39 + *pfVar13 * *pfVar43 + *pfVar17 * *pfVar47 +
              *pfVar4 * *pfVar36 + *pfVar7 * *pfVar40 + *pfVar14 * *pfVar44 + *pfVar18 * *pfVar48 +
              *pfVar5 * *pfVar37 + *pfVar8 * *pfVar41 + *pfVar15 * *pfVar45 + *pfVar19 * *pfVar49;
    fVar104 = *pfVar98 * *pfVar10 + *pfVar11 * *pfVar54 + *pfVar12 * *pfVar58 + *pfVar16 * *pfVar62
              + *pfVar3 * *pfVar51 + *pfVar6 * *pfVar55 + *pfVar13 * *pfVar59 + *pfVar17 * *pfVar63
              + *pfVar4 * *pfVar52 + *pfVar7 * *pfVar56 + *pfVar14 * *pfVar60 + *pfVar18 * *pfVar64
                + *pfVar5 * *pfVar53 + *pfVar8 * *pfVar57 + *pfVar15 * *pfVar61 +
                  *pfVar19 * *pfVar65;
    fVar106 = *pfVar99 * *pfVar50 + *pfVar23 * *pfVar70 + *pfVar27 * *pfVar74 + *pfVar31 * *pfVar78
              + *pfVar20 * *pfVar67 + *pfVar24 * *pfVar71 + *pfVar28 * *pfVar75 +
                *pfVar32 * *pfVar79 +
              *pfVar21 * *pfVar68 + *pfVar25 * *pfVar72 + *pfVar29 * *pfVar76 + *pfVar33 * *pfVar80
              + *pfVar22 * *pfVar69 + *pfVar26 * *pfVar73 + *pfVar30 * *pfVar77 +
                *pfVar34 * *pfVar81;
    fVar108 = *pfVar99 * *pfVar66 + *pfVar23 * *pfVar85 + *pfVar27 * *pfVar89 + *pfVar31 * *pfVar93
              + *pfVar20 * *pfVar82 + *pfVar24 * *pfVar86 + *pfVar28 * *pfVar90 +
                *pfVar32 * *pfVar94 +
              *pfVar21 * *pfVar83 + *pfVar25 * *pfVar87 + *pfVar29 * *pfVar91 + *pfVar33 * *pfVar95
              + *pfVar22 * *pfVar84 + *pfVar26 * *pfVar88 + *pfVar30 * *pfVar92 +
                *pfVar34 * *pfVar96;
    iVar109 = iVar109 + (-(uint)(fVar101 < -32768.0) - (uint)(32767.0 < fVar101)) +
              (-(uint)(fVar102 < -32768.0) - (uint)(32767.0 < fVar102));
    iVar110 = iVar110 + (-(uint)(fVar103 < -32768.0) - (uint)(32767.0 < fVar103)) +
              (-(uint)(fVar104 < -32768.0) - (uint)(32767.0 < fVar104));
    iVar1 = CONCAT13(uVar114,CONCAT12(uVar113,CONCAT11(uVar112,uVar111))) +
            (-(uint)(fVar105 < -32768.0) - (uint)(32767.0 < fVar105)) +
            (-(uint)(fVar106 < -32768.0) - (uint)(32767.0 < fVar106));
    uVar111 = (undefined1)iVar1;
    uVar112 = (undefined1)((uint)iVar1 >> 8);
    uVar113 = (undefined1)((uint)iVar1 >> 0x10);
    uVar114 = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = CONCAT13(uVar118,CONCAT12(uVar117,CONCAT11(uVar116,uVar115))) +
            (-(uint)(fVar107 < -32768.0) - (uint)(32767.0 < fVar107)) +
            (-(uint)(fVar108 < -32768.0) - (uint)(32767.0 < fVar108));
    uVar115 = (undefined1)iVar1;
    uVar116 = (undefined1)((uint)iVar1 >> 8);
    uVar117 = (undefined1)((uint)iVar1 >> 0x10);
    uVar118 = (undefined1)((uint)iVar1 >> 0x18);
    param_4[4] = (int)(fVar102 * 65536.0);
    param_4[5] = (int)(fVar104 * 65536.0);
    param_4[6] = (int)(fVar106 * 65536.0);
    param_4[7] = (int)(fVar108 * 65536.0);
    param_4 = param_4 + 8;
    iVar100 = iVar100 + -1;
  } while (iVar100 != 0);
  iVar100 = 4;
  do {
    pfVar84 = pfVar97 + 0x40;
    pfVar82 = param_2 + -0x20;
    pfVar98 = param_3 + -0x20;
    fVar101 = *pfVar97 * *param_2 + pfVar97[4] * param_2[4] + pfVar97[8] * param_2[8] +
              pfVar97[0xc] * param_2[0xc] +
              pfVar97[1] * param_2[1] + pfVar97[5] * param_2[5] + pfVar97[9] * param_2[9] +
              pfVar97[0xd] * param_2[0xd] +
              pfVar97[2] * param_2[2] + pfVar97[6] * param_2[6] + pfVar97[10] * param_2[10] +
              pfVar97[0xe] * param_2[0xe] +
              pfVar97[3] * param_2[3] + pfVar97[7] * param_2[7] + pfVar97[0xb] * param_2[0xb] +
              pfVar97[0xf] * param_2[0xf];
    fVar103 = *pfVar97 * *param_3 + pfVar97[4] * param_3[4] + pfVar97[8] * param_3[8] +
              pfVar97[0xc] * param_3[0xc] +
              pfVar97[1] * param_3[1] + pfVar97[5] * param_3[5] + pfVar97[9] * param_3[9] +
              pfVar97[0xd] * param_3[0xd] +
              pfVar97[2] * param_3[2] + pfVar97[6] * param_3[6] + pfVar97[10] * param_3[10] +
              pfVar97[0xe] * param_3[0xe] +
              pfVar97[3] * param_3[3] + pfVar97[7] * param_3[7] + pfVar97[0xb] * param_3[0xb] +
              pfVar97[0xf] * param_3[0xf];
    fVar105 = pfVar97[0x20] * param_2[-0x10] + pfVar97[0x24] * param_2[-0xc] +
              pfVar97[0x28] * param_2[-8] + pfVar97[0x2c] * param_2[-4] +
              pfVar97[0x21] * param_2[-0xf] + pfVar97[0x25] * param_2[-0xb] +
              pfVar97[0x29] * param_2[-7] + pfVar97[0x2d] * param_2[-3] +
              pfVar97[0x22] * param_2[-0xe] + pfVar97[0x26] * param_2[-10] +
              pfVar97[0x2a] * param_2[-6] + pfVar97[0x2e] * param_2[-2] +
              pfVar97[0x23] * param_2[-0xd] + pfVar97[0x27] * param_2[-9] +
              pfVar97[0x2b] * param_2[-5] + pfVar97[0x2f] * param_2[-1];
    fVar107 = pfVar97[0x20] * param_3[-0x10] + pfVar97[0x24] * param_3[-0xc] +
              pfVar97[0x28] * param_3[-8] + pfVar97[0x2c] * param_3[-4] +
              pfVar97[0x21] * param_3[-0xf] + pfVar97[0x25] * param_3[-0xb] +
              pfVar97[0x29] * param_3[-7] + pfVar97[0x2d] * param_3[-3] +
              pfVar97[0x22] * param_3[-0xe] + pfVar97[0x26] * param_3[-10] +
              pfVar97[0x2a] * param_3[-6] + pfVar97[0x2e] * param_3[-2] +
              pfVar97[0x23] * param_3[-0xd] + pfVar97[0x27] * param_3[-9] +
              pfVar97[0x2b] * param_3[-5] + pfVar97[0x2f] * param_3[-1];
    *param_4 = (int)(fVar101 * 65536.0);
    param_4[1] = (int)(fVar103 * 65536.0);
    param_4[2] = (int)(fVar105 * 65536.0);
    param_4[3] = (int)(fVar107 * 65536.0);
    pfVar3 = pfVar97 + 0x41;
    pfVar4 = pfVar97 + 0x42;
    pfVar5 = pfVar97 + 0x43;
    pfVar12 = pfVar97 + 0x44;
    pfVar6 = pfVar97 + 0x45;
    pfVar7 = pfVar97 + 0x46;
    pfVar8 = pfVar97 + 0x47;
    pfVar14 = pfVar97 + 0x48;
    pfVar15 = pfVar97 + 0x49;
    pfVar9 = pfVar97 + 0x4a;
    pfVar16 = pfVar97 + 0x4b;
    pfVar19 = pfVar97 + 0x4c;
    pfVar17 = pfVar97 + 0x4d;
    pfVar18 = pfVar97 + 0x4e;
    pfVar10 = pfVar97 + 0x4f;
    pfVar83 = pfVar97 + 0x60;
    pfVar25 = pfVar97 + 0x61;
    pfVar24 = pfVar97 + 0x62;
    pfVar23 = pfVar97 + 99;
    pfVar22 = pfVar97 + 100;
    pfVar26 = pfVar97 + 0x65;
    pfVar28 = pfVar97 + 0x66;
    pfVar29 = pfVar97 + 0x67;
    pfVar30 = pfVar97 + 0x68;
    pfVar31 = pfVar97 + 0x69;
    pfVar11 = pfVar97 + 0x6a;
    pfVar32 = pfVar97 + 0x6b;
    pfVar33 = pfVar97 + 0x6c;
    pfVar34 = pfVar97 + 0x6d;
    pfVar27 = pfVar97 + 0x6e;
    pfVar13 = pfVar97 + 0x6f;
    pfVar97 = pfVar97 + 0x80;
    pfVar38 = param_2 + -0x1f;
    pfVar39 = param_2 + -0x1e;
    pfVar40 = param_2 + -0x1d;
    pfVar41 = param_2 + -0x1c;
    pfVar43 = param_2 + -0x1b;
    pfVar44 = param_2 + -0x1a;
    pfVar45 = param_2 + -0x19;
    pfVar46 = param_2 + -0x18;
    pfVar47 = param_2 + -0x17;
    pfVar21 = param_2 + -0x16;
    pfVar48 = param_2 + -0x15;
    pfVar49 = param_2 + -0x14;
    pfVar50 = param_2 + -0x13;
    pfVar42 = param_2 + -0x12;
    pfVar20 = param_2 + -0x11;
    pfVar87 = param_2 + -0x30;
    pfVar54 = param_3 + -0x1f;
    pfVar56 = param_3 + -0x1e;
    pfVar37 = param_3 + -0x1d;
    pfVar58 = param_3 + -0x1c;
    pfVar59 = param_3 + -0x1b;
    pfVar60 = param_3 + -0x1a;
    pfVar61 = param_3 + -0x19;
    pfVar63 = param_3 + -0x18;
    pfVar64 = param_3 + -0x17;
    pfVar55 = param_3 + -0x16;
    pfVar65 = param_3 + -0x15;
    pfVar66 = param_3 + -0x14;
    pfVar62 = param_3 + -0x13;
    pfVar35 = param_3 + -0x12;
    pfVar36 = param_3 + -0x11;
    pfVar99 = param_3 + -0x30;
    pfVar72 = param_2 + -0x2f;
    pfVar73 = param_2 + -0x2e;
    pfVar74 = param_2 + -0x2d;
    pfVar75 = param_2 + -0x2c;
    pfVar76 = param_2 + -0x2b;
    pfVar77 = param_2 + -0x2a;
    pfVar78 = param_2 + -0x29;
    pfVar79 = param_2 + -0x28;
    pfVar80 = param_2 + -0x27;
    pfVar53 = param_2 + -0x26;
    pfVar81 = param_2 + -0x25;
    pfVar70 = param_2 + -0x24;
    pfVar57 = param_2 + -0x23;
    pfVar51 = param_2 + -0x22;
    pfVar52 = param_2 + -0x21;
    param_2 = param_2 + -0x40;
    pfVar85 = param_3 + -0x2f;
    pfVar71 = param_3 + -0x2e;
    pfVar86 = param_3 + -0x2d;
    pfVar93 = param_3 + -0x2c;
    pfVar94 = param_3 + -0x2b;
    pfVar95 = param_3 + -0x2a;
    pfVar96 = param_3 + -0x29;
    pfVar92 = param_3 + -0x28;
    pfVar91 = param_3 + -0x27;
    pfVar88 = param_3 + -0x26;
    pfVar90 = param_3 + -0x25;
    pfVar89 = param_3 + -0x24;
    pfVar67 = param_3 + -0x23;
    pfVar68 = param_3 + -0x22;
    pfVar69 = param_3 + -0x21;
    param_3 = param_3 + -0x40;
    fVar102 = *pfVar84 * *pfVar82 + *pfVar12 * *pfVar41 + *pfVar14 * *pfVar46 + *pfVar19 * *pfVar49
              + *pfVar3 * *pfVar38 + *pfVar6 * *pfVar43 + *pfVar15 * *pfVar47 + *pfVar17 * *pfVar50
              + *pfVar4 * *pfVar39 + *pfVar7 * *pfVar44 + *pfVar9 * *pfVar21 + *pfVar18 * *pfVar42 +
                *pfVar5 * *pfVar40 + *pfVar8 * *pfVar45 + *pfVar16 * *pfVar48 + *pfVar10 * *pfVar20;
    fVar104 = *pfVar84 * *pfVar98 + *pfVar12 * *pfVar58 + *pfVar14 * *pfVar63 + *pfVar19 * *pfVar66
              + *pfVar3 * *pfVar54 + *pfVar6 * *pfVar59 + *pfVar15 * *pfVar64 + *pfVar17 * *pfVar62
              + *pfVar4 * *pfVar56 + *pfVar7 * *pfVar60 + *pfVar9 * *pfVar55 + *pfVar18 * *pfVar35 +
                *pfVar5 * *pfVar37 + *pfVar8 * *pfVar61 + *pfVar16 * *pfVar65 + *pfVar10 * *pfVar36;
    fVar106 = *pfVar83 * *pfVar87 + *pfVar22 * *pfVar75 + *pfVar30 * *pfVar79 + *pfVar33 * *pfVar70
              + *pfVar25 * *pfVar72 + *pfVar26 * *pfVar76 + *pfVar31 * *pfVar80 +
                *pfVar34 * *pfVar57 +
              *pfVar24 * *pfVar73 + *pfVar28 * *pfVar77 + *pfVar11 * *pfVar53 + *pfVar27 * *pfVar51
              + *pfVar23 * *pfVar74 + *pfVar29 * *pfVar78 + *pfVar32 * *pfVar81 +
                *pfVar13 * *pfVar52;
    fVar108 = *pfVar83 * *pfVar99 + *pfVar22 * *pfVar93 + *pfVar30 * *pfVar92 + *pfVar33 * *pfVar89
              + *pfVar25 * *pfVar85 + *pfVar26 * *pfVar94 + *pfVar31 * *pfVar91 +
                *pfVar34 * *pfVar67 +
              *pfVar24 * *pfVar71 + *pfVar28 * *pfVar95 + *pfVar11 * *pfVar88 + *pfVar27 * *pfVar68
              + *pfVar23 * *pfVar86 + *pfVar29 * *pfVar96 + *pfVar32 * *pfVar90 +
                *pfVar13 * *pfVar69;
    iVar109 = iVar109 + (-(uint)(fVar101 < -32768.0) - (uint)(32767.0 < fVar101)) +
              (-(uint)(fVar102 < -32768.0) - (uint)(32767.0 < fVar102));
    iVar110 = iVar110 + (-(uint)(fVar103 < -32768.0) - (uint)(32767.0 < fVar103)) +
              (-(uint)(fVar104 < -32768.0) - (uint)(32767.0 < fVar104));
    iVar1 = CONCAT13(uVar114,CONCAT12(uVar113,CONCAT11(uVar112,uVar111))) +
            (-(uint)(fVar105 < -32768.0) - (uint)(32767.0 < fVar105)) +
            (-(uint)(fVar106 < -32768.0) - (uint)(32767.0 < fVar106));
    uVar111 = (undefined1)iVar1;
    uVar112 = (undefined1)((uint)iVar1 >> 8);
    uVar113 = (undefined1)((uint)iVar1 >> 0x10);
    uVar114 = (undefined1)((uint)iVar1 >> 0x18);
    iVar2 = CONCAT13(uVar118,CONCAT12(uVar117,CONCAT11(uVar116,uVar115))) +
            (-(uint)(fVar107 < -32768.0) - (uint)(32767.0 < fVar107)) +
            (-(uint)(fVar108 < -32768.0) - (uint)(32767.0 < fVar108));
    uVar115 = (undefined1)iVar2;
    uVar116 = (undefined1)((uint)iVar2 >> 8);
    uVar117 = (undefined1)((uint)iVar2 >> 0x10);
    uVar118 = (undefined1)((uint)iVar2 >> 0x18);
    param_4[4] = (int)(fVar102 * 65536.0);
    param_4[5] = (int)(fVar104 * 65536.0);
    param_4[6] = (int)(fVar106 * 65536.0);
    param_4[7] = (int)(fVar108 * 65536.0);
    param_4 = param_4 + 8;
    iVar100 = iVar100 + -1;
  } while (iVar100 != 0);
  return -(iVar1 + iVar109 +
          (int)(CONCAT17(uVar118,CONCAT16(uVar117,CONCAT15(uVar116,CONCAT14(uVar115,iVar1)))) >>
               0x20) + iVar110);
}

