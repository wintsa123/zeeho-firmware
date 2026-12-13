// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FUN_00129284
// address: 0x129284
// body: available
// range: 0x129284-0x1292df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00129284(undefined1 param_1 [16],undefined8 *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  uint3 uVar2;
  uint uVar3;
  undefined6 uVar4;
  unkbyte10 Var5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [14];
  uint7 uVar8;
  undefined1 auVar9 [15];
  int iVar10;
  uint3 uVar11;
  int iVar12;
  bool bVar13;
  ulong uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  undefined1 uVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined8 uVar33;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined8 uVar42;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined8 uVar51;
  undefined1 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  
  sVar15 = 0;
  sVar16 = 0;
  sVar17 = 0;
  sVar18 = 0;
  sVar19 = 0;
  sVar20 = 0;
  sVar21 = 0;
  sVar22 = 0;
  sVar63 = 0;
  sVar64 = 0;
  sVar65 = 0;
  sVar66 = 0;
  sVar67 = 0;
  sVar68 = 0;
  sVar69 = 0;
  sVar70 = 0;
  if ((param_3 & 1) != 0) {
    param_3 = param_3 - 1;
    uVar24 = *param_2;
    param_2 = param_2 + 1;
    sVar15 = (ushort)(byte)POPCOUNT((char)uVar24) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 8));
    sVar16 = (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x10)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x18));
    sVar17 = (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x20)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x28));
    sVar18 = (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x30)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x38));
    sVar19 = (ushort)(byte)POPCOUNT(param_1[8]) + (ushort)(byte)POPCOUNT(param_1[9]);
    sVar20 = (ushort)(byte)POPCOUNT(param_1[10]) + (ushort)(byte)POPCOUNT(param_1[0xb]);
    sVar21 = (ushort)(byte)POPCOUNT(param_1[0xc]) + (ushort)(byte)POPCOUNT(param_1[0xd]);
    sVar22 = (ushort)(byte)POPCOUNT(param_1[0xe]) + (ushort)(byte)POPCOUNT(param_1[0xf]);
  }
  if (((uint)param_3 >> 1 & 1) != 0) {
    param_3 = param_3 - 2;
    uVar24 = *param_2;
    uVar33 = param_2[1];
    param_2 = param_2 + 2;
    sVar15 = sVar15 + (ushort)(byte)POPCOUNT((char)uVar24) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 8));
    sVar16 = sVar16 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x18));
    sVar17 = sVar17 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x28));
    sVar18 = sVar18 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x38));
    sVar19 = sVar19 + (ushort)(byte)POPCOUNT((char)uVar33) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 8));
    sVar20 = sVar20 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x18));
    sVar21 = sVar21 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x28));
    sVar22 = sVar22 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x38));
  }
  if (((uint)param_3 >> 2 & 1) == 0) {
    if (param_3 < 8) goto LAB_00129344;
    uVar59 = *param_2;
    uVar60 = param_2[1];
    uVar61 = param_2[2];
    uVar62 = param_2[3];
    uVar24 = param_2[4];
    uVar33 = param_2[5];
    uVar42 = param_2[6];
    uVar51 = param_2[7];
    param_2 = param_2 + 8;
    bVar71 = POPCOUNT((char)uVar59);
    bVar72 = POPCOUNT((char)((ulong)uVar59 >> 8));
    bVar73 = POPCOUNT((char)((ulong)uVar59 >> 0x10));
    bVar74 = POPCOUNT((char)((ulong)uVar59 >> 0x18));
    bVar75 = POPCOUNT((char)((ulong)uVar59 >> 0x20));
    bVar76 = POPCOUNT((char)((ulong)uVar59 >> 0x28));
    bVar77 = POPCOUNT((char)((ulong)uVar59 >> 0x30));
    bVar78 = POPCOUNT((char)((ulong)uVar59 >> 0x38));
    bVar79 = POPCOUNT((char)uVar60);
    bVar80 = POPCOUNT((char)((ulong)uVar60 >> 8));
    bVar81 = POPCOUNT((char)((ulong)uVar60 >> 0x10));
    bVar82 = POPCOUNT((char)((ulong)uVar60 >> 0x18));
    bVar83 = POPCOUNT((char)((ulong)uVar60 >> 0x20));
    bVar84 = POPCOUNT((char)((ulong)uVar60 >> 0x28));
    bVar85 = POPCOUNT((char)((ulong)uVar60 >> 0x30));
    bVar86 = POPCOUNT((char)((ulong)uVar60 >> 0x38));
    bVar87 = POPCOUNT((char)uVar61);
    bVar88 = POPCOUNT((char)((ulong)uVar61 >> 8));
    bVar89 = POPCOUNT((char)((ulong)uVar61 >> 0x10));
    bVar90 = POPCOUNT((char)((ulong)uVar61 >> 0x18));
    bVar91 = POPCOUNT((char)((ulong)uVar61 >> 0x20));
    bVar92 = POPCOUNT((char)((ulong)uVar61 >> 0x28));
    bVar93 = POPCOUNT((char)((ulong)uVar61 >> 0x30));
    bVar94 = POPCOUNT((char)((ulong)uVar61 >> 0x38));
    bVar95 = POPCOUNT((char)uVar62);
    bVar96 = POPCOUNT((char)((ulong)uVar62 >> 8));
    bVar97 = POPCOUNT((char)((ulong)uVar62 >> 0x10));
    bVar98 = POPCOUNT((char)((ulong)uVar62 >> 0x18));
    bVar99 = POPCOUNT((char)((ulong)uVar62 >> 0x20));
    bVar100 = POPCOUNT((char)((ulong)uVar62 >> 0x28));
    bVar101 = POPCOUNT((char)((ulong)uVar62 >> 0x30));
    bVar102 = POPCOUNT((char)((ulong)uVar62 >> 0x38));
    uVar14 = param_3 - 0x10;
    if (7 < param_3 - 8) goto LAB_001292f8;
LAB_00129328:
    sVar15 = sVar15 + (ushort)bVar71 + (ushort)bVar72;
    sVar16 = sVar16 + (ushort)bVar73 + (ushort)bVar74;
    sVar17 = sVar17 + (ushort)bVar75 + (ushort)bVar76;
    sVar18 = sVar18 + (ushort)bVar77 + (ushort)bVar78;
    sVar19 = sVar19 + (ushort)bVar79 + (ushort)bVar80;
    sVar20 = sVar20 + (ushort)bVar81 + (ushort)bVar82;
    sVar21 = sVar21 + (ushort)bVar83 + (ushort)bVar84;
    sVar22 = sVar22 + (ushort)bVar85 + (ushort)bVar86;
    sVar63 = sVar63 + (ushort)bVar87 + (ushort)bVar88;
    sVar64 = sVar64 + (ushort)bVar89 + (ushort)bVar90;
    sVar65 = sVar65 + (ushort)bVar91 + (ushort)bVar92;
    sVar66 = sVar66 + (ushort)bVar93 + (ushort)bVar94;
    sVar67 = sVar67 + (ushort)bVar95 + (ushort)bVar96;
    sVar68 = sVar68 + (ushort)bVar97 + (ushort)bVar98;
    sVar69 = sVar69 + (ushort)bVar99 + (ushort)bVar100;
    sVar70 = sVar70 + (ushort)bVar101 + (ushort)bVar102;
  }
  else {
    uVar24 = *param_2;
    uVar33 = param_2[1];
    uVar42 = param_2[2];
    uVar51 = param_2[3];
    if (4 < param_3) {
      uVar59 = param_2[4];
      uVar60 = param_2[5];
      uVar61 = param_2[6];
      uVar62 = param_2[7];
      param_2 = param_2 + 8;
      uVar14 = param_3 - 8;
      uVar23 = (undefined1)uVar24;
      uVar25 = (undefined1)((ulong)uVar24 >> 8);
      uVar26 = (undefined1)((ulong)uVar24 >> 0x10);
      uVar27 = (undefined1)((ulong)uVar24 >> 0x18);
      uVar28 = (undefined1)((ulong)uVar24 >> 0x20);
      uVar29 = (undefined1)((ulong)uVar24 >> 0x28);
      uVar30 = (undefined1)((ulong)uVar24 >> 0x30);
      uVar31 = (undefined1)((ulong)uVar24 >> 0x38);
      uVar32 = (undefined1)uVar33;
      uVar34 = (undefined1)((ulong)uVar33 >> 8);
      uVar35 = (undefined1)((ulong)uVar33 >> 0x10);
      uVar36 = (undefined1)((ulong)uVar33 >> 0x18);
      uVar37 = (undefined1)((ulong)uVar33 >> 0x20);
      uVar38 = (undefined1)((ulong)uVar33 >> 0x28);
      uVar39 = (undefined1)((ulong)uVar33 >> 0x30);
      uVar40 = (undefined1)((ulong)uVar33 >> 0x38);
      uVar41 = (undefined1)uVar42;
      uVar43 = (undefined1)((ulong)uVar42 >> 8);
      uVar44 = (undefined1)((ulong)uVar42 >> 0x10);
      uVar45 = (undefined1)((ulong)uVar42 >> 0x18);
      uVar46 = (undefined1)((ulong)uVar42 >> 0x20);
      uVar47 = (undefined1)((ulong)uVar42 >> 0x28);
      uVar48 = (undefined1)((ulong)uVar42 >> 0x30);
      uVar49 = (undefined1)((ulong)uVar42 >> 0x38);
      uVar50 = (undefined1)uVar51;
      uVar52 = (undefined1)((ulong)uVar51 >> 8);
      uVar53 = (undefined1)((ulong)uVar51 >> 0x10);
      uVar54 = (undefined1)((ulong)uVar51 >> 0x18);
      uVar55 = (undefined1)((ulong)uVar51 >> 0x20);
      uVar56 = (undefined1)((ulong)uVar51 >> 0x28);
      uVar57 = (undefined1)((ulong)uVar51 >> 0x30);
      uVar58 = (undefined1)((ulong)uVar51 >> 0x38);
      while( true ) {
        uVar24 = *param_2;
        uVar33 = param_2[1];
        uVar42 = param_2[2];
        uVar51 = param_2[3];
        param_2 = param_2 + 4;
        bVar13 = uVar14 < 8;
        uVar14 = uVar14 - 8;
        sVar15 = sVar15 + (ushort)(byte)POPCOUNT(uVar23) + (ushort)(byte)POPCOUNT(uVar25);
        sVar16 = sVar16 + (ushort)(byte)POPCOUNT(uVar26) + (ushort)(byte)POPCOUNT(uVar27);
        sVar17 = sVar17 + (ushort)(byte)POPCOUNT(uVar28) + (ushort)(byte)POPCOUNT(uVar29);
        sVar18 = sVar18 + (ushort)(byte)POPCOUNT(uVar30) + (ushort)(byte)POPCOUNT(uVar31);
        sVar19 = sVar19 + (ushort)(byte)POPCOUNT(uVar32) + (ushort)(byte)POPCOUNT(uVar34);
        sVar20 = sVar20 + (ushort)(byte)POPCOUNT(uVar35) + (ushort)(byte)POPCOUNT(uVar36);
        sVar21 = sVar21 + (ushort)(byte)POPCOUNT(uVar37) + (ushort)(byte)POPCOUNT(uVar38);
        sVar22 = sVar22 + (ushort)(byte)POPCOUNT(uVar39) + (ushort)(byte)POPCOUNT(uVar40);
        bVar71 = POPCOUNT((char)uVar59);
        bVar72 = POPCOUNT((char)((ulong)uVar59 >> 8));
        bVar73 = POPCOUNT((char)((ulong)uVar59 >> 0x10));
        bVar74 = POPCOUNT((char)((ulong)uVar59 >> 0x18));
        bVar75 = POPCOUNT((char)((ulong)uVar59 >> 0x20));
        bVar76 = POPCOUNT((char)((ulong)uVar59 >> 0x28));
        bVar77 = POPCOUNT((char)((ulong)uVar59 >> 0x30));
        bVar78 = POPCOUNT((char)((ulong)uVar59 >> 0x38));
        bVar79 = POPCOUNT((char)uVar60);
        bVar80 = POPCOUNT((char)((ulong)uVar60 >> 8));
        bVar81 = POPCOUNT((char)((ulong)uVar60 >> 0x10));
        bVar82 = POPCOUNT((char)((ulong)uVar60 >> 0x18));
        bVar83 = POPCOUNT((char)((ulong)uVar60 >> 0x20));
        bVar84 = POPCOUNT((char)((ulong)uVar60 >> 0x28));
        bVar85 = POPCOUNT((char)((ulong)uVar60 >> 0x30));
        bVar86 = POPCOUNT((char)((ulong)uVar60 >> 0x38));
        sVar63 = sVar63 + (ushort)(byte)POPCOUNT(uVar41) + (ushort)(byte)POPCOUNT(uVar43);
        sVar64 = sVar64 + (ushort)(byte)POPCOUNT(uVar44) + (ushort)(byte)POPCOUNT(uVar45);
        sVar65 = sVar65 + (ushort)(byte)POPCOUNT(uVar46) + (ushort)(byte)POPCOUNT(uVar47);
        sVar66 = sVar66 + (ushort)(byte)POPCOUNT(uVar48) + (ushort)(byte)POPCOUNT(uVar49);
        sVar67 = sVar67 + (ushort)(byte)POPCOUNT(uVar50) + (ushort)(byte)POPCOUNT(uVar52);
        sVar68 = sVar68 + (ushort)(byte)POPCOUNT(uVar53) + (ushort)(byte)POPCOUNT(uVar54);
        sVar69 = sVar69 + (ushort)(byte)POPCOUNT(uVar55) + (ushort)(byte)POPCOUNT(uVar56);
        sVar70 = sVar70 + (ushort)(byte)POPCOUNT(uVar57) + (ushort)(byte)POPCOUNT(uVar58);
        bVar87 = POPCOUNT((char)uVar61);
        bVar88 = POPCOUNT((char)((ulong)uVar61 >> 8));
        bVar89 = POPCOUNT((char)((ulong)uVar61 >> 0x10));
        bVar90 = POPCOUNT((char)((ulong)uVar61 >> 0x18));
        bVar91 = POPCOUNT((char)((ulong)uVar61 >> 0x20));
        bVar92 = POPCOUNT((char)((ulong)uVar61 >> 0x28));
        bVar93 = POPCOUNT((char)((ulong)uVar61 >> 0x30));
        bVar94 = POPCOUNT((char)((ulong)uVar61 >> 0x38));
        bVar95 = POPCOUNT((char)uVar62);
        bVar96 = POPCOUNT((char)((ulong)uVar62 >> 8));
        bVar97 = POPCOUNT((char)((ulong)uVar62 >> 0x10));
        bVar98 = POPCOUNT((char)((ulong)uVar62 >> 0x18));
        bVar99 = POPCOUNT((char)((ulong)uVar62 >> 0x20));
        bVar100 = POPCOUNT((char)((ulong)uVar62 >> 0x28));
        bVar101 = POPCOUNT((char)((ulong)uVar62 >> 0x30));
        bVar102 = POPCOUNT((char)((ulong)uVar62 >> 0x38));
        if (bVar13) break;
LAB_001292f8:
        uVar59 = *param_2;
        uVar60 = param_2[1];
        uVar61 = param_2[2];
        uVar62 = param_2[3];
        param_2 = param_2 + 4;
        sVar15 = sVar15 + (ushort)bVar71 + (ushort)bVar72;
        sVar16 = sVar16 + (ushort)bVar73 + (ushort)bVar74;
        sVar17 = sVar17 + (ushort)bVar75 + (ushort)bVar76;
        sVar18 = sVar18 + (ushort)bVar77 + (ushort)bVar78;
        sVar19 = sVar19 + (ushort)bVar79 + (ushort)bVar80;
        sVar20 = sVar20 + (ushort)bVar81 + (ushort)bVar82;
        sVar21 = sVar21 + (ushort)bVar83 + (ushort)bVar84;
        sVar22 = sVar22 + (ushort)bVar85 + (ushort)bVar86;
        uVar23 = (undefined1)uVar24;
        uVar25 = (undefined1)((ulong)uVar24 >> 8);
        uVar26 = (undefined1)((ulong)uVar24 >> 0x10);
        uVar27 = (undefined1)((ulong)uVar24 >> 0x18);
        uVar28 = (undefined1)((ulong)uVar24 >> 0x20);
        uVar29 = (undefined1)((ulong)uVar24 >> 0x28);
        uVar30 = (undefined1)((ulong)uVar24 >> 0x30);
        uVar31 = (undefined1)((ulong)uVar24 >> 0x38);
        uVar32 = (undefined1)uVar33;
        uVar34 = (undefined1)((ulong)uVar33 >> 8);
        uVar35 = (undefined1)((ulong)uVar33 >> 0x10);
        uVar36 = (undefined1)((ulong)uVar33 >> 0x18);
        uVar37 = (undefined1)((ulong)uVar33 >> 0x20);
        uVar38 = (undefined1)((ulong)uVar33 >> 0x28);
        uVar39 = (undefined1)((ulong)uVar33 >> 0x30);
        uVar40 = (undefined1)((ulong)uVar33 >> 0x38);
        sVar63 = sVar63 + (ushort)bVar87 + (ushort)bVar88;
        sVar64 = sVar64 + (ushort)bVar89 + (ushort)bVar90;
        sVar65 = sVar65 + (ushort)bVar91 + (ushort)bVar92;
        sVar66 = sVar66 + (ushort)bVar93 + (ushort)bVar94;
        sVar67 = sVar67 + (ushort)bVar95 + (ushort)bVar96;
        sVar68 = sVar68 + (ushort)bVar97 + (ushort)bVar98;
        sVar69 = sVar69 + (ushort)bVar99 + (ushort)bVar100;
        sVar70 = sVar70 + (ushort)bVar101 + (ushort)bVar102;
        uVar41 = (undefined1)uVar42;
        uVar43 = (undefined1)((ulong)uVar42 >> 8);
        uVar44 = (undefined1)((ulong)uVar42 >> 0x10);
        uVar45 = (undefined1)((ulong)uVar42 >> 0x18);
        uVar46 = (undefined1)((ulong)uVar42 >> 0x20);
        uVar47 = (undefined1)((ulong)uVar42 >> 0x28);
        uVar48 = (undefined1)((ulong)uVar42 >> 0x30);
        uVar49 = (undefined1)((ulong)uVar42 >> 0x38);
        uVar50 = (undefined1)uVar51;
        uVar52 = (undefined1)((ulong)uVar51 >> 8);
        uVar53 = (undefined1)((ulong)uVar51 >> 0x10);
        uVar54 = (undefined1)((ulong)uVar51 >> 0x18);
        uVar55 = (undefined1)((ulong)uVar51 >> 0x20);
        uVar56 = (undefined1)((ulong)uVar51 >> 0x28);
        uVar57 = (undefined1)((ulong)uVar51 >> 0x30);
        uVar58 = (undefined1)((ulong)uVar51 >> 0x38);
      }
      goto LAB_00129328;
    }
  }
  sVar15 = sVar15 + (ushort)(byte)POPCOUNT((char)uVar24) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 8)) +
           sVar63 + (ushort)(byte)POPCOUNT((char)uVar42) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 8));
  sVar16 = sVar16 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x18)) +
           sVar64 + (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x18));
  sVar17 = sVar17 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x28)) +
           sVar65 + (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x28));
  sVar18 = sVar18 + (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar24 >> 0x38)) +
           sVar66 + (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar42 >> 0x38));
  sVar19 = sVar19 + (ushort)(byte)POPCOUNT((char)uVar33) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 8)) +
           sVar67 + (ushort)(byte)POPCOUNT((char)uVar51) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 8));
  sVar20 = sVar20 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x18)) +
           sVar68 + (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x18));
  sVar21 = sVar21 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x28)) +
           sVar69 + (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x28));
  sVar22 = sVar22 + (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar33 >> 0x38)) +
           sVar70 + (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar51 >> 0x38));
