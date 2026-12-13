// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: __gmpn_popcount
// address: 0x129278
// body: available
// range: 0x129278-0x129283 inclusive
// range: 0x12935c-0x1293ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_popcount(undefined1 param_1 [16],undefined8 *param_2,ulong param_3,undefined8 param_4,
                    undefined8 param_5)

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
  undefined8 *puVar13;
  bool bVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long extraout_x9;
  long extraout_x10;
  ulong extraout_x11;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined1 uVar26;
  undefined8 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined8 uVar36;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined8 uVar45;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined8 uVar54;
  undefined1 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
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
  byte bVar103;
  byte bVar104;
  byte bVar105;
  
  if (0x1fff < param_3) {
    lVar16 = 0;
    lVar17 = 0xff80;
    do {
      puVar13 = (undefined8 *)((long)param_2 + lVar17);
      lVar17 = FUN_001292e0(param_2,0x1fe8,param_4,param_5,lVar16,
                            (undefined8 *)((long)param_2 + lVar17));
      param_2 = puVar13;
      lVar16 = lVar16 + lVar17;
      param_3 = param_3 - extraout_x10;
      lVar17 = extraout_x9;
    } while (extraout_x11 < param_3);
    lVar17 = FUN_00129284(param_2,param_3);
    return lVar16 + lVar17;
  }
  sVar18 = 0;
  sVar19 = 0;
  sVar20 = 0;
  sVar21 = 0;
  sVar22 = 0;
  sVar23 = 0;
  sVar24 = 0;
  sVar25 = 0;
  sVar66 = 0;
  sVar67 = 0;
  sVar68 = 0;
  sVar69 = 0;
  sVar70 = 0;
  sVar71 = 0;
  sVar72 = 0;
  sVar73 = 0;
  if ((param_3 & 1) != 0) {
    param_3 = param_3 - 1;
    uVar27 = *param_2;
    param_2 = param_2 + 1;
    sVar18 = (ushort)(byte)POPCOUNT((char)uVar27) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 8));
    sVar19 = (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x10)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x18));
    sVar20 = (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x20)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x28));
    sVar21 = (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x30)) +
             (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x38));
    sVar22 = (ushort)(byte)POPCOUNT(param_1[8]) + (ushort)(byte)POPCOUNT(param_1[9]);
    sVar23 = (ushort)(byte)POPCOUNT(param_1[10]) + (ushort)(byte)POPCOUNT(param_1[0xb]);
    sVar24 = (ushort)(byte)POPCOUNT(param_1[0xc]) + (ushort)(byte)POPCOUNT(param_1[0xd]);
    sVar25 = (ushort)(byte)POPCOUNT(param_1[0xe]) + (ushort)(byte)POPCOUNT(param_1[0xf]);
  }
  if (((uint)param_3 >> 1 & 1) != 0) {
    param_3 = param_3 - 2;
    uVar27 = *param_2;
    uVar36 = param_2[1];
    param_2 = param_2 + 2;
    sVar18 = sVar18 + (ushort)(byte)POPCOUNT((char)uVar27) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 8));
    sVar19 = sVar19 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x18));
    sVar20 = sVar20 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x28));
    sVar21 = sVar21 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x38));
    sVar22 = sVar22 + (ushort)(byte)POPCOUNT((char)uVar36) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 8));
    sVar23 = sVar23 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x18));
    sVar24 = sVar24 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x28));
    sVar25 = sVar25 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x38));
  }
  if (((uint)param_3 >> 2 & 1) == 0) {
    if (param_3 < 8) goto LAB_00129344;
    uVar62 = *param_2;
    uVar63 = param_2[1];
    uVar64 = param_2[2];
    uVar65 = param_2[3];
    uVar27 = param_2[4];
    uVar36 = param_2[5];
    uVar45 = param_2[6];
    uVar54 = param_2[7];
    param_2 = param_2 + 8;
    bVar74 = POPCOUNT((char)uVar62);
    bVar75 = POPCOUNT((char)((ulong)uVar62 >> 8));
    bVar76 = POPCOUNT((char)((ulong)uVar62 >> 0x10));
    bVar77 = POPCOUNT((char)((ulong)uVar62 >> 0x18));
    bVar78 = POPCOUNT((char)((ulong)uVar62 >> 0x20));
    bVar79 = POPCOUNT((char)((ulong)uVar62 >> 0x28));
    bVar80 = POPCOUNT((char)((ulong)uVar62 >> 0x30));
    bVar81 = POPCOUNT((char)((ulong)uVar62 >> 0x38));
    bVar82 = POPCOUNT((char)uVar63);
    bVar83 = POPCOUNT((char)((ulong)uVar63 >> 8));
    bVar84 = POPCOUNT((char)((ulong)uVar63 >> 0x10));
    bVar85 = POPCOUNT((char)((ulong)uVar63 >> 0x18));
    bVar86 = POPCOUNT((char)((ulong)uVar63 >> 0x20));
    bVar87 = POPCOUNT((char)((ulong)uVar63 >> 0x28));
    bVar88 = POPCOUNT((char)((ulong)uVar63 >> 0x30));
    bVar89 = POPCOUNT((char)((ulong)uVar63 >> 0x38));
    bVar90 = POPCOUNT((char)uVar64);
    bVar91 = POPCOUNT((char)((ulong)uVar64 >> 8));
    bVar92 = POPCOUNT((char)((ulong)uVar64 >> 0x10));
    bVar93 = POPCOUNT((char)((ulong)uVar64 >> 0x18));
    bVar94 = POPCOUNT((char)((ulong)uVar64 >> 0x20));
    bVar95 = POPCOUNT((char)((ulong)uVar64 >> 0x28));
    bVar96 = POPCOUNT((char)((ulong)uVar64 >> 0x30));
    bVar97 = POPCOUNT((char)((ulong)uVar64 >> 0x38));
    bVar98 = POPCOUNT((char)uVar65);
    bVar99 = POPCOUNT((char)((ulong)uVar65 >> 8));
    bVar100 = POPCOUNT((char)((ulong)uVar65 >> 0x10));
    bVar101 = POPCOUNT((char)((ulong)uVar65 >> 0x18));
    bVar102 = POPCOUNT((char)((ulong)uVar65 >> 0x20));
    bVar103 = POPCOUNT((char)((ulong)uVar65 >> 0x28));
    bVar104 = POPCOUNT((char)((ulong)uVar65 >> 0x30));
    bVar105 = POPCOUNT((char)((ulong)uVar65 >> 0x38));
    uVar15 = param_3 - 0x10;
    if (7 < param_3 - 8) goto LAB_001292f8;
LAB_00129328:
    sVar18 = sVar18 + (ushort)bVar74 + (ushort)bVar75;
    sVar19 = sVar19 + (ushort)bVar76 + (ushort)bVar77;
    sVar20 = sVar20 + (ushort)bVar78 + (ushort)bVar79;
    sVar21 = sVar21 + (ushort)bVar80 + (ushort)bVar81;
    sVar22 = sVar22 + (ushort)bVar82 + (ushort)bVar83;
    sVar23 = sVar23 + (ushort)bVar84 + (ushort)bVar85;
    sVar24 = sVar24 + (ushort)bVar86 + (ushort)bVar87;
    sVar25 = sVar25 + (ushort)bVar88 + (ushort)bVar89;
    sVar66 = sVar66 + (ushort)bVar90 + (ushort)bVar91;
    sVar67 = sVar67 + (ushort)bVar92 + (ushort)bVar93;
    sVar68 = sVar68 + (ushort)bVar94 + (ushort)bVar95;
    sVar69 = sVar69 + (ushort)bVar96 + (ushort)bVar97;
    sVar70 = sVar70 + (ushort)bVar98 + (ushort)bVar99;
    sVar71 = sVar71 + (ushort)bVar100 + (ushort)bVar101;
    sVar72 = sVar72 + (ushort)bVar102 + (ushort)bVar103;
    sVar73 = sVar73 + (ushort)bVar104 + (ushort)bVar105;
  }
  else {
    uVar27 = *param_2;
    uVar36 = param_2[1];
    uVar45 = param_2[2];
    uVar54 = param_2[3];
    if (4 < param_3) {
      uVar62 = param_2[4];
      uVar63 = param_2[5];
      uVar64 = param_2[6];
      uVar65 = param_2[7];
      param_2 = param_2 + 8;
      uVar15 = param_3 - 8;
      uVar26 = (undefined1)uVar27;
      uVar28 = (undefined1)((ulong)uVar27 >> 8);
      uVar29 = (undefined1)((ulong)uVar27 >> 0x10);
      uVar30 = (undefined1)((ulong)uVar27 >> 0x18);
      uVar31 = (undefined1)((ulong)uVar27 >> 0x20);
      uVar32 = (undefined1)((ulong)uVar27 >> 0x28);
      uVar33 = (undefined1)((ulong)uVar27 >> 0x30);
      uVar34 = (undefined1)((ulong)uVar27 >> 0x38);
      uVar35 = (undefined1)uVar36;
      uVar37 = (undefined1)((ulong)uVar36 >> 8);
      uVar38 = (undefined1)((ulong)uVar36 >> 0x10);
      uVar39 = (undefined1)((ulong)uVar36 >> 0x18);
      uVar40 = (undefined1)((ulong)uVar36 >> 0x20);
      uVar41 = (undefined1)((ulong)uVar36 >> 0x28);
      uVar42 = (undefined1)((ulong)uVar36 >> 0x30);
      uVar43 = (undefined1)((ulong)uVar36 >> 0x38);
      uVar44 = (undefined1)uVar45;
      uVar46 = (undefined1)((ulong)uVar45 >> 8);
      uVar47 = (undefined1)((ulong)uVar45 >> 0x10);
      uVar48 = (undefined1)((ulong)uVar45 >> 0x18);
      uVar49 = (undefined1)((ulong)uVar45 >> 0x20);
      uVar50 = (undefined1)((ulong)uVar45 >> 0x28);
      uVar51 = (undefined1)((ulong)uVar45 >> 0x30);
      uVar52 = (undefined1)((ulong)uVar45 >> 0x38);
      uVar53 = (undefined1)uVar54;
      uVar55 = (undefined1)((ulong)uVar54 >> 8);
      uVar56 = (undefined1)((ulong)uVar54 >> 0x10);
      uVar57 = (undefined1)((ulong)uVar54 >> 0x18);
      uVar58 = (undefined1)((ulong)uVar54 >> 0x20);
      uVar59 = (undefined1)((ulong)uVar54 >> 0x28);
      uVar60 = (undefined1)((ulong)uVar54 >> 0x30);
      uVar61 = (undefined1)((ulong)uVar54 >> 0x38);
      while( true ) {
        uVar27 = *param_2;
        uVar36 = param_2[1];
        uVar45 = param_2[2];
        uVar54 = param_2[3];
        param_2 = param_2 + 4;
        bVar14 = uVar15 < 8;
        uVar15 = uVar15 - 8;
        sVar18 = sVar18 + (ushort)(byte)POPCOUNT(uVar26) + (ushort)(byte)POPCOUNT(uVar28);
        sVar19 = sVar19 + (ushort)(byte)POPCOUNT(uVar29) + (ushort)(byte)POPCOUNT(uVar30);
        sVar20 = sVar20 + (ushort)(byte)POPCOUNT(uVar31) + (ushort)(byte)POPCOUNT(uVar32);
        sVar21 = sVar21 + (ushort)(byte)POPCOUNT(uVar33) + (ushort)(byte)POPCOUNT(uVar34);
        sVar22 = sVar22 + (ushort)(byte)POPCOUNT(uVar35) + (ushort)(byte)POPCOUNT(uVar37);
        sVar23 = sVar23 + (ushort)(byte)POPCOUNT(uVar38) + (ushort)(byte)POPCOUNT(uVar39);
        sVar24 = sVar24 + (ushort)(byte)POPCOUNT(uVar40) + (ushort)(byte)POPCOUNT(uVar41);
        sVar25 = sVar25 + (ushort)(byte)POPCOUNT(uVar42) + (ushort)(byte)POPCOUNT(uVar43);
        bVar74 = POPCOUNT((char)uVar62);
        bVar75 = POPCOUNT((char)((ulong)uVar62 >> 8));
        bVar76 = POPCOUNT((char)((ulong)uVar62 >> 0x10));
        bVar77 = POPCOUNT((char)((ulong)uVar62 >> 0x18));
        bVar78 = POPCOUNT((char)((ulong)uVar62 >> 0x20));
        bVar79 = POPCOUNT((char)((ulong)uVar62 >> 0x28));
        bVar80 = POPCOUNT((char)((ulong)uVar62 >> 0x30));
        bVar81 = POPCOUNT((char)((ulong)uVar62 >> 0x38));
        bVar82 = POPCOUNT((char)uVar63);
        bVar83 = POPCOUNT((char)((ulong)uVar63 >> 8));
        bVar84 = POPCOUNT((char)((ulong)uVar63 >> 0x10));
        bVar85 = POPCOUNT((char)((ulong)uVar63 >> 0x18));
        bVar86 = POPCOUNT((char)((ulong)uVar63 >> 0x20));
        bVar87 = POPCOUNT((char)((ulong)uVar63 >> 0x28));
        bVar88 = POPCOUNT((char)((ulong)uVar63 >> 0x30));
        bVar89 = POPCOUNT((char)((ulong)uVar63 >> 0x38));
        sVar66 = sVar66 + (ushort)(byte)POPCOUNT(uVar44) + (ushort)(byte)POPCOUNT(uVar46);
        sVar67 = sVar67 + (ushort)(byte)POPCOUNT(uVar47) + (ushort)(byte)POPCOUNT(uVar48);
        sVar68 = sVar68 + (ushort)(byte)POPCOUNT(uVar49) + (ushort)(byte)POPCOUNT(uVar50);
        sVar69 = sVar69 + (ushort)(byte)POPCOUNT(uVar51) + (ushort)(byte)POPCOUNT(uVar52);
        sVar70 = sVar70 + (ushort)(byte)POPCOUNT(uVar53) + (ushort)(byte)POPCOUNT(uVar55);
        sVar71 = sVar71 + (ushort)(byte)POPCOUNT(uVar56) + (ushort)(byte)POPCOUNT(uVar57);
        sVar72 = sVar72 + (ushort)(byte)POPCOUNT(uVar58) + (ushort)(byte)POPCOUNT(uVar59);
        sVar73 = sVar73 + (ushort)(byte)POPCOUNT(uVar60) + (ushort)(byte)POPCOUNT(uVar61);
        bVar90 = POPCOUNT((char)uVar64);
        bVar91 = POPCOUNT((char)((ulong)uVar64 >> 8));
        bVar92 = POPCOUNT((char)((ulong)uVar64 >> 0x10));
        bVar93 = POPCOUNT((char)((ulong)uVar64 >> 0x18));
        bVar94 = POPCOUNT((char)((ulong)uVar64 >> 0x20));
        bVar95 = POPCOUNT((char)((ulong)uVar64 >> 0x28));
        bVar96 = POPCOUNT((char)((ulong)uVar64 >> 0x30));
        bVar97 = POPCOUNT((char)((ulong)uVar64 >> 0x38));
        bVar98 = POPCOUNT((char)uVar65);
        bVar99 = POPCOUNT((char)((ulong)uVar65 >> 8));
        bVar100 = POPCOUNT((char)((ulong)uVar65 >> 0x10));
        bVar101 = POPCOUNT((char)((ulong)uVar65 >> 0x18));
        bVar102 = POPCOUNT((char)((ulong)uVar65 >> 0x20));
        bVar103 = POPCOUNT((char)((ulong)uVar65 >> 0x28));
        bVar104 = POPCOUNT((char)((ulong)uVar65 >> 0x30));
        bVar105 = POPCOUNT((char)((ulong)uVar65 >> 0x38));
        if (bVar14) break;
LAB_001292f8:
        uVar62 = *param_2;
        uVar63 = param_2[1];
        uVar64 = param_2[2];
        uVar65 = param_2[3];
        param_2 = param_2 + 4;
        sVar18 = sVar18 + (ushort)bVar74 + (ushort)bVar75;
        sVar19 = sVar19 + (ushort)bVar76 + (ushort)bVar77;
        sVar20 = sVar20 + (ushort)bVar78 + (ushort)bVar79;
        sVar21 = sVar21 + (ushort)bVar80 + (ushort)bVar81;
        sVar22 = sVar22 + (ushort)bVar82 + (ushort)bVar83;
        sVar23 = sVar23 + (ushort)bVar84 + (ushort)bVar85;
        sVar24 = sVar24 + (ushort)bVar86 + (ushort)bVar87;
        sVar25 = sVar25 + (ushort)bVar88 + (ushort)bVar89;
        uVar26 = (undefined1)uVar27;
        uVar28 = (undefined1)((ulong)uVar27 >> 8);
        uVar29 = (undefined1)((ulong)uVar27 >> 0x10);
        uVar30 = (undefined1)((ulong)uVar27 >> 0x18);
        uVar31 = (undefined1)((ulong)uVar27 >> 0x20);
        uVar32 = (undefined1)((ulong)uVar27 >> 0x28);
        uVar33 = (undefined1)((ulong)uVar27 >> 0x30);
        uVar34 = (undefined1)((ulong)uVar27 >> 0x38);
        uVar35 = (undefined1)uVar36;
        uVar37 = (undefined1)((ulong)uVar36 >> 8);
        uVar38 = (undefined1)((ulong)uVar36 >> 0x10);
        uVar39 = (undefined1)((ulong)uVar36 >> 0x18);
        uVar40 = (undefined1)((ulong)uVar36 >> 0x20);
        uVar41 = (undefined1)((ulong)uVar36 >> 0x28);
        uVar42 = (undefined1)((ulong)uVar36 >> 0x30);
        uVar43 = (undefined1)((ulong)uVar36 >> 0x38);
        sVar66 = sVar66 + (ushort)bVar90 + (ushort)bVar91;
        sVar67 = sVar67 + (ushort)bVar92 + (ushort)bVar93;
        sVar68 = sVar68 + (ushort)bVar94 + (ushort)bVar95;
        sVar69 = sVar69 + (ushort)bVar96 + (ushort)bVar97;
        sVar70 = sVar70 + (ushort)bVar98 + (ushort)bVar99;
        sVar71 = sVar71 + (ushort)bVar100 + (ushort)bVar101;
        sVar72 = sVar72 + (ushort)bVar102 + (ushort)bVar103;
        sVar73 = sVar73 + (ushort)bVar104 + (ushort)bVar105;
        uVar44 = (undefined1)uVar45;
        uVar46 = (undefined1)((ulong)uVar45 >> 8);
        uVar47 = (undefined1)((ulong)uVar45 >> 0x10);
        uVar48 = (undefined1)((ulong)uVar45 >> 0x18);
        uVar49 = (undefined1)((ulong)uVar45 >> 0x20);
        uVar50 = (undefined1)((ulong)uVar45 >> 0x28);
        uVar51 = (undefined1)((ulong)uVar45 >> 0x30);
        uVar52 = (undefined1)((ulong)uVar45 >> 0x38);
        uVar53 = (undefined1)uVar54;
        uVar55 = (undefined1)((ulong)uVar54 >> 8);
        uVar56 = (undefined1)((ulong)uVar54 >> 0x10);
        uVar57 = (undefined1)((ulong)uVar54 >> 0x18);
        uVar58 = (undefined1)((ulong)uVar54 >> 0x20);
        uVar59 = (undefined1)((ulong)uVar54 >> 0x28);
        uVar60 = (undefined1)((ulong)uVar54 >> 0x30);
        uVar61 = (undefined1)((ulong)uVar54 >> 0x38);
      }
      goto LAB_00129328;
    }
  }
  sVar18 = sVar18 + (ushort)(byte)POPCOUNT((char)uVar27) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 8)) +
           sVar66 + (ushort)(byte)POPCOUNT((char)uVar45) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 8));
  sVar19 = sVar19 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x18)) +
           sVar67 + (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x18));
  sVar20 = sVar20 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x28)) +
           sVar68 + (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x28));
  sVar21 = sVar21 + (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar27 >> 0x38)) +
           sVar69 + (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar45 >> 0x38));
  sVar22 = sVar22 + (ushort)(byte)POPCOUNT((char)uVar36) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 8)) +
           sVar70 + (ushort)(byte)POPCOUNT((char)uVar54) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 8));
  sVar23 = sVar23 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x18)) +
           sVar71 + (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x18));
  sVar24 = sVar24 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x28)) +
           sVar72 + (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x28));
  sVar25 = sVar25 + (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar36 >> 0x38)) +
           sVar73 + (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((char)((ulong)uVar54 >> 0x38));
LAB_00129344:
  uVar2 = CONCAT12((char)sVar19,sVar18);
  uVar3 = CONCAT13((char)((ushort)sVar19 >> 8),uVar2);
  uVar4 = CONCAT15((char)((ushort)sVar20 >> 8),CONCAT14((char)sVar20,uVar3));
  uVar27 = CONCAT17((char)((ushort)sVar21 >> 8),CONCAT16((char)sVar21,uVar4));
  Var5 = CONCAT19((char)((ushort)sVar22 >> 8),CONCAT18((char)sVar22,uVar27));
  auVar6[10] = (char)sVar23;
  auVar6._0_10_ = Var5;
  auVar6[0xb] = (char)((ushort)sVar23 >> 8);
  auVar7[0xc] = (char)sVar24;
  auVar7._0_12_ = auVar6;
  auVar7[0xd] = (char)((ushort)sVar24 >> 8);
  auVar1[0xe] = (char)sVar25;
  auVar1._0_14_ = auVar7;
  auVar1[0xf] = (char)((ushort)sVar25 >> 8);
  iVar10 = (uint)(ushort)((uint6)uVar4 >> 0x20) + (uint)(ushort)((ulong)uVar27 >> 0x30);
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

