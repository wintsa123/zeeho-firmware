// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00118a94
// address: 0x118a94
// body: available
// range: 0x118a94-0x118c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118a94(long param_1,float *param_2,float *param_3,float *param_4,long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar24;
  float *pfVar23;
  float *pfVar22;
  float *pfVar21;
  float *pfVar20;
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar14;
  float *pfVar13;
  float *pfVar12;
  float *pfVar11;
  float *pfVar10;
  float *pfVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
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
  
  pfVar25 = (float *)(param_1 + 0x40 + param_5 * -4);
  iVar26 = 4;
  do {
    fVar1 = *pfVar25;
    fVar2 = pfVar25[1];
    fVar3 = pfVar25[2];
    fVar4 = pfVar25[3];
    fVar5 = pfVar25[4];
    fVar6 = pfVar25[5];
    fVar7 = pfVar25[6];
    fVar8 = pfVar25[7];
    fVar27 = pfVar25[8];
    fVar28 = pfVar25[9];
    fVar29 = pfVar25[10];
    fVar30 = pfVar25[0xb];
    fVar31 = pfVar25[0xc];
    fVar32 = pfVar25[0xd];
    fVar33 = pfVar25[0xe];
    fVar34 = pfVar25[0xf];
    fVar35 = pfVar25[0x20];
    fVar36 = pfVar25[0x21];
    fVar37 = pfVar25[0x22];
    fVar38 = pfVar25[0x23];
    fVar39 = pfVar25[0x24];
    fVar40 = pfVar25[0x25];
    fVar41 = pfVar25[0x26];
    fVar42 = pfVar25[0x27];
    fVar43 = pfVar25[0x28];
    fVar44 = pfVar25[0x29];
    fVar45 = pfVar25[0x2a];
    fVar46 = pfVar25[0x2b];
    fVar47 = pfVar25[0x2c];
    fVar48 = pfVar25[0x2d];
    fVar49 = pfVar25[0x2e];
    fVar50 = pfVar25[0x2f];
    fVar83 = *param_3;
    fVar84 = param_3[1];
    fVar85 = param_3[2];
    fVar86 = param_3[3];
    fVar87 = param_3[4];
    fVar88 = param_3[5];
    fVar89 = param_3[6];
    fVar90 = param_3[7];
    fVar91 = param_3[8];
    fVar92 = param_3[9];
    fVar93 = param_3[10];
    fVar94 = param_3[0xb];
    fVar95 = param_3[0xc];
    fVar96 = param_3[0xd];
    fVar97 = param_3[0xe];
    fVar98 = param_3[0xf];
    fVar51 = param_2[0x10];
    fVar52 = param_2[0x11];
    fVar53 = param_2[0x12];
    fVar54 = param_2[0x13];
    fVar55 = param_2[0x14];
    fVar56 = param_2[0x15];
    fVar57 = param_2[0x16];
    fVar58 = param_2[0x17];
    fVar59 = param_2[0x18];
    fVar60 = param_2[0x19];
    fVar61 = param_2[0x1a];
    fVar62 = param_2[0x1b];
    fVar63 = param_2[0x1c];
    fVar64 = param_2[0x1d];
    fVar65 = param_2[0x1e];
    fVar66 = param_2[0x1f];
    pfVar9 = param_2 + 0x20;
    fVar67 = param_3[0x10];
    fVar68 = param_3[0x11];
    fVar69 = param_3[0x12];
    fVar70 = param_3[0x13];
    fVar71 = param_3[0x14];
    fVar72 = param_3[0x15];
    fVar73 = param_3[0x16];
    fVar74 = param_3[0x17];
    fVar75 = param_3[0x18];
    fVar76 = param_3[0x19];
    fVar77 = param_3[0x1a];
    fVar78 = param_3[0x1b];
    fVar79 = param_3[0x1c];
    fVar80 = param_3[0x1d];
    fVar81 = param_3[0x1e];
    fVar82 = param_3[0x1f];
    *param_4 = (fVar1 * *param_2 + fVar5 * param_2[4] + fVar27 * param_2[8] + fVar31 * param_2[0xc]
                + fVar2 * param_2[1] + fVar6 * param_2[5] + fVar28 * param_2[9] +
                  fVar32 * param_2[0xd] +
               fVar3 * param_2[2] + fVar7 * param_2[6] + fVar29 * param_2[10] +
               fVar33 * param_2[0xe] +
               fVar4 * param_2[3] + fVar8 * param_2[7] + fVar30 * param_2[0xb] +
               fVar34 * param_2[0xf]) * 3.0517578e-05;
    param_4[1] = (fVar1 * fVar83 + fVar5 * fVar87 + fVar27 * fVar91 + fVar31 * fVar95 +
                  fVar2 * fVar84 + fVar6 * fVar88 + fVar28 * fVar92 + fVar32 * fVar96 +
                 fVar3 * fVar85 + fVar7 * fVar89 + fVar29 * fVar93 + fVar33 * fVar97 +
                 fVar4 * fVar86 + fVar8 * fVar90 + fVar30 * fVar94 + fVar34 * fVar98) *
                 3.0517578e-05;
    param_4[2] = (fVar35 * fVar51 + fVar39 * fVar55 + fVar43 * fVar59 + fVar47 * fVar63 +
                  fVar36 * fVar52 + fVar40 * fVar56 + fVar44 * fVar60 + fVar48 * fVar64 +
                 fVar37 * fVar53 + fVar41 * fVar57 + fVar45 * fVar61 + fVar49 * fVar65 +
                 fVar38 * fVar54 + fVar42 * fVar58 + fVar46 * fVar62 + fVar50 * fVar66) *
                 3.0517578e-05;
    param_4[3] = (fVar35 * fVar67 + fVar39 * fVar71 + fVar43 * fVar75 + fVar47 * fVar79 +
                  fVar36 * fVar68 + fVar40 * fVar72 + fVar44 * fVar76 + fVar48 * fVar80 +
                 fVar37 * fVar69 + fVar41 * fVar73 + fVar45 * fVar77 + fVar49 * fVar81 +
                 fVar38 * fVar70 + fVar42 * fVar74 + fVar46 * fVar78 + fVar50 * fVar82) *
                 3.0517578e-05;
    fVar1 = pfVar25[0x40];
    fVar2 = pfVar25[0x41];
    fVar3 = pfVar25[0x42];
    fVar4 = pfVar25[0x43];
    fVar5 = pfVar25[0x44];
    fVar6 = pfVar25[0x45];
    fVar7 = pfVar25[0x46];
    fVar8 = pfVar25[0x47];
    fVar27 = pfVar25[0x48];
    fVar28 = pfVar25[0x49];
    fVar29 = pfVar25[0x4a];
    fVar30 = pfVar25[0x4b];
    fVar31 = pfVar25[0x4c];
    fVar32 = pfVar25[0x4d];
    fVar33 = pfVar25[0x4e];
    fVar34 = pfVar25[0x4f];
    fVar35 = pfVar25[0x60];
    fVar36 = pfVar25[0x61];
    fVar37 = pfVar25[0x62];
    fVar38 = pfVar25[99];
    fVar39 = pfVar25[100];
    fVar40 = pfVar25[0x65];
    fVar41 = pfVar25[0x66];
    fVar42 = pfVar25[0x67];
    fVar43 = pfVar25[0x68];
    fVar44 = pfVar25[0x69];
    fVar45 = pfVar25[0x6a];
    fVar46 = pfVar25[0x6b];
    fVar47 = pfVar25[0x6c];
    fVar48 = pfVar25[0x6d];
    fVar49 = pfVar25[0x6e];
    fVar50 = pfVar25[0x6f];
    pfVar25 = pfVar25 + 0x80;
    pfVar10 = param_2 + 0x21;
    pfVar11 = param_2 + 0x22;
    pfVar12 = param_2 + 0x23;
    pfVar13 = param_2 + 0x24;
    pfVar14 = param_2 + 0x25;
    pfVar15 = param_2 + 0x26;
    pfVar16 = param_2 + 0x27;
    pfVar17 = param_2 + 0x28;
    pfVar18 = param_2 + 0x29;
    pfVar19 = param_2 + 0x2a;
    pfVar20 = param_2 + 0x2b;
    pfVar21 = param_2 + 0x2c;
    pfVar22 = param_2 + 0x2d;
    pfVar23 = param_2 + 0x2e;
    pfVar24 = param_2 + 0x2f;
    fVar83 = param_3[0x20];
    fVar84 = param_3[0x21];
    fVar85 = param_3[0x22];
    fVar86 = param_3[0x23];
    fVar87 = param_3[0x24];
    fVar88 = param_3[0x25];
    fVar89 = param_3[0x26];
    fVar90 = param_3[0x27];
    fVar91 = param_3[0x28];
    fVar92 = param_3[0x29];
    fVar93 = param_3[0x2a];
    fVar94 = param_3[0x2b];
    fVar95 = param_3[0x2c];
    fVar96 = param_3[0x2d];
    fVar97 = param_3[0x2e];
    fVar98 = param_3[0x2f];
    fVar51 = param_2[0x30];
    fVar52 = param_2[0x31];
    fVar53 = param_2[0x32];
    fVar54 = param_2[0x33];
    fVar55 = param_2[0x34];
    fVar56 = param_2[0x35];
    fVar57 = param_2[0x36];
    fVar58 = param_2[0x37];
    fVar59 = param_2[0x38];
    fVar60 = param_2[0x39];
    fVar61 = param_2[0x3a];
    fVar62 = param_2[0x3b];
    fVar63 = param_2[0x3c];
    fVar64 = param_2[0x3d];
    fVar65 = param_2[0x3e];
    fVar66 = param_2[0x3f];
    param_2 = param_2 + 0x40;
    fVar67 = param_3[0x30];
    fVar68 = param_3[0x31];
    fVar69 = param_3[0x32];
    fVar70 = param_3[0x33];
    fVar71 = param_3[0x34];
    fVar72 = param_3[0x35];
    fVar73 = param_3[0x36];
    fVar74 = param_3[0x37];
    fVar75 = param_3[0x38];
    fVar76 = param_3[0x39];
    fVar77 = param_3[0x3a];
    fVar78 = param_3[0x3b];
    fVar79 = param_3[0x3c];
    fVar80 = param_3[0x3d];
    fVar81 = param_3[0x3e];
    fVar82 = param_3[0x3f];
    param_3 = param_3 + 0x40;
    param_4[4] = (fVar1 * *pfVar9 + fVar5 * *pfVar13 + fVar27 * *pfVar17 + fVar31 * *pfVar21 +
                  fVar2 * *pfVar10 + fVar6 * *pfVar14 + fVar28 * *pfVar18 + fVar32 * *pfVar22 +
                 fVar3 * *pfVar11 + fVar7 * *pfVar15 + fVar29 * *pfVar19 + fVar33 * *pfVar23 +
                 fVar4 * *pfVar12 + fVar8 * *pfVar16 + fVar30 * *pfVar20 + fVar34 * *pfVar24) *
                 3.0517578e-05;
    param_4[5] = (fVar1 * fVar83 + fVar5 * fVar87 + fVar27 * fVar91 + fVar31 * fVar95 +
                  fVar2 * fVar84 + fVar6 * fVar88 + fVar28 * fVar92 + fVar32 * fVar96 +
                 fVar3 * fVar85 + fVar7 * fVar89 + fVar29 * fVar93 + fVar33 * fVar97 +
                 fVar4 * fVar86 + fVar8 * fVar90 + fVar30 * fVar94 + fVar34 * fVar98) *
                 3.0517578e-05;
    param_4[6] = (fVar35 * fVar51 + fVar39 * fVar55 + fVar43 * fVar59 + fVar47 * fVar63 +
                  fVar36 * fVar52 + fVar40 * fVar56 + fVar44 * fVar60 + fVar48 * fVar64 +
                 fVar37 * fVar53 + fVar41 * fVar57 + fVar45 * fVar61 + fVar49 * fVar65 +
                 fVar38 * fVar54 + fVar42 * fVar58 + fVar46 * fVar62 + fVar50 * fVar66) *
                 3.0517578e-05;
    param_4[7] = (fVar35 * fVar67 + fVar39 * fVar71 + fVar43 * fVar75 + fVar47 * fVar79 +
                  fVar36 * fVar68 + fVar40 * fVar72 + fVar44 * fVar76 + fVar48 * fVar80 +
                 fVar37 * fVar69 + fVar41 * fVar73 + fVar45 * fVar77 + fVar49 * fVar81 +
                 fVar38 * fVar70 + fVar42 * fVar74 + fVar46 * fVar78 + fVar50 * fVar82) *
                 3.0517578e-05;
    param_4 = param_4 + 8;
    iVar26 = iVar26 + -1;
  } while (iVar26 != 0);
  iVar26 = 4;
  do {
    fVar1 = *pfVar25;
    fVar2 = pfVar25[1];
    fVar3 = pfVar25[2];
    fVar4 = pfVar25[3];
    fVar5 = pfVar25[4];
    fVar6 = pfVar25[5];
    fVar7 = pfVar25[6];
    fVar8 = pfVar25[7];
    fVar27 = pfVar25[8];
    fVar28 = pfVar25[9];
    fVar29 = pfVar25[10];
    fVar30 = pfVar25[0xb];
    fVar31 = pfVar25[0xc];
    fVar32 = pfVar25[0xd];
    fVar33 = pfVar25[0xe];
    fVar34 = pfVar25[0xf];
    fVar35 = pfVar25[0x20];
    fVar36 = pfVar25[0x21];
    fVar37 = pfVar25[0x22];
    fVar38 = pfVar25[0x23];
    fVar39 = pfVar25[0x24];
    fVar40 = pfVar25[0x25];
    fVar41 = pfVar25[0x26];
    fVar42 = pfVar25[0x27];
    fVar43 = pfVar25[0x28];
    fVar44 = pfVar25[0x29];
    fVar45 = pfVar25[0x2a];
    fVar46 = pfVar25[0x2b];
    fVar47 = pfVar25[0x2c];
    fVar48 = pfVar25[0x2d];
    fVar49 = pfVar25[0x2e];
    fVar50 = pfVar25[0x2f];
    fVar83 = *param_3;
    fVar84 = param_3[1];
    fVar85 = param_3[2];
    fVar86 = param_3[3];
    fVar87 = param_3[4];
    fVar88 = param_3[5];
    fVar89 = param_3[6];
    fVar90 = param_3[7];
    fVar91 = param_3[8];
    fVar92 = param_3[9];
    fVar93 = param_3[10];
    fVar94 = param_3[0xb];
    fVar95 = param_3[0xc];
    fVar96 = param_3[0xd];
    fVar97 = param_3[0xe];
    fVar98 = param_3[0xf];
    fVar51 = param_2[-0x10];
    fVar52 = param_2[-0xf];
    fVar53 = param_2[-0xe];
    fVar54 = param_2[-0xd];
    fVar55 = param_2[-0xc];
    fVar56 = param_2[-0xb];
    fVar57 = param_2[-10];
    fVar58 = param_2[-9];
    fVar59 = param_2[-8];
    fVar60 = param_2[-7];
    fVar61 = param_2[-6];
    fVar62 = param_2[-5];
    fVar63 = param_2[-4];
    fVar64 = param_2[-3];
    fVar65 = param_2[-2];
    fVar66 = param_2[-1];
    pfVar19 = param_2 + -0x20;
    fVar67 = param_3[-0x10];
    fVar68 = param_3[-0xf];
    fVar69 = param_3[-0xe];
    fVar70 = param_3[-0xd];
    fVar71 = param_3[-0xc];
    fVar72 = param_3[-0xb];
    fVar73 = param_3[-10];
    fVar74 = param_3[-9];
    fVar75 = param_3[-8];
    fVar76 = param_3[-7];
    fVar77 = param_3[-6];
    fVar78 = param_3[-5];
    fVar79 = param_3[-4];
    fVar80 = param_3[-3];
    fVar81 = param_3[-2];
    fVar82 = param_3[-1];
    *param_4 = (fVar1 * *param_2 + fVar5 * param_2[4] + fVar27 * param_2[8] + fVar31 * param_2[0xc]
                + fVar2 * param_2[1] + fVar6 * param_2[5] + fVar28 * param_2[9] +
                  fVar32 * param_2[0xd] +
               fVar3 * param_2[2] + fVar7 * param_2[6] + fVar29 * param_2[10] +
               fVar33 * param_2[0xe] +
               fVar4 * param_2[3] + fVar8 * param_2[7] + fVar30 * param_2[0xb] +
               fVar34 * param_2[0xf]) * 3.0517578e-05;
    param_4[1] = (fVar1 * fVar83 + fVar5 * fVar87 + fVar27 * fVar91 + fVar31 * fVar95 +
                  fVar2 * fVar84 + fVar6 * fVar88 + fVar28 * fVar92 + fVar32 * fVar96 +
                 fVar3 * fVar85 + fVar7 * fVar89 + fVar29 * fVar93 + fVar33 * fVar97 +
                 fVar4 * fVar86 + fVar8 * fVar90 + fVar30 * fVar94 + fVar34 * fVar98) *
                 3.0517578e-05;
    param_4[2] = (fVar35 * fVar51 + fVar39 * fVar55 + fVar43 * fVar59 + fVar47 * fVar63 +
                  fVar36 * fVar52 + fVar40 * fVar56 + fVar44 * fVar60 + fVar48 * fVar64 +
                 fVar37 * fVar53 + fVar41 * fVar57 + fVar45 * fVar61 + fVar49 * fVar65 +
                 fVar38 * fVar54 + fVar42 * fVar58 + fVar46 * fVar62 + fVar50 * fVar66) *
                 3.0517578e-05;
    param_4[3] = (fVar35 * fVar67 + fVar39 * fVar71 + fVar43 * fVar75 + fVar47 * fVar79 +
                  fVar36 * fVar68 + fVar40 * fVar72 + fVar44 * fVar76 + fVar48 * fVar80 +
                 fVar37 * fVar69 + fVar41 * fVar73 + fVar45 * fVar77 + fVar49 * fVar81 +
                 fVar38 * fVar70 + fVar42 * fVar74 + fVar46 * fVar78 + fVar50 * fVar82) *
                 3.0517578e-05;
    fVar1 = pfVar25[0x40];
    fVar2 = pfVar25[0x41];
    fVar3 = pfVar25[0x42];
    fVar4 = pfVar25[0x43];
    fVar5 = pfVar25[0x44];
    fVar6 = pfVar25[0x45];
    fVar7 = pfVar25[0x46];
    fVar8 = pfVar25[0x47];
    fVar27 = pfVar25[0x48];
    fVar28 = pfVar25[0x49];
    fVar29 = pfVar25[0x4a];
    fVar30 = pfVar25[0x4b];
    fVar31 = pfVar25[0x4c];
    fVar32 = pfVar25[0x4d];
    fVar33 = pfVar25[0x4e];
    fVar34 = pfVar25[0x4f];
    fVar35 = pfVar25[0x60];
    fVar36 = pfVar25[0x61];
    fVar37 = pfVar25[0x62];
    fVar38 = pfVar25[99];
    fVar39 = pfVar25[100];
    fVar40 = pfVar25[0x65];
    fVar41 = pfVar25[0x66];
    fVar42 = pfVar25[0x67];
    fVar43 = pfVar25[0x68];
    fVar44 = pfVar25[0x69];
    fVar45 = pfVar25[0x6a];
    fVar46 = pfVar25[0x6b];
    fVar47 = pfVar25[0x6c];
    fVar48 = pfVar25[0x6d];
    fVar49 = pfVar25[0x6e];
    fVar50 = pfVar25[0x6f];
    pfVar25 = pfVar25 + 0x80;
    pfVar11 = param_2 + -0x1f;
    pfVar12 = param_2 + -0x1e;
    pfVar13 = param_2 + -0x1d;
    pfVar14 = param_2 + -0x1c;
    pfVar9 = param_2 + -0x1b;
    pfVar15 = param_2 + -0x1a;
    pfVar16 = param_2 + -0x19;
    pfVar17 = param_2 + -0x18;
    pfVar18 = param_2 + -0x17;
    pfVar20 = param_2 + -0x16;
    pfVar21 = param_2 + -0x15;
    pfVar22 = param_2 + -0x14;
    pfVar23 = param_2 + -0x13;
    pfVar24 = param_2 + -0x12;
    pfVar10 = param_2 + -0x11;
    fVar83 = param_3[-0x20];
    fVar84 = param_3[-0x1f];
    fVar85 = param_3[-0x1e];
    fVar86 = param_3[-0x1d];
    fVar87 = param_3[-0x1c];
    fVar88 = param_3[-0x1b];
    fVar89 = param_3[-0x1a];
    fVar90 = param_3[-0x19];
    fVar91 = param_3[-0x18];
    fVar92 = param_3[-0x17];
    fVar93 = param_3[-0x16];
    fVar94 = param_3[-0x15];
    fVar95 = param_3[-0x14];
    fVar96 = param_3[-0x13];
    fVar97 = param_3[-0x12];
    fVar98 = param_3[-0x11];
    fVar51 = param_2[-0x30];
    fVar52 = param_2[-0x2f];
    fVar53 = param_2[-0x2e];
    fVar54 = param_2[-0x2d];
    fVar55 = param_2[-0x2c];
    fVar56 = param_2[-0x2b];
    fVar57 = param_2[-0x2a];
    fVar58 = param_2[-0x29];
    fVar59 = param_2[-0x28];
    fVar60 = param_2[-0x27];
    fVar61 = param_2[-0x26];
    fVar62 = param_2[-0x25];
    fVar63 = param_2[-0x24];
    fVar64 = param_2[-0x23];
    fVar65 = param_2[-0x22];
    fVar66 = param_2[-0x21];
    param_2 = param_2 + -0x40;
    fVar67 = param_3[-0x30];
    fVar68 = param_3[-0x2f];
    fVar69 = param_3[-0x2e];
    fVar70 = param_3[-0x2d];
    fVar71 = param_3[-0x2c];
    fVar72 = param_3[-0x2b];
    fVar73 = param_3[-0x2a];
    fVar74 = param_3[-0x29];
    fVar75 = param_3[-0x28];
    fVar76 = param_3[-0x27];
    fVar77 = param_3[-0x26];
    fVar78 = param_3[-0x25];
    fVar79 = param_3[-0x24];
    fVar80 = param_3[-0x23];
    fVar81 = param_3[-0x22];
    fVar82 = param_3[-0x21];
    param_3 = param_3 + -0x40;
    param_4[4] = (fVar1 * *pfVar19 + fVar5 * *pfVar14 + fVar27 * *pfVar17 + fVar31 * *pfVar22 +
                  fVar2 * *pfVar11 + fVar6 * *pfVar9 + fVar28 * *pfVar18 + fVar32 * *pfVar23 +
                 fVar3 * *pfVar12 + fVar7 * *pfVar15 + fVar29 * *pfVar20 + fVar33 * *pfVar24 +
                 fVar4 * *pfVar13 + fVar8 * *pfVar16 + fVar30 * *pfVar21 + fVar34 * *pfVar10) *
                 3.0517578e-05;
    param_4[5] = (fVar1 * fVar83 + fVar5 * fVar87 + fVar27 * fVar91 + fVar31 * fVar95 +
                  fVar2 * fVar84 + fVar6 * fVar88 + fVar28 * fVar92 + fVar32 * fVar96 +
                 fVar3 * fVar85 + fVar7 * fVar89 + fVar29 * fVar93 + fVar33 * fVar97 +
                 fVar4 * fVar86 + fVar8 * fVar90 + fVar30 * fVar94 + fVar34 * fVar98) *
                 3.0517578e-05;
    param_4[6] = (fVar35 * fVar51 + fVar39 * fVar55 + fVar43 * fVar59 + fVar47 * fVar63 +
                  fVar36 * fVar52 + fVar40 * fVar56 + fVar44 * fVar60 + fVar48 * fVar64 +
                 fVar37 * fVar53 + fVar41 * fVar57 + fVar45 * fVar61 + fVar49 * fVar65 +
                 fVar38 * fVar54 + fVar42 * fVar58 + fVar46 * fVar62 + fVar50 * fVar66) *
                 3.0517578e-05;
    param_4[7] = (fVar35 * fVar67 + fVar39 * fVar71 + fVar43 * fVar75 + fVar47 * fVar79 +
                  fVar36 * fVar68 + fVar40 * fVar72 + fVar44 * fVar76 + fVar48 * fVar80 +
                 fVar37 * fVar69 + fVar41 * fVar73 + fVar45 * fVar77 + fVar49 * fVar81 +
                 fVar38 * fVar70 + fVar42 * fVar74 + fVar46 * fVar78 + fVar50 * fVar82) *
                 3.0517578e-05;
    param_4 = param_4 + 8;
    iVar26 = iVar26 + -1;
  } while (iVar26 != 0);
  return 0;
}