LAB_00129344:
  uVar2 = CONCAT12((char)sVar16,sVar15);
  uVar3 = CONCAT13((char)((ushort)sVar16 >> 8),uVar2);
  uVar4 = CONCAT15((char)((ushort)sVar17 >> 8),CONCAT14((char)sVar17,uVar3));
  uVar24 = CONCAT17((char)((ushort)sVar18 >> 8),CONCAT16((char)sVar18,uVar4));
  Var5 = CONCAT19((char)((ushort)sVar19 >> 8),CONCAT18((char)sVar19,uVar24));
  auVar6[10] = (char)sVar20;
  auVar6._0_10_ = Var5;
  auVar6[0xb] = (char)((ushort)sVar20 >> 8);
  auVar7[0xc] = (char)sVar21;
  auVar7._0_12_ = auVar6;
  auVar7[0xd] = (char)((ushort)sVar21 >> 8);
  auVar1[0xe] = (char)sVar22;
  auVar1._0_14_ = auVar7;
  auVar1[0xf] = (char)((ushort)sVar22 >> 8);
  iVar10 = (uint)(ushort)((uint6)uVar4 >> 0x20) + (uint)(ushort)((ulong)uVar24 >> 0x30);
  uVar11 = (uint3)(ushort)((unkuint10)Var5 >> 0x40) + (uint3)auVar6._10_2_;
  iVar12 = (uint)auVar7._12_2_ + (uint)auVar1._14_2_;
  uVar8 = CONCAT16((char)((uint)iVar10 >> 0x10),
                   CONCAT15((char)((uint)iVar10 >> 8),
                            CONCAT14((char)iVar10,(uVar2 & 0xffff) + (uVar3 >> 0x10))));
  auVar9[0xc] = (char)iVar12;
  auVar9._0_12_ = ZEXT312(uVar11) << 0x40;
  auVar9[0xd] = (char)((uint)iVar12 >> 8);
  auVar9[0xe] = (char)((uint)iVar12 >> 0x10);
  return ((ulong)uVar8 & 0xffffffff) + (ulong)(uVar8 >> 0x20) + (ulong)uVar11 + (ulong)auVar9._12_3_
  ;
}

