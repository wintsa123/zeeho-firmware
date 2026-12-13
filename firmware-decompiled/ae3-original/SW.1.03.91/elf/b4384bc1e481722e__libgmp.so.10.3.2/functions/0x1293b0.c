// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: __gmpn_hamdist
// address: 0x1293b0
// body: available
// range: 0x1293b0-0x1293bb inclusive
// range: 0x1294e4-0x12953b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_hamdist(undefined1 param_1 [16],undefined8 *param_2,undefined8 *param_3,ulong param_4,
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
  undefined8 *puVar14;
  bool bVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long extraout_x9;
  long extraout_x10;
  ulong extraout_x11;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  byte bVar27;
  undefined8 uVar28;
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
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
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
  byte bVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 in_register_00005208;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  undefined8 uVar114;
  
  if (0x1fff < param_4) {
    lVar17 = 0;
    lVar18 = 0xff80;
    do {
      puVar13 = (undefined8 *)((long)param_2 + lVar18);
      puVar14 = (undefined8 *)((long)param_3 + lVar18);
      lVar18 = FUN_00129438(param_2,param_3,0x1fe8,param_5,lVar17,
                            (undefined8 *)((long)param_2 + lVar18),
                            (undefined8 *)((long)param_3 + lVar18));
      param_3 = puVar14;
      param_2 = puVar13;
      lVar17 = lVar17 + lVar18;
      param_4 = param_4 - extraout_x10;
      lVar18 = extraout_x9;
    } while (extraout_x11 < param_4);
    lVar18 = FUN_001293bc(param_2,param_3,param_4);
    return lVar17 + lVar18;
  }
  sVar19 = 0;
  sVar20 = 0;
  sVar21 = 0;
  sVar22 = 0;
  sVar23 = 0;
  sVar24 = 0;
  sVar25 = 0;
  sVar26 = 0;
  sVar64 = 0;
  sVar65 = 0;
  sVar66 = 0;
  sVar67 = 0;
  sVar68 = 0;
  sVar69 = 0;
  sVar70 = 0;
  sVar71 = 0;
  if ((param_4 & 1) != 0) {
    param_4 = param_4 - 1;
    uVar28 = *param_2;
    param_2 = param_2 + 1;
    uVar104 = *param_3;
    param_3 = param_3 + 1;
    sVar19 = (ushort)(byte)POPCOUNT((byte)uVar28 ^ (byte)uVar104) +
             (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 8) ^ (byte)((ulong)uVar104 >> 8));
    sVar20 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x10) ^ (byte)((ulong)uVar104 >> 0x10))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x18) ^ (byte)((ulong)uVar104 >> 0x18)
                                     );
    sVar21 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x20) ^ (byte)((ulong)uVar104 >> 0x20))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x28) ^ (byte)((ulong)uVar104 >> 0x28)
                                     );
    sVar22 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x30) ^ (byte)((ulong)uVar104 >> 0x30))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x38) ^ (byte)((ulong)uVar104 >> 0x38)
                                     );
    sVar23 = (ushort)(byte)POPCOUNT(param_1[8] ^ (byte)in_register_00005208) +
             (ushort)(byte)POPCOUNT(param_1[9] ^ (byte)((ulong)in_register_00005208 >> 8));
    sVar24 = (ushort)(byte)POPCOUNT(param_1[10] ^ (byte)((ulong)in_register_00005208 >> 0x10)) +
             (ushort)(byte)POPCOUNT(param_1[0xb] ^ (byte)((ulong)in_register_00005208 >> 0x18));
    sVar25 = (ushort)(byte)POPCOUNT(param_1[0xc] ^ (byte)((ulong)in_register_00005208 >> 0x20)) +
             (ushort)(byte)POPCOUNT(param_1[0xd] ^ (byte)((ulong)in_register_00005208 >> 0x28));
    sVar26 = (ushort)(byte)POPCOUNT(param_1[0xe] ^ (byte)((ulong)in_register_00005208 >> 0x30)) +
             (ushort)(byte)POPCOUNT(param_1[0xf] ^ (byte)((ulong)in_register_00005208 >> 0x38));
  }
  if (((uint)param_4 >> 1 & 1) != 0) {
    param_4 = param_4 - 2;
    uVar28 = *param_2;
    uVar104 = param_2[1];
    param_2 = param_2 + 2;
    uVar105 = *param_3;
    uVar107 = param_3[1];
    param_3 = param_3 + 2;
    sVar19 = sVar19 + (ushort)(byte)POPCOUNT((byte)uVar28 ^ (byte)uVar105) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 8) ^
                                             (byte)((ulong)uVar105 >> 8));
    sVar20 = sVar20 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x10) ^
                                             (byte)((ulong)uVar105 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x18) ^
                                             (byte)((ulong)uVar105 >> 0x18));
    sVar21 = sVar21 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x20) ^
                                             (byte)((ulong)uVar105 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x28) ^
                                             (byte)((ulong)uVar105 >> 0x28));
    sVar22 = sVar22 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x30) ^
                                             (byte)((ulong)uVar105 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x38) ^
                                             (byte)((ulong)uVar105 >> 0x38));
    sVar23 = sVar23 + (ushort)(byte)POPCOUNT((byte)uVar104 ^ (byte)uVar107) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 8) ^
                                             (byte)((ulong)uVar107 >> 8));
    sVar24 = sVar24 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x10) ^
                                             (byte)((ulong)uVar107 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x18) ^
                                             (byte)((ulong)uVar107 >> 0x18));
    sVar25 = sVar25 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x20) ^
                                             (byte)((ulong)uVar107 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x28) ^
                                             (byte)((ulong)uVar107 >> 0x28));
    sVar26 = sVar26 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x30) ^
                                             (byte)((ulong)uVar107 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x38) ^
                                             (byte)((ulong)uVar107 >> 0x38));
  }
  if (((uint)param_4 >> 2 & 1) == 0) {
    if (param_4 < 8) goto LAB_001294cc;
    uVar60 = *param_2;
    uVar61 = param_2[1];
    uVar62 = param_2[2];
    uVar63 = param_2[3];
    uVar28 = param_2[4];
    uVar104 = param_2[5];
    uVar105 = param_2[6];
    uVar107 = param_2[7];
    param_2 = param_2 + 8;
    uVar111 = *param_3;
    uVar112 = param_3[1];
    uVar113 = param_3[2];
    uVar114 = param_3[3];
    uVar106 = param_3[4];
    uVar108 = param_3[5];
    uVar109 = param_3[6];
    uVar110 = param_3[7];
    param_3 = param_3 + 8;
    bVar72 = POPCOUNT((byte)uVar60 ^ (byte)uVar111);
    bVar73 = POPCOUNT((byte)((ulong)uVar60 >> 8) ^ (byte)((ulong)uVar111 >> 8));
    bVar74 = POPCOUNT((byte)((ulong)uVar60 >> 0x10) ^ (byte)((ulong)uVar111 >> 0x10));
    bVar75 = POPCOUNT((byte)((ulong)uVar60 >> 0x18) ^ (byte)((ulong)uVar111 >> 0x18));
    bVar76 = POPCOUNT((byte)((ulong)uVar60 >> 0x20) ^ (byte)((ulong)uVar111 >> 0x20));
    bVar77 = POPCOUNT((byte)((ulong)uVar60 >> 0x28) ^ (byte)((ulong)uVar111 >> 0x28));
    bVar78 = POPCOUNT((byte)((ulong)uVar60 >> 0x30) ^ (byte)((ulong)uVar111 >> 0x30));
    bVar79 = POPCOUNT((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar111 >> 0x38));
    bVar80 = POPCOUNT((byte)uVar61 ^ (byte)uVar112);
    bVar81 = POPCOUNT((byte)((ulong)uVar61 >> 8) ^ (byte)((ulong)uVar112 >> 8));
    bVar82 = POPCOUNT((byte)((ulong)uVar61 >> 0x10) ^ (byte)((ulong)uVar112 >> 0x10));
    bVar83 = POPCOUNT((byte)((ulong)uVar61 >> 0x18) ^ (byte)((ulong)uVar112 >> 0x18));
    bVar84 = POPCOUNT((byte)((ulong)uVar61 >> 0x20) ^ (byte)((ulong)uVar112 >> 0x20));
    bVar85 = POPCOUNT((byte)((ulong)uVar61 >> 0x28) ^ (byte)((ulong)uVar112 >> 0x28));
    bVar86 = POPCOUNT((byte)((ulong)uVar61 >> 0x30) ^ (byte)((ulong)uVar112 >> 0x30));
    bVar87 = POPCOUNT((byte)((ulong)uVar61 >> 0x38) ^ (byte)((ulong)uVar112 >> 0x38));
    bVar88 = POPCOUNT((byte)uVar62 ^ (byte)uVar113);
    bVar89 = POPCOUNT((byte)((ulong)uVar62 >> 8) ^ (byte)((ulong)uVar113 >> 8));
    bVar90 = POPCOUNT((byte)((ulong)uVar62 >> 0x10) ^ (byte)((ulong)uVar113 >> 0x10));
    bVar91 = POPCOUNT((byte)((ulong)uVar62 >> 0x18) ^ (byte)((ulong)uVar113 >> 0x18));
    bVar92 = POPCOUNT((byte)((ulong)uVar62 >> 0x20) ^ (byte)((ulong)uVar113 >> 0x20));
    bVar93 = POPCOUNT((byte)((ulong)uVar62 >> 0x28) ^ (byte)((ulong)uVar113 >> 0x28));
    bVar94 = POPCOUNT((byte)((ulong)uVar62 >> 0x30) ^ (byte)((ulong)uVar113 >> 0x30));
    bVar95 = POPCOUNT((byte)((ulong)uVar62 >> 0x38) ^ (byte)((ulong)uVar113 >> 0x38));
    bVar96 = POPCOUNT((byte)uVar63 ^ (byte)uVar114);
    bVar97 = POPCOUNT((byte)((ulong)uVar63 >> 8) ^ (byte)((ulong)uVar114 >> 8));
    bVar98 = POPCOUNT((byte)((ulong)uVar63 >> 0x10) ^ (byte)((ulong)uVar114 >> 0x10));
    bVar99 = POPCOUNT((byte)((ulong)uVar63 >> 0x18) ^ (byte)((ulong)uVar114 >> 0x18));
    bVar100 = POPCOUNT((byte)((ulong)uVar63 >> 0x20) ^ (byte)((ulong)uVar114 >> 0x20));
    bVar101 = POPCOUNT((byte)((ulong)uVar63 >> 0x28) ^ (byte)((ulong)uVar114 >> 0x28));
    bVar102 = POPCOUNT((byte)((ulong)uVar63 >> 0x30) ^ (byte)((ulong)uVar114 >> 0x30));
    bVar103 = POPCOUNT((byte)((ulong)uVar63 >> 0x38) ^ (byte)((ulong)uVar114 >> 0x38));
    uVar16 = param_4 - 0x10;
    if (7 < param_4 - 8) goto LAB_00129460;
LAB_001294a8:
    sVar19 = sVar19 + (ushort)bVar72 + (ushort)bVar73;
    sVar20 = sVar20 + (ushort)bVar74 + (ushort)bVar75;
    sVar21 = sVar21 + (ushort)bVar76 + (ushort)bVar77;
    sVar22 = sVar22 + (ushort)bVar78 + (ushort)bVar79;
    sVar23 = sVar23 + (ushort)bVar80 + (ushort)bVar81;
    sVar24 = sVar24 + (ushort)bVar82 + (ushort)bVar83;
    sVar25 = sVar25 + (ushort)bVar84 + (ushort)bVar85;
    sVar26 = sVar26 + (ushort)bVar86 + (ushort)bVar87;
    sVar64 = sVar64 + (ushort)bVar88 + (ushort)bVar89;
    sVar65 = sVar65 + (ushort)bVar90 + (ushort)bVar91;
    sVar66 = sVar66 + (ushort)bVar92 + (ushort)bVar93;
    sVar67 = sVar67 + (ushort)bVar94 + (ushort)bVar95;
    sVar68 = sVar68 + (ushort)bVar96 + (ushort)bVar97;
    sVar69 = sVar69 + (ushort)bVar98 + (ushort)bVar99;
    sVar70 = sVar70 + (ushort)bVar100 + (ushort)bVar101;
    sVar71 = sVar71 + (ushort)bVar102 + (ushort)bVar103;
  }
  else {
    uVar28 = *param_2;
    uVar104 = param_2[1];
    uVar105 = param_2[2];
    uVar107 = param_2[3];
    uVar106 = *param_3;
    uVar108 = param_3[1];
    uVar109 = param_3[2];
    uVar110 = param_3[3];
    if (4 < param_4) {
      uVar60 = param_2[4];
      uVar61 = param_2[5];
      uVar62 = param_2[6];
      uVar63 = param_2[7];
      param_2 = param_2 + 8;
      uVar111 = param_3[4];
      uVar112 = param_3[5];
      uVar113 = param_3[6];
      uVar114 = param_3[7];
      param_3 = param_3 + 8;
      bVar27 = (byte)uVar28 ^ (byte)uVar106;
      bVar29 = (byte)((ulong)uVar28 >> 8) ^ (byte)((ulong)uVar106 >> 8);
      bVar30 = (byte)((ulong)uVar28 >> 0x10) ^ (byte)((ulong)uVar106 >> 0x10);
      bVar31 = (byte)((ulong)uVar28 >> 0x18) ^ (byte)((ulong)uVar106 >> 0x18);
      bVar32 = (byte)((ulong)uVar28 >> 0x20) ^ (byte)((ulong)uVar106 >> 0x20);
      bVar33 = (byte)((ulong)uVar28 >> 0x28) ^ (byte)((ulong)uVar106 >> 0x28);
      bVar34 = (byte)((ulong)uVar28 >> 0x30) ^ (byte)((ulong)uVar106 >> 0x30);
      bVar35 = (byte)((ulong)uVar28 >> 0x38) ^ (byte)((ulong)uVar106 >> 0x38);
      bVar36 = (byte)uVar104 ^ (byte)uVar108;
      bVar37 = (byte)((ulong)uVar104 >> 8) ^ (byte)((ulong)uVar108 >> 8);
      bVar38 = (byte)((ulong)uVar104 >> 0x10) ^ (byte)((ulong)uVar108 >> 0x10);
      bVar39 = (byte)((ulong)uVar104 >> 0x18) ^ (byte)((ulong)uVar108 >> 0x18);
      bVar40 = (byte)((ulong)uVar104 >> 0x20) ^ (byte)((ulong)uVar108 >> 0x20);
      bVar41 = (byte)((ulong)uVar104 >> 0x28) ^ (byte)((ulong)uVar108 >> 0x28);
      bVar42 = (byte)((ulong)uVar104 >> 0x30) ^ (byte)((ulong)uVar108 >> 0x30);
      bVar43 = (byte)((ulong)uVar104 >> 0x38) ^ (byte)((ulong)uVar108 >> 0x38);
      bVar44 = (byte)uVar105 ^ (byte)uVar109;
      bVar45 = (byte)((ulong)uVar105 >> 8) ^ (byte)((ulong)uVar109 >> 8);
      bVar46 = (byte)((ulong)uVar105 >> 0x10) ^ (byte)((ulong)uVar109 >> 0x10);
      bVar47 = (byte)((ulong)uVar105 >> 0x18) ^ (byte)((ulong)uVar109 >> 0x18);
      bVar48 = (byte)((ulong)uVar105 >> 0x20) ^ (byte)((ulong)uVar109 >> 0x20);
      bVar49 = (byte)((ulong)uVar105 >> 0x28) ^ (byte)((ulong)uVar109 >> 0x28);
      bVar50 = (byte)((ulong)uVar105 >> 0x30) ^ (byte)((ulong)uVar109 >> 0x30);
      bVar51 = (byte)((ulong)uVar105 >> 0x38) ^ (byte)((ulong)uVar109 >> 0x38);
      bVar52 = (byte)uVar107 ^ (byte)uVar110;
      bVar53 = (byte)((ulong)uVar107 >> 8) ^ (byte)((ulong)uVar110 >> 8);
      bVar54 = (byte)((ulong)uVar107 >> 0x10) ^ (byte)((ulong)uVar110 >> 0x10);
      bVar55 = (byte)((ulong)uVar107 >> 0x18) ^ (byte)((ulong)uVar110 >> 0x18);
      bVar56 = (byte)((ulong)uVar107 >> 0x20) ^ (byte)((ulong)uVar110 >> 0x20);
      bVar57 = (byte)((ulong)uVar107 >> 0x28) ^ (byte)((ulong)uVar110 >> 0x28);
      bVar58 = (byte)((ulong)uVar107 >> 0x30) ^ (byte)((ulong)uVar110 >> 0x30);
      bVar59 = (byte)((ulong)uVar107 >> 0x38) ^ (byte)((ulong)uVar110 >> 0x38);
      uVar16 = param_4 - 8;
      while( true ) {
        uVar28 = *param_2;
        uVar104 = param_2[1];
        uVar105 = param_2[2];
        uVar107 = param_2[3];
        param_2 = param_2 + 4;
        uVar106 = *param_3;
        uVar108 = param_3[1];
        uVar109 = param_3[2];
        uVar110 = param_3[3];
        param_3 = param_3 + 4;
        bVar15 = uVar16 < 8;
        uVar16 = uVar16 - 8;
        sVar19 = sVar19 + (ushort)(byte)POPCOUNT(bVar27) + (ushort)(byte)POPCOUNT(bVar29);
        sVar20 = sVar20 + (ushort)(byte)POPCOUNT(bVar30) + (ushort)(byte)POPCOUNT(bVar31);
        sVar21 = sVar21 + (ushort)(byte)POPCOUNT(bVar32) + (ushort)(byte)POPCOUNT(bVar33);
        sVar22 = sVar22 + (ushort)(byte)POPCOUNT(bVar34) + (ushort)(byte)POPCOUNT(bVar35);
        sVar23 = sVar23 + (ushort)(byte)POPCOUNT(bVar36) + (ushort)(byte)POPCOUNT(bVar37);
        sVar24 = sVar24 + (ushort)(byte)POPCOUNT(bVar38) + (ushort)(byte)POPCOUNT(bVar39);
        sVar25 = sVar25 + (ushort)(byte)POPCOUNT(bVar40) + (ushort)(byte)POPCOUNT(bVar41);
        sVar26 = sVar26 + (ushort)(byte)POPCOUNT(bVar42) + (ushort)(byte)POPCOUNT(bVar43);
        bVar72 = POPCOUNT((byte)uVar60 ^ (byte)uVar111);
        bVar73 = POPCOUNT((byte)((ulong)uVar60 >> 8) ^ (byte)((ulong)uVar111 >> 8));
        bVar74 = POPCOUNT((byte)((ulong)uVar60 >> 0x10) ^ (byte)((ulong)uVar111 >> 0x10));
        bVar75 = POPCOUNT((byte)((ulong)uVar60 >> 0x18) ^ (byte)((ulong)uVar111 >> 0x18));
        bVar76 = POPCOUNT((byte)((ulong)uVar60 >> 0x20) ^ (byte)((ulong)uVar111 >> 0x20));
        bVar77 = POPCOUNT((byte)((ulong)uVar60 >> 0x28) ^ (byte)((ulong)uVar111 >> 0x28));
        bVar78 = POPCOUNT((byte)((ulong)uVar60 >> 0x30) ^ (byte)((ulong)uVar111 >> 0x30));
        bVar79 = POPCOUNT((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar111 >> 0x38));
        bVar80 = POPCOUNT((byte)uVar61 ^ (byte)uVar112);
        bVar81 = POPCOUNT((byte)((ulong)uVar61 >> 8) ^ (byte)((ulong)uVar112 >> 8));
        bVar82 = POPCOUNT((byte)((ulong)uVar61 >> 0x10) ^ (byte)((ulong)uVar112 >> 0x10));
        bVar83 = POPCOUNT((byte)((ulong)uVar61 >> 0x18) ^ (byte)((ulong)uVar112 >> 0x18));
        bVar84 = POPCOUNT((byte)((ulong)uVar61 >> 0x20) ^ (byte)((ulong)uVar112 >> 0x20));
        bVar85 = POPCOUNT((byte)((ulong)uVar61 >> 0x28) ^ (byte)((ulong)uVar112 >> 0x28));
        bVar86 = POPCOUNT((byte)((ulong)uVar61 >> 0x30) ^ (byte)((ulong)uVar112 >> 0x30));
        bVar87 = POPCOUNT((byte)((ulong)uVar61 >> 0x38) ^ (byte)((ulong)uVar112 >> 0x38));
        sVar64 = sVar64 + (ushort)(byte)POPCOUNT(bVar44) + (ushort)(byte)POPCOUNT(bVar45);
        sVar65 = sVar65 + (ushort)(byte)POPCOUNT(bVar46) + (ushort)(byte)POPCOUNT(bVar47);
        sVar66 = sVar66 + (ushort)(byte)POPCOUNT(bVar48) + (ushort)(byte)POPCOUNT(bVar49);
        sVar67 = sVar67 + (ushort)(byte)POPCOUNT(bVar50) + (ushort)(byte)POPCOUNT(bVar51);
        sVar68 = sVar68 + (ushort)(byte)POPCOUNT(bVar52) + (ushort)(byte)POPCOUNT(bVar53);
        sVar69 = sVar69 + (ushort)(byte)POPCOUNT(bVar54) + (ushort)(byte)POPCOUNT(bVar55);
        sVar70 = sVar70 + (ushort)(byte)POPCOUNT(bVar56) + (ushort)(byte)POPCOUNT(bVar57);
        sVar71 = sVar71 + (ushort)(byte)POPCOUNT(bVar58) + (ushort)(byte)POPCOUNT(bVar59);
        bVar88 = POPCOUNT((byte)uVar62 ^ (byte)uVar113);
        bVar89 = POPCOUNT((byte)((ulong)uVar62 >> 8) ^ (byte)((ulong)uVar113 >> 8));
        bVar90 = POPCOUNT((byte)((ulong)uVar62 >> 0x10) ^ (byte)((ulong)uVar113 >> 0x10));
        bVar91 = POPCOUNT((byte)((ulong)uVar62 >> 0x18) ^ (byte)((ulong)uVar113 >> 0x18));
        bVar92 = POPCOUNT((byte)((ulong)uVar62 >> 0x20) ^ (byte)((ulong)uVar113 >> 0x20));
        bVar93 = POPCOUNT((byte)((ulong)uVar62 >> 0x28) ^ (byte)((ulong)uVar113 >> 0x28));
        bVar94 = POPCOUNT((byte)((ulong)uVar62 >> 0x30) ^ (byte)((ulong)uVar113 >> 0x30));
        bVar95 = POPCOUNT((byte)((ulong)uVar62 >> 0x38) ^ (byte)((ulong)uVar113 >> 0x38));
        bVar96 = POPCOUNT((byte)uVar63 ^ (byte)uVar114);
        bVar97 = POPCOUNT((byte)((ulong)uVar63 >> 8) ^ (byte)((ulong)uVar114 >> 8));
        bVar98 = POPCOUNT((byte)((ulong)uVar63 >> 0x10) ^ (byte)((ulong)uVar114 >> 0x10));
        bVar99 = POPCOUNT((byte)((ulong)uVar63 >> 0x18) ^ (byte)((ulong)uVar114 >> 0x18));
        bVar100 = POPCOUNT((byte)((ulong)uVar63 >> 0x20) ^ (byte)((ulong)uVar114 >> 0x20));
        bVar101 = POPCOUNT((byte)((ulong)uVar63 >> 0x28) ^ (byte)((ulong)uVar114 >> 0x28));
        bVar102 = POPCOUNT((byte)((ulong)uVar63 >> 0x30) ^ (byte)((ulong)uVar114 >> 0x30));
        bVar103 = POPCOUNT((byte)((ulong)uVar63 >> 0x38) ^ (byte)((ulong)uVar114 >> 0x38));
        if (bVar15) break;
LAB_00129460:
        uVar60 = *param_2;
        uVar61 = param_2[1];
        uVar62 = param_2[2];
        uVar63 = param_2[3];
        param_2 = param_2 + 4;
        uVar111 = *param_3;
        uVar112 = param_3[1];
        uVar113 = param_3[2];
        uVar114 = param_3[3];
        param_3 = param_3 + 4;
        bVar27 = (byte)uVar28 ^ (byte)uVar106;
        bVar29 = (byte)((ulong)uVar28 >> 8) ^ (byte)((ulong)uVar106 >> 8);
        bVar30 = (byte)((ulong)uVar28 >> 0x10) ^ (byte)((ulong)uVar106 >> 0x10);
        bVar31 = (byte)((ulong)uVar28 >> 0x18) ^ (byte)((ulong)uVar106 >> 0x18);
        bVar32 = (byte)((ulong)uVar28 >> 0x20) ^ (byte)((ulong)uVar106 >> 0x20);
        bVar33 = (byte)((ulong)uVar28 >> 0x28) ^ (byte)((ulong)uVar106 >> 0x28);
        bVar34 = (byte)((ulong)uVar28 >> 0x30) ^ (byte)((ulong)uVar106 >> 0x30);
        bVar35 = (byte)((ulong)uVar28 >> 0x38) ^ (byte)((ulong)uVar106 >> 0x38);
        bVar36 = (byte)uVar104 ^ (byte)uVar108;
        bVar37 = (byte)((ulong)uVar104 >> 8) ^ (byte)((ulong)uVar108 >> 8);
        bVar38 = (byte)((ulong)uVar104 >> 0x10) ^ (byte)((ulong)uVar108 >> 0x10);
        bVar39 = (byte)((ulong)uVar104 >> 0x18) ^ (byte)((ulong)uVar108 >> 0x18);
        bVar40 = (byte)((ulong)uVar104 >> 0x20) ^ (byte)((ulong)uVar108 >> 0x20);
        bVar41 = (byte)((ulong)uVar104 >> 0x28) ^ (byte)((ulong)uVar108 >> 0x28);
        bVar42 = (byte)((ulong)uVar104 >> 0x30) ^ (byte)((ulong)uVar108 >> 0x30);
        bVar43 = (byte)((ulong)uVar104 >> 0x38) ^ (byte)((ulong)uVar108 >> 0x38);
        bVar44 = (byte)uVar105 ^ (byte)uVar109;
        bVar45 = (byte)((ulong)uVar105 >> 8) ^ (byte)((ulong)uVar109 >> 8);
        bVar46 = (byte)((ulong)uVar105 >> 0x10) ^ (byte)((ulong)uVar109 >> 0x10);
        bVar47 = (byte)((ulong)uVar105 >> 0x18) ^ (byte)((ulong)uVar109 >> 0x18);
        bVar48 = (byte)((ulong)uVar105 >> 0x20) ^ (byte)((ulong)uVar109 >> 0x20);
        bVar49 = (byte)((ulong)uVar105 >> 0x28) ^ (byte)((ulong)uVar109 >> 0x28);
        bVar50 = (byte)((ulong)uVar105 >> 0x30) ^ (byte)((ulong)uVar109 >> 0x30);
        bVar51 = (byte)((ulong)uVar105 >> 0x38) ^ (byte)((ulong)uVar109 >> 0x38);
        bVar52 = (byte)uVar107 ^ (byte)uVar110;
        bVar53 = (byte)((ulong)uVar107 >> 8) ^ (byte)((ulong)uVar110 >> 8);
        bVar54 = (byte)((ulong)uVar107 >> 0x10) ^ (byte)((ulong)uVar110 >> 0x10);
        bVar55 = (byte)((ulong)uVar107 >> 0x18) ^ (byte)((ulong)uVar110 >> 0x18);
        bVar56 = (byte)((ulong)uVar107 >> 0x20) ^ (byte)((ulong)uVar110 >> 0x20);
        bVar57 = (byte)((ulong)uVar107 >> 0x28) ^ (byte)((ulong)uVar110 >> 0x28);
        bVar58 = (byte)((ulong)uVar107 >> 0x30) ^ (byte)((ulong)uVar110 >> 0x30);
        bVar59 = (byte)((ulong)uVar107 >> 0x38) ^ (byte)((ulong)uVar110 >> 0x38);
        sVar19 = sVar19 + (ushort)bVar72 + (ushort)bVar73;
        sVar20 = sVar20 + (ushort)bVar74 + (ushort)bVar75;
        sVar21 = sVar21 + (ushort)bVar76 + (ushort)bVar77;
        sVar22 = sVar22 + (ushort)bVar78 + (ushort)bVar79;
        sVar23 = sVar23 + (ushort)bVar80 + (ushort)bVar81;
        sVar24 = sVar24 + (ushort)bVar82 + (ushort)bVar83;
        sVar25 = sVar25 + (ushort)bVar84 + (ushort)bVar85;
        sVar26 = sVar26 + (ushort)bVar86 + (ushort)bVar87;
        sVar64 = sVar64 + (ushort)bVar88 + (ushort)bVar89;
        sVar65 = sVar65 + (ushort)bVar90 + (ushort)bVar91;
        sVar66 = sVar66 + (ushort)bVar92 + (ushort)bVar93;
        sVar67 = sVar67 + (ushort)bVar94 + (ushort)bVar95;
        sVar68 = sVar68 + (ushort)bVar96 + (ushort)bVar97;
        sVar69 = sVar69 + (ushort)bVar98 + (ushort)bVar99;
        sVar70 = sVar70 + (ushort)bVar100 + (ushort)bVar101;
        sVar71 = sVar71 + (ushort)bVar102 + (ushort)bVar103;
      }
      goto LAB_001294a8;
    }
  }
  sVar19 = sVar19 + (ushort)(byte)POPCOUNT((byte)uVar28 ^ (byte)uVar106) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 8) ^ (byte)((ulong)uVar106 >> 8))
           + sVar64 + (ushort)(byte)POPCOUNT((byte)uVar105 ^ (byte)uVar109) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 8) ^
                                             (byte)((ulong)uVar109 >> 8));
  sVar20 = sVar20 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x10) ^
                                           (byte)((ulong)uVar106 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x18) ^
                                           (byte)((ulong)uVar106 >> 0x18)) +
           sVar65 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x10) ^
                                           (byte)((ulong)uVar109 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x18) ^
                                           (byte)((ulong)uVar109 >> 0x18));
  sVar21 = sVar21 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x20) ^
                                           (byte)((ulong)uVar106 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x28) ^
                                           (byte)((ulong)uVar106 >> 0x28)) +
           sVar66 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x20) ^
                                           (byte)((ulong)uVar109 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x28) ^
                                           (byte)((ulong)uVar109 >> 0x28));
  sVar22 = sVar22 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x30) ^
                                           (byte)((ulong)uVar106 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar28 >> 0x38) ^
                                           (byte)((ulong)uVar106 >> 0x38)) +
           sVar67 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x30) ^
                                           (byte)((ulong)uVar109 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar105 >> 0x38) ^
                                           (byte)((ulong)uVar109 >> 0x38));
  sVar23 = sVar23 + (ushort)(byte)POPCOUNT((byte)uVar104 ^ (byte)uVar108) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 8) ^ (byte)((ulong)uVar108 >> 8)
                                          ) +
           sVar68 + (ushort)(byte)POPCOUNT((byte)uVar107 ^ (byte)uVar110) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 8) ^ (byte)((ulong)uVar110 >> 8)
                                          );
  sVar24 = sVar24 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x10) ^
                                           (byte)((ulong)uVar108 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x18) ^
                                           (byte)((ulong)uVar108 >> 0x18)) +
           sVar69 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x10) ^
                                           (byte)((ulong)uVar110 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x18) ^
                                           (byte)((ulong)uVar110 >> 0x18));
  sVar25 = sVar25 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x20) ^
                                           (byte)((ulong)uVar108 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x28) ^
                                           (byte)((ulong)uVar108 >> 0x28)) +
           sVar70 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x20) ^
                                           (byte)((ulong)uVar110 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x28) ^
                                           (byte)((ulong)uVar110 >> 0x28));
  sVar26 = sVar26 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x30) ^
                                           (byte)((ulong)uVar108 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar104 >> 0x38) ^
                                           (byte)((ulong)uVar108 >> 0x38)) +
           sVar71 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x30) ^
                                           (byte)((ulong)uVar110 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar107 >> 0x38) ^
                                           (byte)((ulong)uVar110 >> 0x38));
LAB_001294cc:
  uVar2 = CONCAT12((char)sVar20,sVar19);
  uVar3 = CONCAT13((char)((ushort)sVar20 >> 8),uVar2);
  uVar4 = CONCAT15((char)((ushort)sVar21 >> 8),CONCAT14((char)sVar21,uVar3));
  uVar28 = CONCAT17((char)((ushort)sVar22 >> 8),CONCAT16((char)sVar22,uVar4));
  Var5 = CONCAT19((char)((ushort)sVar23 >> 8),CONCAT18((char)sVar23,uVar28));
  auVar6[10] = (char)sVar24;
  auVar6._0_10_ = Var5;
  auVar6[0xb] = (char)((ushort)sVar24 >> 8);
  auVar7[0xc] = (char)sVar25;
  auVar7._0_12_ = auVar6;
  auVar7[0xd] = (char)((ushort)sVar25 >> 8);
  auVar1[0xe] = (char)sVar26;
  auVar1._0_14_ = auVar7;
  auVar1[0xf] = (char)((ushort)sVar26 >> 8);
  iVar10 = (uint)(ushort)((uint6)uVar4 >> 0x20) + (uint)(ushort)((ulong)uVar28 >> 0x30);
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

