// 功能：查找字符串中的字符。
// rea decompile_all
// name: strchr
// address: 0x1166f0
// body: available
// range: 0x1166f0-0x1167cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strchr(char *__s,int __c)

{
  char *pcVar31;
  char *pcVar30;
  char *pcVar29;
  char *pcVar28;
  char *pcVar27;
  char *pcVar26;
  char *pcVar25;
  char *pcVar24;
  char *pcVar23;
  char *pcVar22;
  char *pcVar21;
  char *pcVar20;
  char *pcVar19;
  char *pcVar18;
  char *pcVar17;
  char *pcVar16;
  char *pcVar15;
  char *pcVar14;
  char *pcVar13;
  char *pcVar12;
  char *pcVar11;
  char *pcVar10;
  char *pcVar9;
  char *pcVar8;
  char *pcVar7;
  char *pcVar6;
  char *pcVar5;
  char *pcVar4;
  char *pcVar3;
  char *pcVar2;
  char *pcVar1;
  char cVar32;
  char *pcVar33;
  ulong uVar34;
  char cVar35;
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
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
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
  undefined1 auVar100 [16];
  
  cVar32 = (char)__c;
  pcVar33 = (char *)((ulong)__s & 0xffffffffffffffe0);
  if (((ulong)__s & 0x1f) != 0) {
    cVar35 = *pcVar33;
    pcVar1 = pcVar33 + 1;
    pcVar2 = pcVar33 + 2;
    pcVar3 = pcVar33 + 3;
    pcVar4 = pcVar33 + 4;
    pcVar5 = pcVar33 + 5;
    pcVar6 = pcVar33 + 6;
    pcVar7 = pcVar33 + 7;
    pcVar8 = pcVar33 + 8;
    pcVar9 = pcVar33 + 9;
    pcVar10 = pcVar33 + 10;
    pcVar11 = pcVar33 + 0xb;
    pcVar12 = pcVar33 + 0xc;
    pcVar13 = pcVar33 + 0xd;
    pcVar14 = pcVar33 + 0xe;
    pcVar15 = pcVar33 + 0xf;
    pcVar16 = pcVar33 + 0x10;
    pcVar17 = pcVar33 + 0x11;
    pcVar18 = pcVar33 + 0x12;
    pcVar19 = pcVar33 + 0x13;
    pcVar20 = pcVar33 + 0x14;
    pcVar21 = pcVar33 + 0x15;
    pcVar22 = pcVar33 + 0x16;
    pcVar23 = pcVar33 + 0x17;
    pcVar24 = pcVar33 + 0x18;
    pcVar25 = pcVar33 + 0x19;
    pcVar26 = pcVar33 + 0x1a;
    pcVar27 = pcVar33 + 0x1b;
    pcVar28 = pcVar33 + 0x1c;
    pcVar29 = pcVar33 + 0x1d;
    pcVar30 = pcVar33 + 0x1e;
    pcVar31 = pcVar33 + 0x1f;
    pcVar33 = pcVar33 + 0x20;
    uVar34 = CONCAT17((-(*pcVar28 == '\0') & 2U | -(*pcVar28 == cVar32) & 1U) +
                      (-(*pcVar29 == '\0') & 8U | -(*pcVar29 == cVar32) & 4U) +
                      (-(*pcVar30 == '\0') & 0x20U | -(*pcVar30 == cVar32) & 0x10U) +
                      (-(*pcVar31 == '\0') & 0x80U | -(*pcVar31 == cVar32) & 0x40U),
                      CONCAT16((-(*pcVar24 == '\0') & 2U | -(*pcVar24 == cVar32) & 1U) +
                               (-(*pcVar25 == '\0') & 8U | -(*pcVar25 == cVar32) & 4U) +
                               (-(*pcVar26 == '\0') & 0x20U | -(*pcVar26 == cVar32) & 0x10U) +
                               (-(*pcVar27 == '\0') & 0x80U | -(*pcVar27 == cVar32) & 0x40U),
                               CONCAT15((-(*pcVar20 == '\0') & 2U | -(*pcVar20 == cVar32) & 1U) +
                                        (-(*pcVar21 == '\0') & 8U | -(*pcVar21 == cVar32) & 4U) +
                                        (-(*pcVar22 == '\0') & 0x20U | -(*pcVar22 == cVar32) & 0x10U
                                        ) + (-(*pcVar23 == '\0') & 0x80U |
                                            -(*pcVar23 == cVar32) & 0x40U),
                                        CONCAT14((-(*pcVar16 == '\0') & 2U |
                                                 -(*pcVar16 == cVar32) & 1U) +
                                                 (-(*pcVar17 == '\0') & 8U |
                                                 -(*pcVar17 == cVar32) & 4U) +
                                                 (-(*pcVar18 == '\0') & 0x20U |
                                                 -(*pcVar18 == cVar32) & 0x10U) +
                                                 (-(*pcVar19 == '\0') & 0x80U |
                                                 -(*pcVar19 == cVar32) & 0x40U),
                                                 CONCAT13((-(*pcVar12 == '\0') & 2U |
                                                          -(*pcVar12 == cVar32) & 1U) +
                                                          (-(*pcVar13 == '\0') & 8U |
                                                          -(*pcVar13 == cVar32) & 4U) +
                                                          (-(*pcVar14 == '\0') & 0x20U |
                                                          -(*pcVar14 == cVar32) & 0x10U) +
                                                          (-(*pcVar15 == '\0') & 0x80U |
                                                          -(*pcVar15 == cVar32) & 0x40U),
                                                          CONCAT12((-(*pcVar8 == '\0') & 2U |
                                                                   -(*pcVar8 == cVar32) & 1U) +
                                                                   (-(*pcVar9 == '\0') & 8U |
                                                                   -(*pcVar9 == cVar32) & 4U) +
                                                                   (-(*pcVar10 == '\0') & 0x20U |
                                                                   -(*pcVar10 == cVar32) & 0x10U) +
                                                                   (-(*pcVar11 == '\0') & 0x80U |
                                                                   -(*pcVar11 == cVar32) & 0x40U),
                                                                   CONCAT11((-(*pcVar4 == '\0') & 2U
                                                                            | -(*pcVar4 == cVar32) &
                                                                              1U) + (-(*pcVar5 ==
                                                                                      '\0') & 8U |
                                                                                    -(*pcVar5 ==
                                                                                     cVar32) & 4U) +
                                                                            (-(*pcVar6 == '\0') &
                                                                             0x20U | -(*pcVar6 ==
                                                                                      cVar32) &
                                                                                     0x10U) +
                                                                            (-(*pcVar7 == '\0') &
                                                                             0x80U | -(*pcVar7 ==
                                                                                      cVar32) &
                                                                                     0x40U),
                                                                            (-(cVar35 == '\0') & 2U
                                                                            | -(cVar35 == cVar32) &
                                                                              1U) + (-(*pcVar1 ==
                                                                                      '\0') & 8U |
                                                                                    -(*pcVar1 ==
                                                                                     cVar32) & 4U) +
                                                                            (-(*pcVar2 == '\0') &
                                                                             0x20U | -(*pcVar2 ==
                                                                                      cVar32) &
                                                                                     0x10U) +
                                                                            (-(*pcVar3 == '\0') &
                                                                             0x80U | -(*pcVar3 ==
                                                                                      cVar32) &
                                                                                     0x40U)))))))) &
             (0xffffffffffffffffU >> (((ulong)__s & 0x1f) * -2 & 0x3f) ^ 0xffffffffffffffff);
    if (uVar34 != 0) goto LAB_001167b0;
  }
  do {
    cVar35 = *pcVar33;
    pcVar11 = pcVar33 + 1;
    pcVar13 = pcVar33 + 2;
    pcVar9 = pcVar33 + 3;
    pcVar12 = pcVar33 + 4;
    pcVar14 = pcVar33 + 5;
    pcVar15 = pcVar33 + 6;
    pcVar17 = pcVar33 + 7;
    pcVar10 = pcVar33 + 8;
    pcVar8 = pcVar33 + 9;
    pcVar7 = pcVar33 + 10;
    pcVar6 = pcVar33 + 0xb;
    pcVar5 = pcVar33 + 0xc;
    pcVar4 = pcVar33 + 0xd;
    pcVar3 = pcVar33 + 0xe;
    pcVar2 = pcVar33 + 0xf;
    pcVar31 = pcVar33 + 0x10;
    pcVar16 = pcVar33 + 0x11;
    pcVar30 = pcVar33 + 0x12;
    pcVar29 = pcVar33 + 0x13;
    pcVar28 = pcVar33 + 0x14;
    pcVar27 = pcVar33 + 0x15;
    pcVar26 = pcVar33 + 0x16;
    pcVar25 = pcVar33 + 0x17;
    pcVar24 = pcVar33 + 0x18;
    pcVar23 = pcVar33 + 0x19;
    pcVar22 = pcVar33 + 0x1a;
    pcVar21 = pcVar33 + 0x1b;
    pcVar20 = pcVar33 + 0x1c;
    pcVar19 = pcVar33 + 0x1d;
    pcVar1 = pcVar33 + 0x1e;
    pcVar18 = pcVar33 + 0x1f;
    pcVar33 = pcVar33 + 0x20;
    bVar36 = -(cVar35 == '\0');
    bVar37 = -(*pcVar11 == '\0');
    bVar38 = -(*pcVar13 == '\0');
    bVar39 = -(*pcVar9 == '\0');
    bVar40 = -(*pcVar12 == '\0');
    bVar41 = -(*pcVar14 == '\0');
    bVar42 = -(*pcVar15 == '\0');
    bVar43 = -(*pcVar17 == '\0');
    bVar44 = -(*pcVar10 == '\0');
    bVar45 = -(*pcVar8 == '\0');
    bVar46 = -(*pcVar7 == '\0');
    bVar47 = -(*pcVar6 == '\0');
    bVar48 = -(*pcVar5 == '\0');
    bVar49 = -(*pcVar4 == '\0');
    bVar50 = -(*pcVar3 == '\0');
    bVar51 = -(*pcVar2 == '\0');
    bVar68 = -(cVar35 == cVar32);
    bVar69 = -(*pcVar11 == cVar32);
    bVar70 = -(*pcVar13 == cVar32);
    bVar71 = -(*pcVar9 == cVar32);
    bVar72 = -(*pcVar12 == cVar32);
    bVar73 = -(*pcVar14 == cVar32);
    bVar74 = -(*pcVar15 == cVar32);
    bVar75 = -(*pcVar17 == cVar32);
    bVar76 = -(*pcVar10 == cVar32);
    bVar77 = -(*pcVar8 == cVar32);
    bVar78 = -(*pcVar7 == cVar32);
    bVar79 = -(*pcVar6 == cVar32);
    bVar80 = -(*pcVar5 == cVar32);
    bVar81 = -(*pcVar4 == cVar32);
    bVar82 = -(*pcVar3 == cVar32);
    bVar83 = -(*pcVar2 == cVar32);
    bVar52 = -(*pcVar31 == '\0');
    bVar53 = -(*pcVar16 == '\0');
    bVar54 = -(*pcVar30 == '\0');
    bVar55 = -(*pcVar29 == '\0');
    bVar56 = -(*pcVar28 == '\0');
    bVar57 = -(*pcVar27 == '\0');
    bVar58 = -(*pcVar26 == '\0');
    bVar59 = -(*pcVar25 == '\0');
    bVar60 = -(*pcVar24 == '\0');
    bVar61 = -(*pcVar23 == '\0');
    bVar62 = -(*pcVar22 == '\0');
    bVar63 = -(*pcVar21 == '\0');
    bVar64 = -(*pcVar20 == '\0');
    bVar65 = -(*pcVar19 == '\0');
    bVar66 = -(*pcVar1 == '\0');
    bVar67 = -(*pcVar18 == '\0');
    bVar84 = -(*pcVar31 == cVar32);
    bVar85 = -(*pcVar16 == cVar32);
    bVar86 = -(*pcVar30 == cVar32);
    bVar87 = -(*pcVar29 == cVar32);
    bVar88 = -(*pcVar28 == cVar32);
    bVar89 = -(*pcVar27 == cVar32);
    bVar90 = -(*pcVar26 == cVar32);
    bVar91 = -(*pcVar25 == cVar32);
    bVar92 = -(*pcVar24 == cVar32);
    bVar93 = -(*pcVar23 == cVar32);
    bVar94 = -(*pcVar22 == cVar32);
    bVar95 = -(*pcVar21 == cVar32);
    bVar96 = -(*pcVar20 == cVar32);
    bVar97 = -(*pcVar19 == cVar32);
    bVar98 = -(*pcVar1 == cVar32);
    bVar99 = -(*pcVar18 == cVar32);
    auVar100._0_8_ =
         CONCAT17(bVar43 | bVar75 | bVar59 | bVar91,
                  CONCAT16(bVar42 | bVar74 | bVar58 | bVar90,
                           CONCAT15(bVar41 | bVar73 | bVar57 | bVar89,
                                    CONCAT14(bVar40 | bVar72 | bVar56 | bVar88,
                                             CONCAT13(bVar39 | bVar71 | bVar55 | bVar87,
                                                      CONCAT12(bVar38 | bVar70 | bVar54 | bVar86,
                                                               CONCAT11(bVar37 | bVar69 |
                                                                        bVar53 | bVar85,
                                                                        bVar36 | bVar68 |
                                                                        bVar52 | bVar84)))))));
    auVar100[8] = bVar44 | bVar76 | bVar60 | bVar92;
    auVar100[9] = bVar45 | bVar77 | bVar61 | bVar93;
    auVar100[10] = bVar46 | bVar78 | bVar62 | bVar94;
    auVar100[0xb] = bVar47 | bVar79 | bVar63 | bVar95;
    auVar100[0xc] = bVar48 | bVar80 | bVar64 | bVar96;
    auVar100[0xd] = bVar49 | bVar81 | bVar65 | bVar97;
    auVar100[0xe] = bVar50 | bVar82 | bVar66 | bVar98;
    auVar100[0xf] = bVar51 | bVar83 | bVar67 | bVar99;
  } while (auVar100._0_8_ + auVar100._8_8_ == 0);
  uVar34 = CONCAT17((bVar64 & 2 | bVar96 & 1) + (bVar65 & 8 | bVar97 & 4) +
                    (bVar66 & 0x20 | bVar98 & 0x10) + (bVar67 & 0x80 | bVar99 & 0x40),
                    CONCAT16((bVar60 & 2 | bVar92 & 1) + (bVar61 & 8 | bVar93 & 4) +
                             (bVar62 & 0x20 | bVar94 & 0x10) + (bVar63 & 0x80 | bVar95 & 0x40),
                             CONCAT15((bVar56 & 2 | bVar88 & 1) + (bVar57 & 8 | bVar89 & 4) +
                                      (bVar58 & 0x20 | bVar90 & 0x10) +
                                      (bVar59 & 0x80 | bVar91 & 0x40),
                                      CONCAT14((bVar52 & 2 | bVar84 & 1) + (bVar53 & 8 | bVar85 & 4)
                                               + (bVar54 & 0x20 | bVar86 & 0x10) +
                                                 (bVar55 & 0x80 | bVar87 & 0x40),
                                               CONCAT13((bVar48 & 2 | bVar80 & 1) +
                                                        (bVar49 & 8 | bVar81 & 4) +
                                                        (bVar50 & 0x20 | bVar82 & 0x10) +
                                                        (bVar51 & 0x80 | bVar83 & 0x40),
                                                        CONCAT12((bVar44 & 2 | bVar76 & 1) +
                                                                 (bVar45 & 8 | bVar77 & 4) +
                                                                 (bVar46 & 0x20 | bVar78 & 0x10) +
                                                                 (bVar47 & 0x80 | bVar79 & 0x40),
                                                                 CONCAT11((bVar40 & 2 | bVar72 & 1)
                                                                          + (bVar41 & 8 | bVar73 & 4
                                                                            ) + (bVar42 & 0x20 |
                                                                                bVar74 & 0x10) +
                                                                                (bVar43 & 0x80 |
                                                                                bVar75 & 0x40),
                                                                          (bVar36 & 2 | bVar68 & 1)
                                                                          + (bVar37 & 8 | bVar69 & 4
                                                                            ) + (bVar38 & 0x20 |
                                                                                bVar70 & 0x10) +
                                                                                (bVar39 & 0x80 |
                                                                                bVar71 & 0x40)))))))
                   );
LAB_001167b0:
  uVar34 = (uVar34 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar34 & 0x5555555555555555) << 1;
  uVar34 = (uVar34 & 0xcccccccccccccccc) >> 2 | (uVar34 & 0x3333333333333333) << 2;
  uVar34 = (uVar34 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar34 = (uVar34 & 0xff00ff00ff00ff00) >> 8 | (uVar34 & 0xff00ff00ff00ff) << 8;
  uVar34 = (uVar34 & 0xffff0000ffff0000) >> 0x10 | (uVar34 & 0xffff0000ffff) << 0x10;
  uVar34 = LZCOUNT(uVar34 >> 0x20 | uVar34 << 0x20);
  pcVar33 = pcVar33 + ((uVar34 >> 1) - 0x20);
  if ((uVar34 & 1) != 0) {
    pcVar33 = (char *)0x0;
  }
  return pcVar33;
}

