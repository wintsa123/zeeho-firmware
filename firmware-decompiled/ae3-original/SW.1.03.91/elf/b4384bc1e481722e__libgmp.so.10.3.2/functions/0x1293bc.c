// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FUN_001293bc
// address: 0x1293bc
// body: available
// range: 0x1293bc-0x129437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001293bc(undefined1 param_1 [16],undefined8 *param_2,undefined8 *param_3,ulong param_4)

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
  byte bVar23;
  undefined8 uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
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
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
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
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 in_register_00005208;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  
  sVar15 = 0;
  sVar16 = 0;
  sVar17 = 0;
  sVar18 = 0;
  sVar19 = 0;
  sVar20 = 0;
  sVar21 = 0;
  sVar22 = 0;
  sVar60 = 0;
  sVar61 = 0;
  sVar62 = 0;
  sVar63 = 0;
  sVar64 = 0;
  sVar65 = 0;
  sVar66 = 0;
  sVar67 = 0;
  if ((param_4 & 1) != 0) {
    param_4 = param_4 - 1;
    uVar24 = *param_2;
    param_2 = param_2 + 1;
    uVar100 = *param_3;
    param_3 = param_3 + 1;
    sVar15 = (ushort)(byte)POPCOUNT((byte)uVar24 ^ (byte)uVar100) +
             (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar100 >> 8));
    sVar16 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar100 >> 0x10))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar100 >> 0x18)
                                     );
    sVar17 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar100 >> 0x20))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar100 >> 0x28)
                                     );
    sVar18 = (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar100 >> 0x30))
             + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar100 >> 0x38)
                                     );
    sVar19 = (ushort)(byte)POPCOUNT(param_1[8] ^ (byte)in_register_00005208) +
             (ushort)(byte)POPCOUNT(param_1[9] ^ (byte)((ulong)in_register_00005208 >> 8));
    sVar20 = (ushort)(byte)POPCOUNT(param_1[10] ^ (byte)((ulong)in_register_00005208 >> 0x10)) +
             (ushort)(byte)POPCOUNT(param_1[0xb] ^ (byte)((ulong)in_register_00005208 >> 0x18));
    sVar21 = (ushort)(byte)POPCOUNT(param_1[0xc] ^ (byte)((ulong)in_register_00005208 >> 0x20)) +
             (ushort)(byte)POPCOUNT(param_1[0xd] ^ (byte)((ulong)in_register_00005208 >> 0x28));
    sVar22 = (ushort)(byte)POPCOUNT(param_1[0xe] ^ (byte)((ulong)in_register_00005208 >> 0x30)) +
             (ushort)(byte)POPCOUNT(param_1[0xf] ^ (byte)((ulong)in_register_00005208 >> 0x38));
  }
  if (((uint)param_4 >> 1 & 1) != 0) {
    param_4 = param_4 - 2;
    uVar24 = *param_2;
    uVar100 = param_2[1];
    param_2 = param_2 + 2;
    uVar101 = *param_3;
    uVar103 = param_3[1];
    param_3 = param_3 + 2;
    sVar15 = sVar15 + (ushort)(byte)POPCOUNT((byte)uVar24 ^ (byte)uVar101) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 8) ^
                                             (byte)((ulong)uVar101 >> 8));
    sVar16 = sVar16 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x10) ^
                                             (byte)((ulong)uVar101 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x18) ^
                                             (byte)((ulong)uVar101 >> 0x18));
    sVar17 = sVar17 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x20) ^
                                             (byte)((ulong)uVar101 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x28) ^
                                             (byte)((ulong)uVar101 >> 0x28));
    sVar18 = sVar18 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x30) ^
                                             (byte)((ulong)uVar101 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x38) ^
                                             (byte)((ulong)uVar101 >> 0x38));
    sVar19 = sVar19 + (ushort)(byte)POPCOUNT((byte)uVar100 ^ (byte)uVar103) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 8) ^
                                             (byte)((ulong)uVar103 >> 8));
    sVar20 = sVar20 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x10) ^
                                             (byte)((ulong)uVar103 >> 0x10)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x18) ^
                                             (byte)((ulong)uVar103 >> 0x18));
    sVar21 = sVar21 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x20) ^
                                             (byte)((ulong)uVar103 >> 0x20)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x28) ^
                                             (byte)((ulong)uVar103 >> 0x28));
    sVar22 = sVar22 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x30) ^
                                             (byte)((ulong)uVar103 >> 0x30)) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x38) ^
                                             (byte)((ulong)uVar103 >> 0x38));
  }
  if (((uint)param_4 >> 2 & 1) == 0) {
    if (param_4 < 8) goto LAB_001294cc;
    uVar56 = *param_2;
    uVar57 = param_2[1];
    uVar58 = param_2[2];
    uVar59 = param_2[3];
    uVar24 = param_2[4];
    uVar100 = param_2[5];
    uVar101 = param_2[6];
    uVar103 = param_2[7];
    param_2 = param_2 + 8;
    uVar107 = *param_3;
    uVar108 = param_3[1];
    uVar109 = param_3[2];
    uVar110 = param_3[3];
    uVar102 = param_3[4];
    uVar104 = param_3[5];
    uVar105 = param_3[6];
    uVar106 = param_3[7];
    param_3 = param_3 + 8;
    bVar68 = POPCOUNT((byte)uVar56 ^ (byte)uVar107);
    bVar69 = POPCOUNT((byte)((ulong)uVar56 >> 8) ^ (byte)((ulong)uVar107 >> 8));
    bVar70 = POPCOUNT((byte)((ulong)uVar56 >> 0x10) ^ (byte)((ulong)uVar107 >> 0x10));
    bVar71 = POPCOUNT((byte)((ulong)uVar56 >> 0x18) ^ (byte)((ulong)uVar107 >> 0x18));
    bVar72 = POPCOUNT((byte)((ulong)uVar56 >> 0x20) ^ (byte)((ulong)uVar107 >> 0x20));
    bVar73 = POPCOUNT((byte)((ulong)uVar56 >> 0x28) ^ (byte)((ulong)uVar107 >> 0x28));
    bVar74 = POPCOUNT((byte)((ulong)uVar56 >> 0x30) ^ (byte)((ulong)uVar107 >> 0x30));
    bVar75 = POPCOUNT((byte)((ulong)uVar56 >> 0x38) ^ (byte)((ulong)uVar107 >> 0x38));
    bVar76 = POPCOUNT((byte)uVar57 ^ (byte)uVar108);
    bVar77 = POPCOUNT((byte)((ulong)uVar57 >> 8) ^ (byte)((ulong)uVar108 >> 8));
    bVar78 = POPCOUNT((byte)((ulong)uVar57 >> 0x10) ^ (byte)((ulong)uVar108 >> 0x10));
    bVar79 = POPCOUNT((byte)((ulong)uVar57 >> 0x18) ^ (byte)((ulong)uVar108 >> 0x18));
    bVar80 = POPCOUNT((byte)((ulong)uVar57 >> 0x20) ^ (byte)((ulong)uVar108 >> 0x20));
    bVar81 = POPCOUNT((byte)((ulong)uVar57 >> 0x28) ^ (byte)((ulong)uVar108 >> 0x28));
    bVar82 = POPCOUNT((byte)((ulong)uVar57 >> 0x30) ^ (byte)((ulong)uVar108 >> 0x30));
    bVar83 = POPCOUNT((byte)((ulong)uVar57 >> 0x38) ^ (byte)((ulong)uVar108 >> 0x38));
    bVar84 = POPCOUNT((byte)uVar58 ^ (byte)uVar109);
    bVar85 = POPCOUNT((byte)((ulong)uVar58 >> 8) ^ (byte)((ulong)uVar109 >> 8));
    bVar86 = POPCOUNT((byte)((ulong)uVar58 >> 0x10) ^ (byte)((ulong)uVar109 >> 0x10));
    bVar87 = POPCOUNT((byte)((ulong)uVar58 >> 0x18) ^ (byte)((ulong)uVar109 >> 0x18));
    bVar88 = POPCOUNT((byte)((ulong)uVar58 >> 0x20) ^ (byte)((ulong)uVar109 >> 0x20));
    bVar89 = POPCOUNT((byte)((ulong)uVar58 >> 0x28) ^ (byte)((ulong)uVar109 >> 0x28));
    bVar90 = POPCOUNT((byte)((ulong)uVar58 >> 0x30) ^ (byte)((ulong)uVar109 >> 0x30));
    bVar91 = POPCOUNT((byte)((ulong)uVar58 >> 0x38) ^ (byte)((ulong)uVar109 >> 0x38));
    bVar92 = POPCOUNT((byte)uVar59 ^ (byte)uVar110);
    bVar93 = POPCOUNT((byte)((ulong)uVar59 >> 8) ^ (byte)((ulong)uVar110 >> 8));
    bVar94 = POPCOUNT((byte)((ulong)uVar59 >> 0x10) ^ (byte)((ulong)uVar110 >> 0x10));
    bVar95 = POPCOUNT((byte)((ulong)uVar59 >> 0x18) ^ (byte)((ulong)uVar110 >> 0x18));
    bVar96 = POPCOUNT((byte)((ulong)uVar59 >> 0x20) ^ (byte)((ulong)uVar110 >> 0x20));
    bVar97 = POPCOUNT((byte)((ulong)uVar59 >> 0x28) ^ (byte)((ulong)uVar110 >> 0x28));
    bVar98 = POPCOUNT((byte)((ulong)uVar59 >> 0x30) ^ (byte)((ulong)uVar110 >> 0x30));
    bVar99 = POPCOUNT((byte)((ulong)uVar59 >> 0x38) ^ (byte)((ulong)uVar110 >> 0x38));
    uVar14 = param_4 - 0x10;
    if (7 < param_4 - 8) goto LAB_00129460;
LAB_001294a8:
    sVar15 = sVar15 + (ushort)bVar68 + (ushort)bVar69;
    sVar16 = sVar16 + (ushort)bVar70 + (ushort)bVar71;
    sVar17 = sVar17 + (ushort)bVar72 + (ushort)bVar73;
    sVar18 = sVar18 + (ushort)bVar74 + (ushort)bVar75;
    sVar19 = sVar19 + (ushort)bVar76 + (ushort)bVar77;
    sVar20 = sVar20 + (ushort)bVar78 + (ushort)bVar79;
    sVar21 = sVar21 + (ushort)bVar80 + (ushort)bVar81;
    sVar22 = sVar22 + (ushort)bVar82 + (ushort)bVar83;
    sVar60 = sVar60 + (ushort)bVar84 + (ushort)bVar85;
    sVar61 = sVar61 + (ushort)bVar86 + (ushort)bVar87;
    sVar62 = sVar62 + (ushort)bVar88 + (ushort)bVar89;
    sVar63 = sVar63 + (ushort)bVar90 + (ushort)bVar91;
    sVar64 = sVar64 + (ushort)bVar92 + (ushort)bVar93;
    sVar65 = sVar65 + (ushort)bVar94 + (ushort)bVar95;
    sVar66 = sVar66 + (ushort)bVar96 + (ushort)bVar97;
    sVar67 = sVar67 + (ushort)bVar98 + (ushort)bVar99;
  }
  else {
    uVar24 = *param_2;
    uVar100 = param_2[1];
    uVar101 = param_2[2];
    uVar103 = param_2[3];
    uVar102 = *param_3;
    uVar104 = param_3[1];
    uVar105 = param_3[2];
    uVar106 = param_3[3];
    if (4 < param_4) {
      uVar56 = param_2[4];
      uVar57 = param_2[5];
      uVar58 = param_2[6];
      uVar59 = param_2[7];
      param_2 = param_2 + 8;
      uVar107 = param_3[4];
      uVar108 = param_3[5];
      uVar109 = param_3[6];
      uVar110 = param_3[7];
      param_3 = param_3 + 8;
      bVar23 = (byte)uVar24 ^ (byte)uVar102;
      bVar25 = (byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar102 >> 8);
      bVar26 = (byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar102 >> 0x10);
      bVar27 = (byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar102 >> 0x18);
      bVar28 = (byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar102 >> 0x20);
      bVar29 = (byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar102 >> 0x28);
      bVar30 = (byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar102 >> 0x30);
      bVar31 = (byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar102 >> 0x38);
      bVar32 = (byte)uVar100 ^ (byte)uVar104;
      bVar33 = (byte)((ulong)uVar100 >> 8) ^ (byte)((ulong)uVar104 >> 8);
      bVar34 = (byte)((ulong)uVar100 >> 0x10) ^ (byte)((ulong)uVar104 >> 0x10);
      bVar35 = (byte)((ulong)uVar100 >> 0x18) ^ (byte)((ulong)uVar104 >> 0x18);
      bVar36 = (byte)((ulong)uVar100 >> 0x20) ^ (byte)((ulong)uVar104 >> 0x20);
      bVar37 = (byte)((ulong)uVar100 >> 0x28) ^ (byte)((ulong)uVar104 >> 0x28);
      bVar38 = (byte)((ulong)uVar100 >> 0x30) ^ (byte)((ulong)uVar104 >> 0x30);
      bVar39 = (byte)((ulong)uVar100 >> 0x38) ^ (byte)((ulong)uVar104 >> 0x38);
      bVar40 = (byte)uVar101 ^ (byte)uVar105;
      bVar41 = (byte)((ulong)uVar101 >> 8) ^ (byte)((ulong)uVar105 >> 8);
      bVar42 = (byte)((ulong)uVar101 >> 0x10) ^ (byte)((ulong)uVar105 >> 0x10);
      bVar43 = (byte)((ulong)uVar101 >> 0x18) ^ (byte)((ulong)uVar105 >> 0x18);
      bVar44 = (byte)((ulong)uVar101 >> 0x20) ^ (byte)((ulong)uVar105 >> 0x20);
      bVar45 = (byte)((ulong)uVar101 >> 0x28) ^ (byte)((ulong)uVar105 >> 0x28);
      bVar46 = (byte)((ulong)uVar101 >> 0x30) ^ (byte)((ulong)uVar105 >> 0x30);
      bVar47 = (byte)((ulong)uVar101 >> 0x38) ^ (byte)((ulong)uVar105 >> 0x38);
      bVar48 = (byte)uVar103 ^ (byte)uVar106;
      bVar49 = (byte)((ulong)uVar103 >> 8) ^ (byte)((ulong)uVar106 >> 8);
      bVar50 = (byte)((ulong)uVar103 >> 0x10) ^ (byte)((ulong)uVar106 >> 0x10);
      bVar51 = (byte)((ulong)uVar103 >> 0x18) ^ (byte)((ulong)uVar106 >> 0x18);
      bVar52 = (byte)((ulong)uVar103 >> 0x20) ^ (byte)((ulong)uVar106 >> 0x20);
      bVar53 = (byte)((ulong)uVar103 >> 0x28) ^ (byte)((ulong)uVar106 >> 0x28);
      bVar54 = (byte)((ulong)uVar103 >> 0x30) ^ (byte)((ulong)uVar106 >> 0x30);
      bVar55 = (byte)((ulong)uVar103 >> 0x38) ^ (byte)((ulong)uVar106 >> 0x38);
      uVar14 = param_4 - 8;
      while( true ) {
        uVar24 = *param_2;
        uVar100 = param_2[1];
        uVar101 = param_2[2];
        uVar103 = param_2[3];
        param_2 = param_2 + 4;
        uVar102 = *param_3;
        uVar104 = param_3[1];
        uVar105 = param_3[2];
        uVar106 = param_3[3];
        param_3 = param_3 + 4;
        bVar13 = uVar14 < 8;
        uVar14 = uVar14 - 8;
        sVar15 = sVar15 + (ushort)(byte)POPCOUNT(bVar23) + (ushort)(byte)POPCOUNT(bVar25);
        sVar16 = sVar16 + (ushort)(byte)POPCOUNT(bVar26) + (ushort)(byte)POPCOUNT(bVar27);
        sVar17 = sVar17 + (ushort)(byte)POPCOUNT(bVar28) + (ushort)(byte)POPCOUNT(bVar29);
        sVar18 = sVar18 + (ushort)(byte)POPCOUNT(bVar30) + (ushort)(byte)POPCOUNT(bVar31);
        sVar19 = sVar19 + (ushort)(byte)POPCOUNT(bVar32) + (ushort)(byte)POPCOUNT(bVar33);
        sVar20 = sVar20 + (ushort)(byte)POPCOUNT(bVar34) + (ushort)(byte)POPCOUNT(bVar35);
        sVar21 = sVar21 + (ushort)(byte)POPCOUNT(bVar36) + (ushort)(byte)POPCOUNT(bVar37);
        sVar22 = sVar22 + (ushort)(byte)POPCOUNT(bVar38) + (ushort)(byte)POPCOUNT(bVar39);
        bVar68 = POPCOUNT((byte)uVar56 ^ (byte)uVar107);
        bVar69 = POPCOUNT((byte)((ulong)uVar56 >> 8) ^ (byte)((ulong)uVar107 >> 8));
        bVar70 = POPCOUNT((byte)((ulong)uVar56 >> 0x10) ^ (byte)((ulong)uVar107 >> 0x10));
        bVar71 = POPCOUNT((byte)((ulong)uVar56 >> 0x18) ^ (byte)((ulong)uVar107 >> 0x18));
        bVar72 = POPCOUNT((byte)((ulong)uVar56 >> 0x20) ^ (byte)((ulong)uVar107 >> 0x20));
        bVar73 = POPCOUNT((byte)((ulong)uVar56 >> 0x28) ^ (byte)((ulong)uVar107 >> 0x28));
        bVar74 = POPCOUNT((byte)((ulong)uVar56 >> 0x30) ^ (byte)((ulong)uVar107 >> 0x30));
        bVar75 = POPCOUNT((byte)((ulong)uVar56 >> 0x38) ^ (byte)((ulong)uVar107 >> 0x38));
        bVar76 = POPCOUNT((byte)uVar57 ^ (byte)uVar108);
        bVar77 = POPCOUNT((byte)((ulong)uVar57 >> 8) ^ (byte)((ulong)uVar108 >> 8));
        bVar78 = POPCOUNT((byte)((ulong)uVar57 >> 0x10) ^ (byte)((ulong)uVar108 >> 0x10));
        bVar79 = POPCOUNT((byte)((ulong)uVar57 >> 0x18) ^ (byte)((ulong)uVar108 >> 0x18));
        bVar80 = POPCOUNT((byte)((ulong)uVar57 >> 0x20) ^ (byte)((ulong)uVar108 >> 0x20));
        bVar81 = POPCOUNT((byte)((ulong)uVar57 >> 0x28) ^ (byte)((ulong)uVar108 >> 0x28));
        bVar82 = POPCOUNT((byte)((ulong)uVar57 >> 0x30) ^ (byte)((ulong)uVar108 >> 0x30));
        bVar83 = POPCOUNT((byte)((ulong)uVar57 >> 0x38) ^ (byte)((ulong)uVar108 >> 0x38));
        sVar60 = sVar60 + (ushort)(byte)POPCOUNT(bVar40) + (ushort)(byte)POPCOUNT(bVar41);
        sVar61 = sVar61 + (ushort)(byte)POPCOUNT(bVar42) + (ushort)(byte)POPCOUNT(bVar43);
        sVar62 = sVar62 + (ushort)(byte)POPCOUNT(bVar44) + (ushort)(byte)POPCOUNT(bVar45);
        sVar63 = sVar63 + (ushort)(byte)POPCOUNT(bVar46) + (ushort)(byte)POPCOUNT(bVar47);
        sVar64 = sVar64 + (ushort)(byte)POPCOUNT(bVar48) + (ushort)(byte)POPCOUNT(bVar49);
        sVar65 = sVar65 + (ushort)(byte)POPCOUNT(bVar50) + (ushort)(byte)POPCOUNT(bVar51);
        sVar66 = sVar66 + (ushort)(byte)POPCOUNT(bVar52) + (ushort)(byte)POPCOUNT(bVar53);
        sVar67 = sVar67 + (ushort)(byte)POPCOUNT(bVar54) + (ushort)(byte)POPCOUNT(bVar55);
        bVar84 = POPCOUNT((byte)uVar58 ^ (byte)uVar109);
        bVar85 = POPCOUNT((byte)((ulong)uVar58 >> 8) ^ (byte)((ulong)uVar109 >> 8));
        bVar86 = POPCOUNT((byte)((ulong)uVar58 >> 0x10) ^ (byte)((ulong)uVar109 >> 0x10));
        bVar87 = POPCOUNT((byte)((ulong)uVar58 >> 0x18) ^ (byte)((ulong)uVar109 >> 0x18));
        bVar88 = POPCOUNT((byte)((ulong)uVar58 >> 0x20) ^ (byte)((ulong)uVar109 >> 0x20));
        bVar89 = POPCOUNT((byte)((ulong)uVar58 >> 0x28) ^ (byte)((ulong)uVar109 >> 0x28));
        bVar90 = POPCOUNT((byte)((ulong)uVar58 >> 0x30) ^ (byte)((ulong)uVar109 >> 0x30));
        bVar91 = POPCOUNT((byte)((ulong)uVar58 >> 0x38) ^ (byte)((ulong)uVar109 >> 0x38));
        bVar92 = POPCOUNT((byte)uVar59 ^ (byte)uVar110);
        bVar93 = POPCOUNT((byte)((ulong)uVar59 >> 8) ^ (byte)((ulong)uVar110 >> 8));
        bVar94 = POPCOUNT((byte)((ulong)uVar59 >> 0x10) ^ (byte)((ulong)uVar110 >> 0x10));
        bVar95 = POPCOUNT((byte)((ulong)uVar59 >> 0x18) ^ (byte)((ulong)uVar110 >> 0x18));
        bVar96 = POPCOUNT((byte)((ulong)uVar59 >> 0x20) ^ (byte)((ulong)uVar110 >> 0x20));
        bVar97 = POPCOUNT((byte)((ulong)uVar59 >> 0x28) ^ (byte)((ulong)uVar110 >> 0x28));
        bVar98 = POPCOUNT((byte)((ulong)uVar59 >> 0x30) ^ (byte)((ulong)uVar110 >> 0x30));
        bVar99 = POPCOUNT((byte)((ulong)uVar59 >> 0x38) ^ (byte)((ulong)uVar110 >> 0x38));
        if (bVar13) break;
LAB_00129460:
        uVar56 = *param_2;
        uVar57 = param_2[1];
        uVar58 = param_2[2];
        uVar59 = param_2[3];
        param_2 = param_2 + 4;
        uVar107 = *param_3;
        uVar108 = param_3[1];
        uVar109 = param_3[2];
        uVar110 = param_3[3];
        param_3 = param_3 + 4;
        bVar23 = (byte)uVar24 ^ (byte)uVar102;
        bVar25 = (byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar102 >> 8);
        bVar26 = (byte)((ulong)uVar24 >> 0x10) ^ (byte)((ulong)uVar102 >> 0x10);
        bVar27 = (byte)((ulong)uVar24 >> 0x18) ^ (byte)((ulong)uVar102 >> 0x18);
        bVar28 = (byte)((ulong)uVar24 >> 0x20) ^ (byte)((ulong)uVar102 >> 0x20);
        bVar29 = (byte)((ulong)uVar24 >> 0x28) ^ (byte)((ulong)uVar102 >> 0x28);
        bVar30 = (byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar102 >> 0x30);
        bVar31 = (byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar102 >> 0x38);
        bVar32 = (byte)uVar100 ^ (byte)uVar104;
        bVar33 = (byte)((ulong)uVar100 >> 8) ^ (byte)((ulong)uVar104 >> 8);
        bVar34 = (byte)((ulong)uVar100 >> 0x10) ^ (byte)((ulong)uVar104 >> 0x10);
        bVar35 = (byte)((ulong)uVar100 >> 0x18) ^ (byte)((ulong)uVar104 >> 0x18);
        bVar36 = (byte)((ulong)uVar100 >> 0x20) ^ (byte)((ulong)uVar104 >> 0x20);
        bVar37 = (byte)((ulong)uVar100 >> 0x28) ^ (byte)((ulong)uVar104 >> 0x28);
        bVar38 = (byte)((ulong)uVar100 >> 0x30) ^ (byte)((ulong)uVar104 >> 0x30);
        bVar39 = (byte)((ulong)uVar100 >> 0x38) ^ (byte)((ulong)uVar104 >> 0x38);
        bVar40 = (byte)uVar101 ^ (byte)uVar105;
        bVar41 = (byte)((ulong)uVar101 >> 8) ^ (byte)((ulong)uVar105 >> 8);
        bVar42 = (byte)((ulong)uVar101 >> 0x10) ^ (byte)((ulong)uVar105 >> 0x10);
        bVar43 = (byte)((ulong)uVar101 >> 0x18) ^ (byte)((ulong)uVar105 >> 0x18);
        bVar44 = (byte)((ulong)uVar101 >> 0x20) ^ (byte)((ulong)uVar105 >> 0x20);
        bVar45 = (byte)((ulong)uVar101 >> 0x28) ^ (byte)((ulong)uVar105 >> 0x28);
        bVar46 = (byte)((ulong)uVar101 >> 0x30) ^ (byte)((ulong)uVar105 >> 0x30);
        bVar47 = (byte)((ulong)uVar101 >> 0x38) ^ (byte)((ulong)uVar105 >> 0x38);
        bVar48 = (byte)uVar103 ^ (byte)uVar106;
        bVar49 = (byte)((ulong)uVar103 >> 8) ^ (byte)((ulong)uVar106 >> 8);
        bVar50 = (byte)((ulong)uVar103 >> 0x10) ^ (byte)((ulong)uVar106 >> 0x10);
        bVar51 = (byte)((ulong)uVar103 >> 0x18) ^ (byte)((ulong)uVar106 >> 0x18);
        bVar52 = (byte)((ulong)uVar103 >> 0x20) ^ (byte)((ulong)uVar106 >> 0x20);
        bVar53 = (byte)((ulong)uVar103 >> 0x28) ^ (byte)((ulong)uVar106 >> 0x28);
        bVar54 = (byte)((ulong)uVar103 >> 0x30) ^ (byte)((ulong)uVar106 >> 0x30);
        bVar55 = (byte)((ulong)uVar103 >> 0x38) ^ (byte)((ulong)uVar106 >> 0x38);
        sVar15 = sVar15 + (ushort)bVar68 + (ushort)bVar69;
        sVar16 = sVar16 + (ushort)bVar70 + (ushort)bVar71;
        sVar17 = sVar17 + (ushort)bVar72 + (ushort)bVar73;
        sVar18 = sVar18 + (ushort)bVar74 + (ushort)bVar75;
        sVar19 = sVar19 + (ushort)bVar76 + (ushort)bVar77;
        sVar20 = sVar20 + (ushort)bVar78 + (ushort)bVar79;
        sVar21 = sVar21 + (ushort)bVar80 + (ushort)bVar81;
        sVar22 = sVar22 + (ushort)bVar82 + (ushort)bVar83;
        sVar60 = sVar60 + (ushort)bVar84 + (ushort)bVar85;
        sVar61 = sVar61 + (ushort)bVar86 + (ushort)bVar87;
        sVar62 = sVar62 + (ushort)bVar88 + (ushort)bVar89;
        sVar63 = sVar63 + (ushort)bVar90 + (ushort)bVar91;
        sVar64 = sVar64 + (ushort)bVar92 + (ushort)bVar93;
        sVar65 = sVar65 + (ushort)bVar94 + (ushort)bVar95;
        sVar66 = sVar66 + (ushort)bVar96 + (ushort)bVar97;
        sVar67 = sVar67 + (ushort)bVar98 + (ushort)bVar99;
      }
      goto LAB_001294a8;
    }
  }
  sVar15 = sVar15 + (ushort)(byte)POPCOUNT((byte)uVar24 ^ (byte)uVar102) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 8) ^ (byte)((ulong)uVar102 >> 8))
           + sVar60 + (ushort)(byte)POPCOUNT((byte)uVar101 ^ (byte)uVar105) +
                      (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 8) ^
                                             (byte)((ulong)uVar105 >> 8));
  sVar16 = sVar16 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x10) ^
                                           (byte)((ulong)uVar102 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x18) ^
                                           (byte)((ulong)uVar102 >> 0x18)) +
           sVar61 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x10) ^
                                           (byte)((ulong)uVar105 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x18) ^
                                           (byte)((ulong)uVar105 >> 0x18));
  sVar17 = sVar17 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x20) ^
                                           (byte)((ulong)uVar102 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x28) ^
                                           (byte)((ulong)uVar102 >> 0x28)) +
           sVar62 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x20) ^
                                           (byte)((ulong)uVar105 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x28) ^
                                           (byte)((ulong)uVar105 >> 0x28));
  sVar18 = sVar18 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x30) ^
                                           (byte)((ulong)uVar102 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar24 >> 0x38) ^
                                           (byte)((ulong)uVar102 >> 0x38)) +
           sVar63 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x30) ^
                                           (byte)((ulong)uVar105 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar101 >> 0x38) ^
                                           (byte)((ulong)uVar105 >> 0x38));
  sVar19 = sVar19 + (ushort)(byte)POPCOUNT((byte)uVar100 ^ (byte)uVar104) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 8) ^ (byte)((ulong)uVar104 >> 8)
                                          ) +
           sVar64 + (ushort)(byte)POPCOUNT((byte)uVar103 ^ (byte)uVar106) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 8) ^ (byte)((ulong)uVar106 >> 8)
                                          );
  sVar20 = sVar20 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x10) ^
                                           (byte)((ulong)uVar104 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x18) ^
                                           (byte)((ulong)uVar104 >> 0x18)) +
           sVar65 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x10) ^
                                           (byte)((ulong)uVar106 >> 0x10)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x18) ^
                                           (byte)((ulong)uVar106 >> 0x18));
  sVar21 = sVar21 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x20) ^
                                           (byte)((ulong)uVar104 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x28) ^
                                           (byte)((ulong)uVar104 >> 0x28)) +
           sVar66 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x20) ^
                                           (byte)((ulong)uVar106 >> 0x20)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x28) ^
                                           (byte)((ulong)uVar106 >> 0x28));
  sVar22 = sVar22 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x30) ^
                                           (byte)((ulong)uVar104 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar100 >> 0x38) ^
                                           (byte)((ulong)uVar104 >> 0x38)) +
           sVar67 + (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x30) ^
                                           (byte)((ulong)uVar106 >> 0x30)) +
                    (ushort)(byte)POPCOUNT((byte)((ulong)uVar103 >> 0x38) ^
                                           (byte)((ulong)uVar106 >> 0x38));
LAB_001294cc:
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

