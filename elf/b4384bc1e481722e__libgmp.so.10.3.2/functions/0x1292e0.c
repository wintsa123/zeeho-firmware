// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FUN_001292e0
// address: 0x1292e0
// body: available
// range: 0x1292e0-0x12935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001292e0(undefined8 *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  uint6 uVar2;
  ulong uVar3;
  undefined1 auVar4 [12];
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined8 uVar9;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined8 uVar18;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined8 uVar27;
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
  undefined1 uVar62;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined8 uVar63;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined8 uVar72;
  undefined1 uVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  undefined1 in_q4 [16];
  short sVar87;
  short sVar88;
  short sVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  undefined1 in_q5 [16];
  short sVar95;
  
  sVar95 = in_q5._14_2_;
  sVar94 = in_q5._12_2_;
  sVar93 = in_q5._10_2_;
  sVar92 = in_q5._8_2_;
  sVar91 = in_q5._6_2_;
  sVar90 = in_q5._4_2_;
  sVar89 = in_q5._2_2_;
  sVar88 = in_q5._0_2_;
  sVar87 = in_q4._14_2_;
  sVar86 = in_q4._12_2_;
  sVar85 = in_q4._10_2_;
  sVar84 = in_q4._8_2_;
  sVar83 = in_q4._6_2_;
  sVar82 = in_q4._4_2_;
  sVar81 = in_q4._2_2_;
  sVar80 = in_q4._0_2_;
  uVar45 = *param_1;
  uVar54 = param_1[1];
  uVar63 = param_1[2];
  uVar72 = param_1[3];
  uVar9 = param_1[4];
  uVar18 = param_1[5];
  uVar27 = param_1[6];
  uVar36 = param_1[7];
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
  uVar62 = (undefined1)uVar63;
  uVar64 = (undefined1)((ulong)uVar63 >> 8);
  uVar65 = (undefined1)((ulong)uVar63 >> 0x10);
  uVar66 = (undefined1)((ulong)uVar63 >> 0x18);
  uVar67 = (undefined1)((ulong)uVar63 >> 0x20);
  uVar68 = (undefined1)((ulong)uVar63 >> 0x28);
  uVar69 = (undefined1)((ulong)uVar63 >> 0x30);
  uVar70 = (undefined1)((ulong)uVar63 >> 0x38);
  uVar71 = (undefined1)uVar72;
  uVar73 = (undefined1)((ulong)uVar72 >> 8);
  uVar74 = (undefined1)((ulong)uVar72 >> 0x10);
  uVar75 = (undefined1)((ulong)uVar72 >> 0x18);
  uVar76 = (undefined1)((ulong)uVar72 >> 0x20);
  uVar77 = (undefined1)((ulong)uVar72 >> 0x28);
  uVar78 = (undefined1)((ulong)uVar72 >> 0x30);
  uVar79 = (undefined1)((ulong)uVar72 >> 0x38);
  while( true ) {
    uVar8 = (undefined1)uVar9;
    uVar10 = (undefined1)((ulong)uVar9 >> 8);
    uVar11 = (undefined1)((ulong)uVar9 >> 0x10);
    uVar12 = (undefined1)((ulong)uVar9 >> 0x18);
    uVar13 = (undefined1)((ulong)uVar9 >> 0x20);
    uVar14 = (undefined1)((ulong)uVar9 >> 0x28);
    uVar15 = (undefined1)((ulong)uVar9 >> 0x30);
    uVar16 = (undefined1)((ulong)uVar9 >> 0x38);
    uVar17 = (undefined1)uVar18;
    uVar19 = (undefined1)((ulong)uVar18 >> 8);
    uVar20 = (undefined1)((ulong)uVar18 >> 0x10);
    uVar21 = (undefined1)((ulong)uVar18 >> 0x18);
    uVar22 = (undefined1)((ulong)uVar18 >> 0x20);
    uVar23 = (undefined1)((ulong)uVar18 >> 0x28);
    uVar24 = (undefined1)((ulong)uVar18 >> 0x30);
    uVar25 = (undefined1)((ulong)uVar18 >> 0x38);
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
    if (param_2 < 8) break;
    param_2 = param_2 - 8;
    uVar45 = param_1[8];
    uVar54 = param_1[9];
    uVar63 = param_1[10];
    uVar72 = param_1[0xb];
    uVar9 = param_1[0xc];
    uVar18 = param_1[0xd];
    uVar27 = param_1[0xe];
    uVar36 = param_1[0xf];
    sVar80 = sVar80 + (ushort)(byte)POPCOUNT(uVar44) + (ushort)(byte)POPCOUNT(uVar46) +
             (ushort)(byte)POPCOUNT(uVar8) + (ushort)(byte)POPCOUNT(uVar10);
    sVar81 = sVar81 + (ushort)(byte)POPCOUNT(uVar47) + (ushort)(byte)POPCOUNT(uVar48) +
             (ushort)(byte)POPCOUNT(uVar11) + (ushort)(byte)POPCOUNT(uVar12);
    sVar82 = sVar82 + (ushort)(byte)POPCOUNT(uVar49) + (ushort)(byte)POPCOUNT(uVar50) +
             (ushort)(byte)POPCOUNT(uVar13) + (ushort)(byte)POPCOUNT(uVar14);
    sVar83 = sVar83 + (ushort)(byte)POPCOUNT(uVar51) + (ushort)(byte)POPCOUNT(uVar52) +
             (ushort)(byte)POPCOUNT(uVar15) + (ushort)(byte)POPCOUNT(uVar16);
    sVar84 = sVar84 + (ushort)(byte)POPCOUNT(uVar53) + (ushort)(byte)POPCOUNT(uVar55) +
             (ushort)(byte)POPCOUNT(uVar17) + (ushort)(byte)POPCOUNT(uVar19);
    sVar85 = sVar85 + (ushort)(byte)POPCOUNT(uVar56) + (ushort)(byte)POPCOUNT(uVar57) +
             (ushort)(byte)POPCOUNT(uVar20) + (ushort)(byte)POPCOUNT(uVar21);
    sVar86 = sVar86 + (ushort)(byte)POPCOUNT(uVar58) + (ushort)(byte)POPCOUNT(uVar59) +
             (ushort)(byte)POPCOUNT(uVar22) + (ushort)(byte)POPCOUNT(uVar23);
    sVar87 = sVar87 + (ushort)(byte)POPCOUNT(uVar60) + (ushort)(byte)POPCOUNT(uVar61) +
             (ushort)(byte)POPCOUNT(uVar24) + (ushort)(byte)POPCOUNT(uVar25);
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
    sVar88 = sVar88 + (ushort)(byte)POPCOUNT(uVar62) + (ushort)(byte)POPCOUNT(uVar64) +
             (ushort)(byte)POPCOUNT(uVar26) + (ushort)(byte)POPCOUNT(uVar28);
    sVar89 = sVar89 + (ushort)(byte)POPCOUNT(uVar65) + (ushort)(byte)POPCOUNT(uVar66) +
             (ushort)(byte)POPCOUNT(uVar29) + (ushort)(byte)POPCOUNT(uVar30);
    sVar90 = sVar90 + (ushort)(byte)POPCOUNT(uVar67) + (ushort)(byte)POPCOUNT(uVar68) +
             (ushort)(byte)POPCOUNT(uVar31) + (ushort)(byte)POPCOUNT(uVar32);
    sVar91 = sVar91 + (ushort)(byte)POPCOUNT(uVar69) + (ushort)(byte)POPCOUNT(uVar70) +
             (ushort)(byte)POPCOUNT(uVar33) + (ushort)(byte)POPCOUNT(uVar34);
    sVar92 = sVar92 + (ushort)(byte)POPCOUNT(uVar71) + (ushort)(byte)POPCOUNT(uVar73) +
             (ushort)(byte)POPCOUNT(uVar35) + (ushort)(byte)POPCOUNT(uVar37);
    sVar93 = sVar93 + (ushort)(byte)POPCOUNT(uVar74) + (ushort)(byte)POPCOUNT(uVar75) +
             (ushort)(byte)POPCOUNT(uVar38) + (ushort)(byte)POPCOUNT(uVar39);
    sVar94 = sVar94 + (ushort)(byte)POPCOUNT(uVar76) + (ushort)(byte)POPCOUNT(uVar77) +
             (ushort)(byte)POPCOUNT(uVar40) + (ushort)(byte)POPCOUNT(uVar41);
    sVar95 = sVar95 + (ushort)(byte)POPCOUNT(uVar78) + (ushort)(byte)POPCOUNT(uVar79) +
             (ushort)(byte)POPCOUNT(uVar42) + (ushort)(byte)POPCOUNT(uVar43);
    uVar62 = (undefined1)uVar63;
    uVar64 = (undefined1)((ulong)uVar63 >> 8);
    uVar65 = (undefined1)((ulong)uVar63 >> 0x10);
    uVar66 = (undefined1)((ulong)uVar63 >> 0x18);
    uVar67 = (undefined1)((ulong)uVar63 >> 0x20);
    uVar68 = (undefined1)((ulong)uVar63 >> 0x28);
    uVar69 = (undefined1)((ulong)uVar63 >> 0x30);
    uVar70 = (undefined1)((ulong)uVar63 >> 0x38);
    uVar71 = (undefined1)uVar72;
    uVar73 = (undefined1)((ulong)uVar72 >> 8);
    uVar74 = (undefined1)((ulong)uVar72 >> 0x10);
    uVar75 = (undefined1)((ulong)uVar72 >> 0x18);
    uVar76 = (undefined1)((ulong)uVar72 >> 0x20);
    uVar77 = (undefined1)((ulong)uVar72 >> 0x28);
    uVar78 = (undefined1)((ulong)uVar72 >> 0x30);
    uVar79 = (undefined1)((ulong)uVar72 >> 0x38);
    param_1 = param_1 + 8;
  }
  iVar5 = (uint)(ushort)(sVar82 + (ushort)(byte)POPCOUNT(uVar49) + (ushort)(byte)POPCOUNT(uVar50) +
                         (ushort)(byte)POPCOUNT(uVar13) + (ushort)(byte)POPCOUNT(uVar14) +
                        sVar90 + (ushort)(byte)POPCOUNT(uVar67) + (ushort)(byte)POPCOUNT(uVar68) +
                        (ushort)(byte)POPCOUNT(uVar31) + (ushort)(byte)POPCOUNT(uVar32)) +
          (uint)(ushort)(sVar83 + (ushort)(byte)POPCOUNT(uVar51) + (ushort)(byte)POPCOUNT(uVar52) +
                         (ushort)(byte)POPCOUNT(uVar15) + (ushort)(byte)POPCOUNT(uVar16) +
                        sVar91 + (ushort)(byte)POPCOUNT(uVar69) + (ushort)(byte)POPCOUNT(uVar70) +
                        (ushort)(byte)POPCOUNT(uVar33) + (ushort)(byte)POPCOUNT(uVar34));
  iVar6 = (uint)(ushort)(sVar84 + (ushort)(byte)POPCOUNT(uVar53) + (ushort)(byte)POPCOUNT(uVar55) +
                         (ushort)(byte)POPCOUNT(uVar17) + (ushort)(byte)POPCOUNT(uVar19) +
                        sVar92 + (ushort)(byte)POPCOUNT(uVar71) + (ushort)(byte)POPCOUNT(uVar73) +
                        (ushort)(byte)POPCOUNT(uVar35) + (ushort)(byte)POPCOUNT(uVar37)) +
          (uint)(ushort)(sVar85 + (ushort)(byte)POPCOUNT(uVar56) + (ushort)(byte)POPCOUNT(uVar57) +
                         (ushort)(byte)POPCOUNT(uVar20) + (ushort)(byte)POPCOUNT(uVar21) +
                        sVar93 + (ushort)(byte)POPCOUNT(uVar74) + (ushort)(byte)POPCOUNT(uVar75) +
                        (ushort)(byte)POPCOUNT(uVar38) + (ushort)(byte)POPCOUNT(uVar39));
  iVar7 = (uint)(ushort)(sVar86 + (ushort)(byte)POPCOUNT(uVar58) + (ushort)(byte)POPCOUNT(uVar59) +
                         (ushort)(byte)POPCOUNT(uVar22) + (ushort)(byte)POPCOUNT(uVar23) +
                        sVar94 + (ushort)(byte)POPCOUNT(uVar76) + (ushort)(byte)POPCOUNT(uVar77) +
                        (ushort)(byte)POPCOUNT(uVar40) + (ushort)(byte)POPCOUNT(uVar41)) +
          (uint)(ushort)(sVar87 + (ushort)(byte)POPCOUNT(uVar60) + (ushort)(byte)POPCOUNT(uVar61) +
                         (ushort)(byte)POPCOUNT(uVar24) + (ushort)(byte)POPCOUNT(uVar25) +
                        sVar95 + (ushort)(byte)POPCOUNT(uVar78) + (ushort)(byte)POPCOUNT(uVar79) +
                        (ushort)(byte)POPCOUNT(uVar42) + (ushort)(byte)POPCOUNT(uVar43));
  uVar2 = CONCAT24((short)iVar5,
                   (uint)(ushort)(sVar80 + (ushort)(byte)POPCOUNT(uVar44) +
                                           (ushort)(byte)POPCOUNT(uVar46) +
                                  (ushort)(byte)POPCOUNT(uVar8) + (ushort)(byte)POPCOUNT(uVar10) +
                                 sVar88 + (ushort)(byte)POPCOUNT(uVar62) +
                                          (ushort)(byte)POPCOUNT(uVar64) +
                                 (ushort)(byte)POPCOUNT(uVar26) + (ushort)(byte)POPCOUNT(uVar28)) +
                   (uint)(ushort)(sVar81 + (ushort)(byte)POPCOUNT(uVar47) +
                                           (ushort)(byte)POPCOUNT(uVar48) +
                                  (ushort)(byte)POPCOUNT(uVar11) + (ushort)(byte)POPCOUNT(uVar12) +
                                 sVar89 + (ushort)(byte)POPCOUNT(uVar65) +
                                          (ushort)(byte)POPCOUNT(uVar66) +
                                 (ushort)(byte)POPCOUNT(uVar29) + (ushort)(byte)POPCOUNT(uVar30)));
  uVar3 = CONCAT26((short)((uint)iVar5 >> 0x10),uVar2);
  auVar4._8_2_ = (short)iVar6;
  auVar4._0_8_ = uVar3;
  auVar4._10_2_ = (short)((uint)iVar6 >> 0x10);
  auVar1._12_2_ = (short)iVar7;
  auVar1._0_12_ = auVar4;
  auVar1._14_2_ = (short)((uint)iVar7 >> 0x10);
  return ((ulong)uVar2 & 0xffffffff) + (uVar3 >> 0x20) + (ulong)auVar4._8_4_ + (ulong)auVar1._12_4_;
}

