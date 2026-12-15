// 功能：功能未能确认；可见对 NEON_sqrshrn 的调用。
// rea decompile_all
// name: FUN_00119280
// address: 0x119280
// body: available
// range: 0x119280-0x1193db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00119280(long param_1,short *param_2,undefined2 *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined6 uVar3;
  undefined6 uVar4;
  undefined8 uVar5;
  undefined6 uVar6;
  undefined8 uVar7;
  undefined6 uVar8;
  undefined6 uVar9;
  undefined8 uVar10;
  undefined6 uVar11;
  undefined8 uVar12;
  undefined6 uVar13;
  undefined8 uVar14;
  undefined6 uVar15;
  undefined6 uVar16;
  short sVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  short *psVar26;
  short *psVar27;
  short *psVar28;
  short *psVar29;
  short *psVar30;
  short *psVar31;
  short *psVar32;
  short *psVar39;
  short *psVar38;
  short *psVar37;
  short *psVar36;
  short *psVar35;
  short *psVar34;
  short *psVar33;
  short *psVar44;
  short *psVar43;
  short *psVar42;
  short *psVar41;
  short *psVar40;
  short *psVar51;
  short *psVar50;
  short *psVar49;
  short *psVar48;
  short *psVar47;
  short *psVar46;
  short *psVar45;
  short *psVar71;
  short *psVar70;
  short *psVar69;
  short *psVar68;
  short *psVar67;
  short *psVar66;
  short *psVar65;
  short *psVar64;
  short *psVar63;
  short *psVar62;
  short *psVar61;
  short *psVar60;
  short *psVar59;
  short *psVar58;
  short *psVar57;
  short *psVar56;
  short *psVar55;
  short *psVar54;
  short *psVar53;
  short *psVar52;
  short *psVar90;
  short *psVar89;
  short *psVar88;
  short *psVar87;
  short *psVar86;
  short *psVar85;
  short *psVar84;
  short *psVar83;
  short *psVar82;
  short *psVar81;
  short *psVar80;
  short *psVar79;
  short *psVar78;
  short *psVar77;
  short *psVar76;
  short *psVar75;
  short *psVar74;
  short *psVar73;
  short *psVar72;
  short *psVar91;
  short *psVar92;
  short *psVar93;
  int iVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined8 uVar97;
  short sVar98;
  int iVar99;
  int iVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  
  psVar91 = (short *)(param_1 + 0x20 + param_4 * -2);
  iVar99 = 0;
  iVar100 = 0;
  uVar101 = 0;
  uVar102 = 0;
  uVar103 = 0;
  uVar104 = 0;
  uVar105 = 0;
  uVar106 = 0;
  uVar107 = 0;
  uVar108 = 0;
  iVar94 = 4;
  do {
    sVar17 = *psVar91;
    psVar18 = psVar91 + 1;
    psVar19 = psVar91 + 2;
    psVar20 = psVar91 + 3;
    psVar21 = psVar91 + 4;
    psVar22 = psVar91 + 5;
    psVar23 = psVar91 + 6;
    psVar24 = psVar91 + 7;
    psVar32 = psVar91 + 8;
    psVar25 = psVar91 + 9;
    psVar26 = psVar91 + 10;
    psVar27 = psVar91 + 0xb;
    psVar28 = psVar91 + 0xc;
    psVar29 = psVar91 + 0xd;
    psVar30 = psVar91 + 0xe;
    psVar31 = psVar91 + 0xf;
    psVar92 = psVar91 + 0x20;
    psVar33 = psVar91 + 0x21;
    psVar34 = psVar91 + 0x22;
    psVar35 = psVar91 + 0x23;
    uVar97 = *(undefined8 *)(psVar91 + 0x24);
    psVar36 = psVar91 + 0x28;
    psVar37 = psVar91 + 0x29;
    psVar38 = psVar91 + 0x2a;
    psVar39 = psVar91 + 0x2b;
    uVar10 = *(undefined8 *)(psVar91 + 0x2c);
    uVar16 = *(undefined6 *)(psVar91 + 0x40);
    psVar40 = psVar91 + 0x43;
    uVar5 = *(undefined8 *)(psVar91 + 0x44);
    psVar41 = psVar91 + 0x48;
    psVar42 = psVar91 + 0x49;
    psVar43 = psVar91 + 0x4a;
    psVar44 = psVar91 + 0x4b;
    uVar12 = *(undefined8 *)(psVar91 + 0x4c);
    psVar93 = psVar91 + 0x60;
    psVar45 = psVar91 + 0x61;
    psVar46 = psVar91 + 0x62;
    psVar47 = psVar91 + 99;
    uVar7 = *(undefined8 *)(psVar91 + 100);
    psVar48 = psVar91 + 0x68;
    psVar49 = psVar91 + 0x69;
    psVar50 = psVar91 + 0x6a;
    psVar51 = psVar91 + 0x6b;
    uVar14 = *(undefined8 *)(psVar91 + 0x6c);
    psVar91 = psVar91 + 0x80;
    sVar98 = *param_2;
    psVar52 = param_2 + 1;
    psVar53 = param_2 + 2;
    psVar54 = param_2 + 3;
    uVar3 = *(undefined6 *)(param_2 + 4);
    psVar55 = param_2 + 7;
    psVar56 = param_2 + 8;
    psVar57 = param_2 + 9;
    psVar58 = param_2 + 10;
    psVar59 = param_2 + 0xb;
    uVar9 = *(undefined6 *)(param_2 + 0xc);
    psVar60 = param_2 + 0xf;
    psVar61 = param_2 + 0x10;
    psVar62 = param_2 + 0x11;
    psVar63 = param_2 + 0x12;
    psVar64 = param_2 + 0x13;
    uVar4 = *(undefined6 *)(param_2 + 0x14);
    psVar65 = param_2 + 0x17;
    psVar66 = param_2 + 0x18;
    psVar67 = param_2 + 0x19;
    psVar68 = param_2 + 0x1a;
    psVar69 = param_2 + 0x1b;
    uVar11 = *(undefined6 *)(param_2 + 0x1c);
    psVar70 = param_2 + 0x1f;
    psVar71 = param_2 + 0x20;
    psVar72 = param_2 + 0x21;
    psVar73 = param_2 + 0x22;
    psVar74 = param_2 + 0x23;
    uVar6 = *(undefined6 *)(param_2 + 0x24);
    psVar75 = param_2 + 0x27;
    psVar76 = param_2 + 0x28;
    psVar77 = param_2 + 0x29;
    psVar78 = param_2 + 0x2a;
    psVar79 = param_2 + 0x2b;
    uVar13 = *(undefined6 *)(param_2 + 0x2c);
    psVar80 = param_2 + 0x2f;
    psVar81 = param_2 + 0x30;
    psVar82 = param_2 + 0x31;
    psVar83 = param_2 + 0x32;
    psVar84 = param_2 + 0x33;
    uVar8 = *(undefined6 *)(param_2 + 0x34);
    psVar85 = param_2 + 0x37;
    psVar86 = param_2 + 0x38;
    psVar87 = param_2 + 0x39;
    psVar88 = param_2 + 0x3a;
    psVar89 = param_2 + 0x3b;
    uVar15 = *(undefined6 *)(param_2 + 0x3c);
    psVar90 = param_2 + 0x3f;
    param_2 = param_2 + 0x40;
    auVar95._0_4_ =
         (int)sVar17 * (int)sVar98 + (int)*psVar21 * (int)(short)uVar3 +
         (int)*psVar32 * (int)*psVar56 + (int)*psVar28 * (int)(short)uVar9 +
         (int)*psVar18 * (int)*psVar52 + (int)*psVar22 * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)*psVar25 * (int)*psVar57 + (int)*psVar29 * (int)(short)((uint6)uVar9 >> 0x10) +
         (int)*psVar19 * (int)*psVar53 + (int)*psVar23 * (int)(short)((uint6)uVar3 >> 0x20) +
         (int)*psVar26 * (int)*psVar58 + (int)*psVar30 * (int)(short)((uint6)uVar9 >> 0x20) +
         (int)*psVar20 * (int)*psVar54 + (int)*psVar24 * (int)*psVar55 +
         (int)*psVar27 * (int)*psVar59 + (int)*psVar31 * (int)*psVar60;
    auVar95._4_4_ =
         (int)*psVar92 * (int)*psVar61 + (int)(short)uVar97 * (int)(short)uVar4 +
         (int)*psVar36 * (int)*psVar66 + (int)(short)uVar10 * (int)(short)uVar11 +
         (int)*psVar33 * (int)*psVar62 +
         (int)(short)((ulong)uVar97 >> 0x10) * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)*psVar37 * (int)*psVar67 +
         (int)(short)((ulong)uVar10 >> 0x10) * (int)(short)((uint6)uVar11 >> 0x10) +
         (int)*psVar34 * (int)*psVar63 +
         (int)(short)((ulong)uVar97 >> 0x20) * (int)(short)((uint6)uVar4 >> 0x20) +
         (int)*psVar38 * (int)*psVar68 +
         (int)(short)((ulong)uVar10 >> 0x20) * (int)(short)((uint6)uVar11 >> 0x20) +
         (int)*psVar35 * (int)*psVar64 + (int)(short)((ulong)uVar97 >> 0x30) * (int)*psVar65 +
         (int)*psVar39 * (int)*psVar69 + (int)(short)((ulong)uVar10 >> 0x30) * (int)*psVar70;
    auVar95._8_4_ =
         (int)(short)uVar16 * (int)*psVar71 + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)*psVar41 * (int)*psVar76 + (int)(short)uVar12 * (int)(short)uVar13 +
         (int)(short)((uint6)uVar16 >> 0x10) * (int)*psVar72 +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)*psVar42 * (int)*psVar77 +
         (int)(short)((ulong)uVar12 >> 0x10) * (int)(short)((uint6)uVar13 >> 0x10) +
         (int)(short)((uint6)uVar16 >> 0x20) * (int)*psVar73 +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)*psVar43 * (int)*psVar78 +
         (int)(short)((ulong)uVar12 >> 0x20) * (int)(short)((uint6)uVar13 >> 0x20) +
         (int)*psVar40 * (int)*psVar74 + (int)(short)((ulong)uVar5 >> 0x30) * (int)*psVar75 +
         (int)*psVar44 * (int)*psVar79 + (int)(short)((ulong)uVar12 >> 0x30) * (int)*psVar80;
    auVar95._12_4_ =
         (int)*psVar93 * (int)*psVar81 + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)*psVar48 * (int)*psVar86 + (int)(short)uVar14 * (int)(short)uVar15 +
         (int)*psVar45 * (int)*psVar82 +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)*psVar49 * (int)*psVar87 +
         (int)(short)((ulong)uVar14 >> 0x10) * (int)(short)((uint6)uVar15 >> 0x10) +
         (int)*psVar46 * (int)*psVar83 +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)*psVar50 * (int)*psVar88 +
         (int)(short)((ulong)uVar14 >> 0x20) * (int)(short)((uint6)uVar15 >> 0x20) +
         (int)*psVar47 * (int)*psVar84 + (int)(short)((ulong)uVar7 >> 0x30) * (int)*psVar85 +
         (int)*psVar51 * (int)*psVar89 + (int)(short)((ulong)uVar14 >> 0x30) * (int)*psVar90;
    uVar97 = NEON_sqrshrn(CONCAT26(param_3[6],CONCAT24(param_3[4],CONCAT22(param_3[2],*param_3))),
                          auVar95,0xd,4);
    iVar99 = iVar99 + (-(uint)(auVar95._0_4_ < -0x8000) - (uint)(0x7fff < auVar95._0_4_));
    iVar100 = iVar100 + (-(uint)(auVar95._4_4_ < -0x8000) - (uint)(0x7fff < auVar95._4_4_));
    iVar1 = CONCAT13(uVar104,CONCAT12(uVar103,CONCAT11(uVar102,uVar101))) +
            (-(uint)(auVar95._8_4_ < -0x8000) - (uint)(0x7fff < auVar95._8_4_));
    uVar101 = (undefined1)iVar1;
    uVar102 = (undefined1)((uint)iVar1 >> 8);
    uVar103 = (undefined1)((uint)iVar1 >> 0x10);
    uVar104 = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = CONCAT13(uVar108,CONCAT12(uVar107,CONCAT11(uVar106,uVar105))) +
            (-(uint)(auVar95._12_4_ < -0x8000) - (uint)(0x7fff < auVar95._12_4_));
    uVar105 = (undefined1)iVar1;
    uVar106 = (undefined1)((uint)iVar1 >> 8);
    uVar107 = (undefined1)((uint)iVar1 >> 0x10);
    uVar108 = (undefined1)((uint)iVar1 >> 0x18);
    *param_3 = (short)uVar97;
    param_3[1] = param_3[1];
    param_3[2] = (short)((ulong)uVar97 >> 0x10);
    param_3[3] = param_3[3];
    param_3[4] = (short)((ulong)uVar97 >> 0x20);
    param_3[5] = param_3[5];
    param_3[6] = (short)((ulong)uVar97 >> 0x30);
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar94 = iVar94 + -1;
  } while (iVar94 != 0);
  iVar94 = 4;
  do {
    sVar17 = *psVar91;
    psVar18 = psVar91 + 1;
    psVar19 = psVar91 + 2;
    psVar20 = psVar91 + 3;
    psVar21 = psVar91 + 4;
    psVar22 = psVar91 + 5;
    psVar23 = psVar91 + 6;
    psVar24 = psVar91 + 7;
    psVar32 = psVar91 + 8;
    psVar25 = psVar91 + 9;
    psVar26 = psVar91 + 10;
    psVar27 = psVar91 + 0xb;
    psVar28 = psVar91 + 0xc;
    psVar29 = psVar91 + 0xd;
    psVar30 = psVar91 + 0xe;
    psVar31 = psVar91 + 0xf;
    psVar73 = psVar91 + 0x20;
    psVar35 = psVar91 + 0x21;
    psVar34 = psVar91 + 0x22;
    psVar33 = psVar91 + 0x23;
    uVar97 = *(undefined8 *)(psVar91 + 0x24);
    psVar38 = psVar91 + 0x28;
    psVar36 = psVar91 + 0x29;
    psVar39 = psVar91 + 0x2a;
    psVar37 = psVar91 + 0x2b;
    uVar10 = *(undefined8 *)(psVar91 + 0x2c);
    uVar16 = *(undefined6 *)(psVar91 + 0x40);
    psVar44 = psVar91 + 0x43;
    uVar5 = *(undefined8 *)(psVar91 + 0x44);
    psVar43 = psVar91 + 0x48;
    psVar42 = psVar91 + 0x49;
    psVar41 = psVar91 + 0x4a;
    psVar40 = psVar91 + 0x4b;
    uVar12 = *(undefined8 *)(psVar91 + 0x4c);
    psVar72 = psVar91 + 0x60;
    psVar45 = psVar91 + 0x61;
    psVar46 = psVar91 + 0x62;
    psVar47 = psVar91 + 99;
    uVar7 = *(undefined8 *)(psVar91 + 100);
    psVar51 = psVar91 + 0x68;
    psVar48 = psVar91 + 0x69;
    psVar49 = psVar91 + 0x6a;
    psVar50 = psVar91 + 0x6b;
    uVar14 = *(undefined8 *)(psVar91 + 0x6c);
    psVar91 = psVar91 + 0x80;
    sVar98 = *param_2;
    psVar60 = param_2 + 1;
    psVar59 = param_2 + 2;
    psVar58 = param_2 + 3;
    uVar3 = *(undefined6 *)(param_2 + 4);
    psVar52 = param_2 + 7;
    psVar56 = param_2 + 8;
    psVar55 = param_2 + 9;
    psVar57 = param_2 + 10;
    psVar54 = param_2 + 0xb;
    uVar9 = *(undefined6 *)(param_2 + 0xc);
    psVar53 = param_2 + 0xf;
    psVar75 = param_2 + -0x10;
    psVar69 = param_2 + -0xf;
    psVar68 = param_2 + -0xe;
    psVar67 = param_2 + -0xd;
    uVar4 = *(undefined6 *)(param_2 + -0xc);
    psVar66 = param_2 + -9;
    psVar65 = param_2 + -8;
    psVar64 = param_2 + -7;
    psVar61 = param_2 + -6;
    psVar63 = param_2 + -5;
    uVar11 = *(undefined6 *)(param_2 + -4);
    psVar62 = param_2 + -1;
    psVar92 = param_2 + -0x20;
    psVar76 = param_2 + -0x1f;
    psVar80 = param_2 + -0x1e;
    psVar90 = param_2 + -0x1d;
    uVar6 = *(undefined6 *)(param_2 + -0x1c);
    psVar82 = param_2 + -0x19;
    psVar77 = param_2 + -0x18;
    psVar89 = param_2 + -0x17;
    psVar78 = param_2 + -0x16;
    psVar70 = param_2 + -0x15;
    uVar13 = *(undefined6 *)(param_2 + -0x14);
    psVar71 = param_2 + -0x11;
    psVar93 = param_2 + -0x30;
    psVar74 = param_2 + -0x2f;
    psVar81 = param_2 + -0x2e;
    psVar83 = param_2 + -0x2d;
    uVar8 = *(undefined6 *)(param_2 + -0x2c);
    psVar79 = param_2 + -0x29;
    psVar84 = param_2 + -0x28;
    psVar85 = param_2 + -0x27;
    psVar86 = param_2 + -0x26;
    psVar88 = param_2 + -0x25;
    uVar15 = *(undefined6 *)(param_2 + -0x24);
    psVar87 = param_2 + -0x21;
    param_2 = param_2 + -0x40;
    auVar96._0_4_ =
         (int)sVar17 * (int)sVar98 + (int)*psVar21 * (int)(short)uVar3 +
         (int)*psVar32 * (int)*psVar56 + (int)*psVar28 * (int)(short)uVar9 +
         (int)*psVar18 * (int)*psVar60 + (int)*psVar22 * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)*psVar25 * (int)*psVar55 + (int)*psVar29 * (int)(short)((uint6)uVar9 >> 0x10) +
         (int)*psVar19 * (int)*psVar59 + (int)*psVar23 * (int)(short)((uint6)uVar3 >> 0x20) +
         (int)*psVar26 * (int)*psVar57 + (int)*psVar30 * (int)(short)((uint6)uVar9 >> 0x20) +
         (int)*psVar20 * (int)*psVar58 + (int)*psVar24 * (int)*psVar52 +
         (int)*psVar27 * (int)*psVar54 + (int)*psVar31 * (int)*psVar53;
    auVar96._4_4_ =
         (int)*psVar73 * (int)*psVar75 + (int)(short)uVar97 * (int)(short)uVar4 +
         (int)*psVar38 * (int)*psVar65 + (int)(short)uVar10 * (int)(short)uVar11 +
         (int)*psVar35 * (int)*psVar69 +
         (int)(short)((ulong)uVar97 >> 0x10) * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)*psVar36 * (int)*psVar64 +
         (int)(short)((ulong)uVar10 >> 0x10) * (int)(short)((uint6)uVar11 >> 0x10) +
         (int)*psVar34 * (int)*psVar68 +
         (int)(short)((ulong)uVar97 >> 0x20) * (int)(short)((uint6)uVar4 >> 0x20) +
         (int)*psVar39 * (int)*psVar61 +
         (int)(short)((ulong)uVar10 >> 0x20) * (int)(short)((uint6)uVar11 >> 0x20) +
         (int)*psVar33 * (int)*psVar67 + (int)(short)((ulong)uVar97 >> 0x30) * (int)*psVar66 +
         (int)*psVar37 * (int)*psVar63 + (int)(short)((ulong)uVar10 >> 0x30) * (int)*psVar62;
    auVar96._8_4_ =
         (int)(short)uVar16 * (int)*psVar92 + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)*psVar43 * (int)*psVar77 + (int)(short)uVar12 * (int)(short)uVar13 +
         (int)(short)((uint6)uVar16 >> 0x10) * (int)*psVar76 +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)*psVar42 * (int)*psVar89 +
         (int)(short)((ulong)uVar12 >> 0x10) * (int)(short)((uint6)uVar13 >> 0x10) +
         (int)(short)((uint6)uVar16 >> 0x20) * (int)*psVar80 +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)*psVar41 * (int)*psVar78 +
         (int)(short)((ulong)uVar12 >> 0x20) * (int)(short)((uint6)uVar13 >> 0x20) +
         (int)*psVar44 * (int)*psVar90 + (int)(short)((ulong)uVar5 >> 0x30) * (int)*psVar82 +
         (int)*psVar40 * (int)*psVar70 + (int)(short)((ulong)uVar12 >> 0x30) * (int)*psVar71;
    auVar96._12_4_ =
         (int)*psVar72 * (int)*psVar93 + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)*psVar51 * (int)*psVar84 + (int)(short)uVar14 * (int)(short)uVar15 +
         (int)*psVar45 * (int)*psVar74 +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)*psVar48 * (int)*psVar85 +
         (int)(short)((ulong)uVar14 >> 0x10) * (int)(short)((uint6)uVar15 >> 0x10) +
         (int)*psVar46 * (int)*psVar81 +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)*psVar49 * (int)*psVar86 +
         (int)(short)((ulong)uVar14 >> 0x20) * (int)(short)((uint6)uVar15 >> 0x20) +
         (int)*psVar47 * (int)*psVar83 + (int)(short)((ulong)uVar7 >> 0x30) * (int)*psVar79 +
         (int)*psVar50 * (int)*psVar88 + (int)(short)((ulong)uVar14 >> 0x30) * (int)*psVar87;
    uVar97 = NEON_sqrshrn(CONCAT26(param_3[6],CONCAT24(param_3[4],CONCAT22(param_3[2],*param_3))),
                          auVar96,0xd,4);
    iVar99 = iVar99 + (-(uint)(auVar96._0_4_ < -0x8000) - (uint)(0x7fff < auVar96._0_4_));
    iVar100 = iVar100 + (-(uint)(auVar96._4_4_ < -0x8000) - (uint)(0x7fff < auVar96._4_4_));
    iVar1 = CONCAT13(uVar104,CONCAT12(uVar103,CONCAT11(uVar102,uVar101))) +
            (-(uint)(auVar96._8_4_ < -0x8000) - (uint)(0x7fff < auVar96._8_4_));
    uVar101 = (undefined1)iVar1;
    uVar102 = (undefined1)((uint)iVar1 >> 8);
    uVar103 = (undefined1)((uint)iVar1 >> 0x10);
    uVar104 = (undefined1)((uint)iVar1 >> 0x18);
    iVar2 = CONCAT13(uVar108,CONCAT12(uVar107,CONCAT11(uVar106,uVar105))) +
            (-(uint)(auVar96._12_4_ < -0x8000) - (uint)(0x7fff < auVar96._12_4_));
    uVar105 = (undefined1)iVar2;
    uVar106 = (undefined1)((uint)iVar2 >> 8);
    uVar107 = (undefined1)((uint)iVar2 >> 0x10);
    uVar108 = (undefined1)((uint)iVar2 >> 0x18);
    *param_3 = (short)uVar97;
    param_3[1] = param_3[1];
    param_3[2] = (short)((ulong)uVar97 >> 0x10);
    param_3[3] = param_3[3];
    param_3[4] = (short)((ulong)uVar97 >> 0x20);
    param_3[5] = param_3[5];
    param_3[6] = (short)((ulong)uVar97 >> 0x30);
    param_3[7] = param_3[7];
    param_3 = param_3 + 8;
    iVar94 = iVar94 + -1;
  } while (iVar94 != 0);
  return -(iVar1 + iVar99 +
          (int)(CONCAT17(uVar108,CONCAT16(uVar107,CONCAT15(uVar106,CONCAT14(uVar105,iVar1)))) >>
               0x20) + iVar100);
}

