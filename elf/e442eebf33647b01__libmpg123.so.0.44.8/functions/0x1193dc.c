// 功能：功能未能确认；可见对 NEON_sqrshrn、NEON_sqrshrn2 的调用。
// rea decompile_all
// name: FUN_001193dc
// address: 0x1193dc
// body: available
// range: 0x1193dc-0x119607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001193dc(long param_1,short *param_2,short *param_3,undefined4 *param_4,long param_5)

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
  undefined6 uVar10;
  undefined8 uVar11;
  undefined6 uVar12;
  undefined8 uVar13;
  undefined6 uVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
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
  short *psVar38;
  short *psVar37;
  short *psVar36;
  short *psVar35;
  short *psVar34;
  short *psVar33;
  short *psVar32;
  short *psVar57;
  short *psVar56;
  short *psVar55;
  short *psVar54;
  short *psVar53;
  short *psVar52;
  short *psVar51;
  short *psVar50;
  short *psVar49;
  short *psVar48;
  short *psVar47;
  short *psVar46;
  short *psVar45;
  short *psVar44;
  short *psVar43;
  short *psVar42;
  short *psVar41;
  short *psVar40;
  short *psVar39;
  short *psVar76;
  short *psVar75;
  short *psVar74;
  short *psVar73;
  short *psVar72;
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
  short *psVar77;
  short *psVar78;
  short *psVar79;
  int iVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  int iVar85;
  int iVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 in_q31 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  
  psVar77 = (short *)(param_1 + 0x20 + param_5 * -2);
  iVar85 = 0;
  iVar86 = 0;
  uVar87 = 0;
  uVar88 = 0;
  uVar89 = 0;
  uVar90 = 0;
  uVar91 = 0;
  uVar92 = 0;
  uVar93 = 0;
  uVar94 = 0;
  iVar80 = 4;
  do {
    uVar7 = *(undefined8 *)(psVar77 + 0x24);
    uVar5 = *(undefined8 *)(psVar77 + 0x24);
    uVar13 = *(undefined8 *)(psVar77 + 0x2c);
    uVar11 = *(undefined8 *)(psVar77 + 0x2c);
    psVar78 = psVar77 + 0x40;
    uVar3 = *(undefined6 *)(param_2 + 4);
    uVar9 = *(undefined6 *)(param_2 + 0xc);
    uVar6 = *(undefined6 *)(param_2 + 0x14);
    uVar12 = *(undefined6 *)(param_2 + 0x1c);
    psVar29 = param_2 + 0x20;
    uVar4 = *(undefined6 *)(param_3 + 4);
    uVar10 = *(undefined6 *)(param_3 + 0xc);
    uVar8 = *(undefined6 *)(param_3 + 0x14);
    uVar14 = *(undefined6 *)(param_3 + 0x1c);
    psVar30 = param_3 + 0x20;
    auVar81._0_4_ =
         (int)*psVar77 * (int)*param_2 + (int)psVar77[4] * (int)(short)uVar3 +
         (int)psVar77[8] * (int)param_2[8] + (int)psVar77[0xc] * (int)(short)uVar9 +
         (int)psVar77[1] * (int)param_2[1] + (int)psVar77[5] * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)psVar77[9] * (int)param_2[9] + (int)psVar77[0xd] * (int)(short)((uint6)uVar9 >> 0x10)
         + (int)psVar77[2] * (int)param_2[2] + (int)psVar77[6] * (int)(short)((uint6)uVar3 >> 0x20)
           + (int)psVar77[10] * (int)param_2[10] +
           (int)psVar77[0xe] * (int)(short)((uint6)uVar9 >> 0x20) +
           (int)psVar77[3] * (int)param_2[3] + (int)psVar77[7] * (int)param_2[7] +
           (int)psVar77[0xb] * (int)param_2[0xb] + (int)psVar77[0xf] * (int)param_2[0xf];
    auVar81._4_4_ =
         (int)*psVar77 * (int)*param_3 + (int)psVar77[4] * (int)(short)uVar4 +
         (int)psVar77[8] * (int)param_3[8] + (int)psVar77[0xc] * (int)(short)uVar10 +
         (int)psVar77[1] * (int)param_3[1] + (int)psVar77[5] * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)psVar77[9] * (int)param_3[9] + (int)psVar77[0xd] * (int)(short)((uint6)uVar10 >> 0x10)
         + (int)psVar77[2] * (int)param_3[2] + (int)psVar77[6] * (int)(short)((uint6)uVar4 >> 0x20)
           + (int)psVar77[10] * (int)param_3[10] +
           (int)psVar77[0xe] * (int)(short)((uint6)uVar10 >> 0x20) +
           (int)psVar77[3] * (int)param_3[3] + (int)psVar77[7] * (int)param_3[7] +
           (int)psVar77[0xb] * (int)param_3[0xb] + (int)psVar77[0xf] * (int)param_3[0xf];
    auVar81._8_4_ =
         (int)psVar77[0x20] * (int)param_2[0x10] + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)psVar77[0x28] * (int)param_2[0x18] + (int)(short)uVar11 * (int)(short)uVar12 +
         (int)psVar77[0x21] * (int)param_2[0x11] +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)psVar77[0x29] * (int)param_2[0x19] +
         (int)(short)((ulong)uVar11 >> 0x10) * (int)(short)((uint6)uVar12 >> 0x10) +
         (int)psVar77[0x22] * (int)param_2[0x12] +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)psVar77[0x2a] * (int)param_2[0x1a] +
         (int)(short)((ulong)uVar11 >> 0x20) * (int)(short)((uint6)uVar12 >> 0x20) +
         (int)psVar77[0x23] * (int)param_2[0x13] +
         (int)(short)((ulong)uVar5 >> 0x30) * (int)param_2[0x17] +
         (int)psVar77[0x2b] * (int)param_2[0x1b] +
         (int)(short)((ulong)uVar11 >> 0x30) * (int)param_2[0x1f];
    auVar81._12_4_ =
         (int)psVar77[0x20] * (int)param_3[0x10] + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)psVar77[0x28] * (int)param_3[0x18] + (int)(short)uVar13 * (int)(short)uVar14 +
         (int)psVar77[0x21] * (int)param_3[0x11] +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)psVar77[0x29] * (int)param_3[0x19] +
         (int)(short)((ulong)uVar13 >> 0x10) * (int)(short)((uint6)uVar14 >> 0x10) +
         (int)psVar77[0x22] * (int)param_3[0x12] +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)psVar77[0x2a] * (int)param_3[0x1a] +
         (int)(short)((ulong)uVar13 >> 0x20) * (int)(short)((uint6)uVar14 >> 0x20) +
         (int)psVar77[0x23] * (int)param_3[0x13] +
         (int)(short)((ulong)uVar7 >> 0x30) * (int)param_3[0x17] +
         (int)psVar77[0x2b] * (int)param_3[0x1b] +
         (int)(short)((ulong)uVar13 >> 0x30) * (int)param_3[0x1f];
    auVar95._8_8_ = in_q31._8_8_;
    auVar95._0_8_ = NEON_sqrshrn(in_q31._0_8_,auVar81,0xd,4);
    psVar15 = psVar77 + 0x41;
    psVar16 = psVar77 + 0x42;
    psVar17 = psVar77 + 0x43;
    psVar18 = psVar77 + 0x44;
    psVar19 = psVar77 + 0x45;
    psVar20 = psVar77 + 0x46;
    psVar21 = psVar77 + 0x47;
    psVar31 = psVar77 + 0x48;
    psVar22 = psVar77 + 0x49;
    psVar23 = psVar77 + 0x4a;
    psVar24 = psVar77 + 0x4b;
    psVar25 = psVar77 + 0x4c;
    psVar26 = psVar77 + 0x4d;
    psVar27 = psVar77 + 0x4e;
    psVar28 = psVar77 + 0x4f;
    psVar79 = psVar77 + 0x60;
    psVar32 = psVar77 + 0x61;
    psVar33 = psVar77 + 0x62;
    psVar34 = psVar77 + 99;
    uVar7 = *(undefined8 *)(psVar77 + 100);
    uVar5 = *(undefined8 *)(psVar77 + 100);
    psVar35 = psVar77 + 0x68;
    psVar36 = psVar77 + 0x69;
    psVar37 = psVar77 + 0x6a;
    psVar38 = psVar77 + 0x6b;
    uVar13 = *(undefined8 *)(psVar77 + 0x6c);
    uVar11 = *(undefined8 *)(psVar77 + 0x6c);
    psVar77 = psVar77 + 0x80;
    psVar39 = param_2 + 0x21;
    psVar40 = param_2 + 0x22;
    psVar41 = param_2 + 0x23;
    uVar3 = *(undefined6 *)(param_2 + 0x24);
    psVar42 = param_2 + 0x27;
    psVar43 = param_2 + 0x28;
    psVar44 = param_2 + 0x29;
    psVar45 = param_2 + 0x2a;
    psVar46 = param_2 + 0x2b;
    uVar9 = *(undefined6 *)(param_2 + 0x2c);
    psVar47 = param_2 + 0x2f;
    psVar48 = param_2 + 0x30;
    psVar49 = param_2 + 0x31;
    psVar50 = param_2 + 0x32;
    psVar51 = param_2 + 0x33;
    uVar6 = *(undefined6 *)(param_2 + 0x34);
    psVar52 = param_2 + 0x37;
    psVar53 = param_2 + 0x38;
    psVar54 = param_2 + 0x39;
    psVar55 = param_2 + 0x3a;
    psVar56 = param_2 + 0x3b;
    uVar12 = *(undefined6 *)(param_2 + 0x3c);
    psVar57 = param_2 + 0x3f;
    param_2 = param_2 + 0x40;
    psVar58 = param_3 + 0x21;
    psVar59 = param_3 + 0x22;
    psVar60 = param_3 + 0x23;
    uVar4 = *(undefined6 *)(param_3 + 0x24);
    psVar61 = param_3 + 0x27;
    psVar62 = param_3 + 0x28;
    psVar63 = param_3 + 0x29;
    psVar64 = param_3 + 0x2a;
    psVar65 = param_3 + 0x2b;
    uVar10 = *(undefined6 *)(param_3 + 0x2c);
    psVar66 = param_3 + 0x2f;
    psVar67 = param_3 + 0x30;
    psVar68 = param_3 + 0x31;
    psVar69 = param_3 + 0x32;
    psVar70 = param_3 + 0x33;
    uVar8 = *(undefined6 *)(param_3 + 0x34);
    psVar71 = param_3 + 0x37;
    psVar72 = param_3 + 0x38;
    psVar73 = param_3 + 0x39;
    psVar74 = param_3 + 0x3a;
    psVar75 = param_3 + 0x3b;
    uVar14 = *(undefined6 *)(param_3 + 0x3c);
    psVar76 = param_3 + 0x3f;
    param_3 = param_3 + 0x40;
    auVar82._0_4_ =
         (int)*psVar78 * (int)*psVar29 + (int)*psVar18 * (int)(short)uVar3 +
         (int)*psVar31 * (int)*psVar43 + (int)*psVar25 * (int)(short)uVar9 +
         (int)*psVar15 * (int)*psVar39 + (int)*psVar19 * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)*psVar22 * (int)*psVar44 + (int)*psVar26 * (int)(short)((uint6)uVar9 >> 0x10) +
         (int)*psVar16 * (int)*psVar40 + (int)*psVar20 * (int)(short)((uint6)uVar3 >> 0x20) +
         (int)*psVar23 * (int)*psVar45 + (int)*psVar27 * (int)(short)((uint6)uVar9 >> 0x20) +
         (int)*psVar17 * (int)*psVar41 + (int)*psVar21 * (int)*psVar42 +
         (int)*psVar24 * (int)*psVar46 + (int)*psVar28 * (int)*psVar47;
    auVar82._4_4_ =
         (int)*psVar78 * (int)*psVar30 + (int)*psVar18 * (int)(short)uVar4 +
         (int)*psVar31 * (int)*psVar62 + (int)*psVar25 * (int)(short)uVar10 +
         (int)*psVar15 * (int)*psVar58 + (int)*psVar19 * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)*psVar22 * (int)*psVar63 + (int)*psVar26 * (int)(short)((uint6)uVar10 >> 0x10) +
         (int)*psVar16 * (int)*psVar59 + (int)*psVar20 * (int)(short)((uint6)uVar4 >> 0x20) +
         (int)*psVar23 * (int)*psVar64 + (int)*psVar27 * (int)(short)((uint6)uVar10 >> 0x20) +
         (int)*psVar17 * (int)*psVar60 + (int)*psVar21 * (int)*psVar61 +
         (int)*psVar24 * (int)*psVar65 + (int)*psVar28 * (int)*psVar66;
    auVar82._8_4_ =
         (int)*psVar79 * (int)*psVar48 + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)*psVar35 * (int)*psVar53 + (int)(short)uVar11 * (int)(short)uVar12 +
         (int)*psVar32 * (int)*psVar49 +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)*psVar36 * (int)*psVar54 +
         (int)(short)((ulong)uVar11 >> 0x10) * (int)(short)((uint6)uVar12 >> 0x10) +
         (int)*psVar33 * (int)*psVar50 +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)*psVar37 * (int)*psVar55 +
         (int)(short)((ulong)uVar11 >> 0x20) * (int)(short)((uint6)uVar12 >> 0x20) +
         (int)*psVar34 * (int)*psVar51 + (int)(short)((ulong)uVar5 >> 0x30) * (int)*psVar52 +
         (int)*psVar38 * (int)*psVar56 + (int)(short)((ulong)uVar11 >> 0x30) * (int)*psVar57;
    auVar82._12_4_ =
         (int)*psVar79 * (int)*psVar67 + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)*psVar35 * (int)*psVar72 + (int)(short)uVar13 * (int)(short)uVar14 +
         (int)*psVar32 * (int)*psVar68 +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)*psVar36 * (int)*psVar73 +
         (int)(short)((ulong)uVar13 >> 0x10) * (int)(short)((uint6)uVar14 >> 0x10) +
         (int)*psVar33 * (int)*psVar69 +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)*psVar37 * (int)*psVar74 +
         (int)(short)((ulong)uVar13 >> 0x20) * (int)(short)((uint6)uVar14 >> 0x20) +
         (int)*psVar34 * (int)*psVar70 + (int)(short)((ulong)uVar7 >> 0x30) * (int)*psVar71 +
         (int)*psVar38 * (int)*psVar75 + (int)(short)((ulong)uVar13 >> 0x30) * (int)*psVar76;
    in_q31 = NEON_sqrshrn2(auVar95,auVar82,0xd,4);
    iVar85 = iVar85 + (-(uint)(auVar81._0_4_ < -0x8000) - (uint)(0x7fff < auVar81._0_4_)) +
             (-(uint)(auVar82._0_4_ < -0x8000) - (uint)(0x7fff < auVar82._0_4_));
    iVar86 = iVar86 + (-(uint)(auVar81._4_4_ < -0x8000) - (uint)(0x7fff < auVar81._4_4_)) +
             (-(uint)(auVar82._4_4_ < -0x8000) - (uint)(0x7fff < auVar82._4_4_));
    iVar1 = CONCAT13(uVar90,CONCAT12(uVar89,CONCAT11(uVar88,uVar87))) +
            (-(uint)(auVar81._8_4_ < -0x8000) - (uint)(0x7fff < auVar81._8_4_)) +
            (-(uint)(auVar82._8_4_ < -0x8000) - (uint)(0x7fff < auVar82._8_4_));
    uVar87 = (undefined1)iVar1;
    uVar88 = (undefined1)((uint)iVar1 >> 8);
    uVar89 = (undefined1)((uint)iVar1 >> 0x10);
    uVar90 = (undefined1)((uint)iVar1 >> 0x18);
    iVar1 = CONCAT13(uVar94,CONCAT12(uVar93,CONCAT11(uVar92,uVar91))) +
            (-(uint)(auVar81._12_4_ < -0x8000) - (uint)(0x7fff < auVar81._12_4_)) +
            (-(uint)(auVar82._12_4_ < -0x8000) - (uint)(0x7fff < auVar82._12_4_));
    uVar91 = (undefined1)iVar1;
    uVar92 = (undefined1)((uint)iVar1 >> 8);
    uVar93 = (undefined1)((uint)iVar1 >> 0x10);
    uVar94 = (undefined1)((uint)iVar1 >> 0x18);
    *param_4 = in_q31._0_4_;
    param_4[1] = in_q31._4_4_;
    param_4[2] = in_q31._8_4_;
    param_4[3] = in_q31._12_4_;
    param_4 = param_4 + 4;
    iVar80 = iVar80 + -1;
  } while (iVar80 != 0);
  iVar80 = 4;
  do {
    uVar7 = *(undefined8 *)(psVar77 + 0x24);
    uVar5 = *(undefined8 *)(psVar77 + 0x24);
    uVar13 = *(undefined8 *)(psVar77 + 0x2c);
    uVar11 = *(undefined8 *)(psVar77 + 0x2c);
    psVar60 = psVar77 + 0x40;
    uVar3 = *(undefined6 *)(param_2 + 4);
    uVar9 = *(undefined6 *)(param_2 + 0xc);
    uVar6 = *(undefined6 *)(param_2 + -0xc);
    uVar12 = *(undefined6 *)(param_2 + -4);
    psVar58 = param_2 + -0x20;
    uVar4 = *(undefined6 *)(param_3 + 4);
    uVar10 = *(undefined6 *)(param_3 + 0xc);
    uVar8 = *(undefined6 *)(param_3 + -0xc);
    uVar14 = *(undefined6 *)(param_3 + -4);
    psVar78 = param_3 + -0x20;
    auVar83._0_4_ =
         (int)*psVar77 * (int)*param_2 + (int)psVar77[4] * (int)(short)uVar3 +
         (int)psVar77[8] * (int)param_2[8] + (int)psVar77[0xc] * (int)(short)uVar9 +
         (int)psVar77[1] * (int)param_2[1] + (int)psVar77[5] * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)psVar77[9] * (int)param_2[9] + (int)psVar77[0xd] * (int)(short)((uint6)uVar9 >> 0x10)
         + (int)psVar77[2] * (int)param_2[2] + (int)psVar77[6] * (int)(short)((uint6)uVar3 >> 0x20)
           + (int)psVar77[10] * (int)param_2[10] +
           (int)psVar77[0xe] * (int)(short)((uint6)uVar9 >> 0x20) +
           (int)psVar77[3] * (int)param_2[3] + (int)psVar77[7] * (int)param_2[7] +
           (int)psVar77[0xb] * (int)param_2[0xb] + (int)psVar77[0xf] * (int)param_2[0xf];
    auVar83._4_4_ =
         (int)*psVar77 * (int)*param_3 + (int)psVar77[4] * (int)(short)uVar4 +
         (int)psVar77[8] * (int)param_3[8] + (int)psVar77[0xc] * (int)(short)uVar10 +
         (int)psVar77[1] * (int)param_3[1] + (int)psVar77[5] * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)psVar77[9] * (int)param_3[9] + (int)psVar77[0xd] * (int)(short)((uint6)uVar10 >> 0x10)
         + (int)psVar77[2] * (int)param_3[2] + (int)psVar77[6] * (int)(short)((uint6)uVar4 >> 0x20)
           + (int)psVar77[10] * (int)param_3[10] +
           (int)psVar77[0xe] * (int)(short)((uint6)uVar10 >> 0x20) +
           (int)psVar77[3] * (int)param_3[3] + (int)psVar77[7] * (int)param_3[7] +
           (int)psVar77[0xb] * (int)param_3[0xb] + (int)psVar77[0xf] * (int)param_3[0xf];
    auVar83._8_4_ =
         (int)psVar77[0x20] * (int)param_2[-0x10] + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)psVar77[0x28] * (int)param_2[-8] + (int)(short)uVar11 * (int)(short)uVar12 +
         (int)psVar77[0x21] * (int)param_2[-0xf] +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)psVar77[0x29] * (int)param_2[-7] +
         (int)(short)((ulong)uVar11 >> 0x10) * (int)(short)((uint6)uVar12 >> 0x10) +
         (int)psVar77[0x22] * (int)param_2[-0xe] +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)psVar77[0x2a] * (int)param_2[-6] +
         (int)(short)((ulong)uVar11 >> 0x20) * (int)(short)((uint6)uVar12 >> 0x20) +
         (int)psVar77[0x23] * (int)param_2[-0xd] +
         (int)(short)((ulong)uVar5 >> 0x30) * (int)param_2[-9] +
         (int)psVar77[0x2b] * (int)param_2[-5] +
         (int)(short)((ulong)uVar11 >> 0x30) * (int)param_2[-1];
    auVar83._12_4_ =
         (int)psVar77[0x20] * (int)param_3[-0x10] + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)psVar77[0x28] * (int)param_3[-8] + (int)(short)uVar13 * (int)(short)uVar14 +
         (int)psVar77[0x21] * (int)param_3[-0xf] +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)psVar77[0x29] * (int)param_3[-7] +
         (int)(short)((ulong)uVar13 >> 0x10) * (int)(short)((uint6)uVar14 >> 0x10) +
         (int)psVar77[0x22] * (int)param_3[-0xe] +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)psVar77[0x2a] * (int)param_3[-6] +
         (int)(short)((ulong)uVar13 >> 0x20) * (int)(short)((uint6)uVar14 >> 0x20) +
         (int)psVar77[0x23] * (int)param_3[-0xd] +
         (int)(short)((ulong)uVar7 >> 0x30) * (int)param_3[-9] +
         (int)psVar77[0x2b] * (int)param_3[-5] +
         (int)(short)((ulong)uVar13 >> 0x30) * (int)param_3[-1];
    auVar96._8_8_ = in_q31._8_8_;
    auVar96._0_8_ = NEON_sqrshrn(in_q31._0_8_,auVar83,0xd,4);
    psVar15 = psVar77 + 0x41;
    psVar16 = psVar77 + 0x42;
    psVar17 = psVar77 + 0x43;
    psVar18 = psVar77 + 0x44;
    psVar19 = psVar77 + 0x45;
    psVar20 = psVar77 + 0x46;
    psVar21 = psVar77 + 0x47;
    psVar29 = psVar77 + 0x48;
    psVar22 = psVar77 + 0x49;
    psVar23 = psVar77 + 0x4a;
    psVar24 = psVar77 + 0x4b;
    psVar25 = psVar77 + 0x4c;
    psVar26 = psVar77 + 0x4d;
    psVar27 = psVar77 + 0x4e;
    psVar28 = psVar77 + 0x4f;
    psVar59 = psVar77 + 0x60;
    psVar37 = psVar77 + 0x61;
    psVar36 = psVar77 + 0x62;
    psVar30 = psVar77 + 99;
    uVar7 = *(undefined8 *)(psVar77 + 100);
    uVar5 = *(undefined8 *)(psVar77 + 100);
    psVar35 = psVar77 + 0x68;
    psVar38 = psVar77 + 0x69;
    psVar34 = psVar77 + 0x6a;
    psVar31 = psVar77 + 0x6b;
    uVar13 = *(undefined8 *)(psVar77 + 0x6c);
    uVar11 = *(undefined8 *)(psVar77 + 0x6c);
    psVar77 = psVar77 + 0x80;
    psVar45 = param_2 + -0x1f;
    psVar44 = param_2 + -0x1e;
    psVar43 = param_2 + -0x1d;
    uVar3 = *(undefined6 *)(param_2 + -0x1c);
    psVar51 = param_2 + -0x19;
    psVar41 = param_2 + -0x18;
    psVar40 = param_2 + -0x17;
    psVar33 = param_2 + -0x16;
    psVar42 = param_2 + -0x15;
    uVar9 = *(undefined6 *)(param_2 + -0x14);
    psVar32 = param_2 + -0x11;
    psVar61 = param_2 + -0x30;
    psVar54 = param_2 + -0x2f;
    psVar46 = param_2 + -0x2e;
    psVar53 = param_2 + -0x2d;
    uVar6 = *(undefined6 *)(param_2 + -0x2c);
    psVar52 = param_2 + -0x29;
    psVar50 = param_2 + -0x28;
    psVar49 = param_2 + -0x27;
    psVar39 = param_2 + -0x26;
    psVar48 = param_2 + -0x25;
    uVar12 = *(undefined6 *)(param_2 + -0x24);
    psVar47 = param_2 + -0x21;
    param_2 = param_2 + -0x40;
    psVar65 = param_3 + -0x1f;
    psVar62 = param_3 + -0x1e;
    psVar72 = param_3 + -0x1d;
    uVar4 = *(undefined6 *)(param_3 + -0x1c);
    psVar63 = param_3 + -0x19;
    psVar64 = param_3 + -0x18;
    psVar76 = param_3 + -0x17;
    psVar55 = param_3 + -0x16;
    psVar57 = param_3 + -0x15;
    uVar10 = *(undefined6 *)(param_3 + -0x14);
    psVar56 = param_3 + -0x11;
    psVar79 = param_3 + -0x30;
    psVar71 = param_3 + -0x2f;
    psVar70 = param_3 + -0x2e;
    psVar69 = param_3 + -0x2d;
    uVar8 = *(undefined6 *)(param_3 + -0x2c);
    psVar75 = param_3 + -0x29;
    psVar68 = param_3 + -0x28;
    psVar67 = param_3 + -0x27;
    psVar66 = param_3 + -0x26;
    psVar73 = param_3 + -0x25;
    uVar14 = *(undefined6 *)(param_3 + -0x24);
    psVar74 = param_3 + -0x21;
    param_3 = param_3 + -0x40;
    auVar84._0_4_ =
         (int)*psVar60 * (int)*psVar58 + (int)*psVar18 * (int)(short)uVar3 +
         (int)*psVar29 * (int)*psVar41 + (int)*psVar25 * (int)(short)uVar9 +
         (int)*psVar15 * (int)*psVar45 + (int)*psVar19 * (int)(short)((uint6)uVar3 >> 0x10) +
         (int)*psVar22 * (int)*psVar40 + (int)*psVar26 * (int)(short)((uint6)uVar9 >> 0x10) +
         (int)*psVar16 * (int)*psVar44 + (int)*psVar20 * (int)(short)((uint6)uVar3 >> 0x20) +
         (int)*psVar23 * (int)*psVar33 + (int)*psVar27 * (int)(short)((uint6)uVar9 >> 0x20) +
         (int)*psVar17 * (int)*psVar43 + (int)*psVar21 * (int)*psVar51 +
         (int)*psVar24 * (int)*psVar42 + (int)*psVar28 * (int)*psVar32;
    auVar84._4_4_ =
         (int)*psVar60 * (int)*psVar78 + (int)*psVar18 * (int)(short)uVar4 +
         (int)*psVar29 * (int)*psVar64 + (int)*psVar25 * (int)(short)uVar10 +
         (int)*psVar15 * (int)*psVar65 + (int)*psVar19 * (int)(short)((uint6)uVar4 >> 0x10) +
         (int)*psVar22 * (int)*psVar76 + (int)*psVar26 * (int)(short)((uint6)uVar10 >> 0x10) +
         (int)*psVar16 * (int)*psVar62 + (int)*psVar20 * (int)(short)((uint6)uVar4 >> 0x20) +
         (int)*psVar23 * (int)*psVar55 + (int)*psVar27 * (int)(short)((uint6)uVar10 >> 0x20) +
         (int)*psVar17 * (int)*psVar72 + (int)*psVar21 * (int)*psVar63 +
         (int)*psVar24 * (int)*psVar57 + (int)*psVar28 * (int)*psVar56;
    auVar84._8_4_ =
         (int)*psVar59 * (int)*psVar61 + (int)(short)uVar5 * (int)(short)uVar6 +
         (int)*psVar35 * (int)*psVar50 + (int)(short)uVar11 * (int)(short)uVar12 +
         (int)*psVar37 * (int)*psVar54 +
         (int)(short)((ulong)uVar5 >> 0x10) * (int)(short)((uint6)uVar6 >> 0x10) +
         (int)*psVar38 * (int)*psVar49 +
         (int)(short)((ulong)uVar11 >> 0x10) * (int)(short)((uint6)uVar12 >> 0x10) +
         (int)*psVar36 * (int)*psVar46 +
         (int)(short)((ulong)uVar5 >> 0x20) * (int)(short)((uint6)uVar6 >> 0x20) +
         (int)*psVar34 * (int)*psVar39 +
         (int)(short)((ulong)uVar11 >> 0x20) * (int)(short)((uint6)uVar12 >> 0x20) +
         (int)*psVar30 * (int)*psVar53 + (int)(short)((ulong)uVar5 >> 0x30) * (int)*psVar52 +
         (int)*psVar31 * (int)*psVar48 + (int)(short)((ulong)uVar11 >> 0x30) * (int)*psVar47;
    auVar84._12_4_ =
         (int)*psVar59 * (int)*psVar79 + (int)(short)uVar7 * (int)(short)uVar8 +
         (int)*psVar35 * (int)*psVar68 + (int)(short)uVar13 * (int)(short)uVar14 +
         (int)*psVar37 * (int)*psVar71 +
         (int)(short)((ulong)uVar7 >> 0x10) * (int)(short)((uint6)uVar8 >> 0x10) +
         (int)*psVar38 * (int)*psVar67 +
         (int)(short)((ulong)uVar13 >> 0x10) * (int)(short)((uint6)uVar14 >> 0x10) +
         (int)*psVar36 * (int)*psVar70 +
         (int)(short)((ulong)uVar7 >> 0x20) * (int)(short)((uint6)uVar8 >> 0x20) +
         (int)*psVar34 * (int)*psVar66 +
         (int)(short)((ulong)uVar13 >> 0x20) * (int)(short)((uint6)uVar14 >> 0x20) +
         (int)*psVar30 * (int)*psVar69 + (int)(short)((ulong)uVar7 >> 0x30) * (int)*psVar75 +
         (int)*psVar31 * (int)*psVar73 + (int)(short)((ulong)uVar13 >> 0x30) * (int)*psVar74;
    in_q31 = NEON_sqrshrn2(auVar96,auVar84,0xd,4);
    iVar85 = iVar85 + (-(uint)(auVar83._0_4_ < -0x8000) - (uint)(0x7fff < auVar83._0_4_)) +
             (-(uint)(auVar84._0_4_ < -0x8000) - (uint)(0x7fff < auVar84._0_4_));
    iVar86 = iVar86 + (-(uint)(auVar83._4_4_ < -0x8000) - (uint)(0x7fff < auVar83._4_4_)) +
             (-(uint)(auVar84._4_4_ < -0x8000) - (uint)(0x7fff < auVar84._4_4_));
    iVar1 = CONCAT13(uVar90,CONCAT12(uVar89,CONCAT11(uVar88,uVar87))) +
            (-(uint)(auVar83._8_4_ < -0x8000) - (uint)(0x7fff < auVar83._8_4_)) +
            (-(uint)(auVar84._8_4_ < -0x8000) - (uint)(0x7fff < auVar84._8_4_));
    uVar87 = (undefined1)iVar1;
    uVar88 = (undefined1)((uint)iVar1 >> 8);
    uVar89 = (undefined1)((uint)iVar1 >> 0x10);
    uVar90 = (undefined1)((uint)iVar1 >> 0x18);
    iVar2 = CONCAT13(uVar94,CONCAT12(uVar93,CONCAT11(uVar92,uVar91))) +
            (-(uint)(auVar83._12_4_ < -0x8000) - (uint)(0x7fff < auVar83._12_4_)) +
            (-(uint)(auVar84._12_4_ < -0x8000) - (uint)(0x7fff < auVar84._12_4_));
    uVar91 = (undefined1)iVar2;
    uVar92 = (undefined1)((uint)iVar2 >> 8);
    uVar93 = (undefined1)((uint)iVar2 >> 0x10);
    uVar94 = (undefined1)((uint)iVar2 >> 0x18);
    *param_4 = in_q31._0_4_;
    param_4[1] = in_q31._4_4_;
    param_4[2] = in_q31._8_4_;
    param_4[3] = in_q31._12_4_;
    param_4 = param_4 + 4;
    iVar80 = iVar80 + -1;
  } while (iVar80 != 0);
  return -(iVar1 + iVar85 +
          (int)(CONCAT17(uVar94,CONCAT16(uVar93,CONCAT15(uVar92,CONCAT14(uVar91,iVar1)))) >> 0x20) +
          iVar86);
}

