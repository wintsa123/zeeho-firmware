// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00401f70
// address: 0x401f70
// body: available
// range: 0x401f70-0x40204b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00401f70(ulong param_1,char param_2)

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
  char *pcVar32;
  ulong uVar33;
  char cVar34;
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
  undefined1 auVar99 [16];
  
  pcVar32 = (char *)(param_1 & 0xffffffffffffffe0);
  if ((param_1 & 0x1f) != 0) {
    cVar34 = *pcVar32;
    pcVar1 = pcVar32 + 1;
    pcVar2 = pcVar32 + 2;
    pcVar3 = pcVar32 + 3;
    pcVar4 = pcVar32 + 4;
    pcVar5 = pcVar32 + 5;
    pcVar6 = pcVar32 + 6;
    pcVar7 = pcVar32 + 7;
    pcVar8 = pcVar32 + 8;
    pcVar9 = pcVar32 + 9;
    pcVar10 = pcVar32 + 10;
    pcVar11 = pcVar32 + 0xb;
    pcVar12 = pcVar32 + 0xc;
    pcVar13 = pcVar32 + 0xd;
    pcVar14 = pcVar32 + 0xe;
    pcVar15 = pcVar32 + 0xf;
    pcVar16 = pcVar32 + 0x10;
    pcVar17 = pcVar32 + 0x11;
    pcVar18 = pcVar32 + 0x12;
    pcVar19 = pcVar32 + 0x13;
    pcVar20 = pcVar32 + 0x14;
    pcVar21 = pcVar32 + 0x15;
    pcVar22 = pcVar32 + 0x16;
    pcVar23 = pcVar32 + 0x17;
    pcVar24 = pcVar32 + 0x18;
    pcVar25 = pcVar32 + 0x19;
    pcVar26 = pcVar32 + 0x1a;
    pcVar27 = pcVar32 + 0x1b;
    pcVar28 = pcVar32 + 0x1c;
    pcVar29 = pcVar32 + 0x1d;
    pcVar30 = pcVar32 + 0x1e;
    pcVar31 = pcVar32 + 0x1f;
    pcVar32 = pcVar32 + 0x20;
    uVar33 = CONCAT17((-(*pcVar28 == '\0') & 2U | -(*pcVar28 == param_2) & 1U) +
                      (-(*pcVar29 == '\0') & 8U | -(*pcVar29 == param_2) & 4U) +
                      (-(*pcVar30 == '\0') & 0x20U | -(*pcVar30 == param_2) & 0x10U) +
                      (-(*pcVar31 == '\0') & 0x80U | -(*pcVar31 == param_2) & 0x40U),
                      CONCAT16((-(*pcVar24 == '\0') & 2U | -(*pcVar24 == param_2) & 1U) +
                               (-(*pcVar25 == '\0') & 8U | -(*pcVar25 == param_2) & 4U) +
                               (-(*pcVar26 == '\0') & 0x20U | -(*pcVar26 == param_2) & 0x10U) +
                               (-(*pcVar27 == '\0') & 0x80U | -(*pcVar27 == param_2) & 0x40U),
                               CONCAT15((-(*pcVar20 == '\0') & 2U | -(*pcVar20 == param_2) & 1U) +
                                        (-(*pcVar21 == '\0') & 8U | -(*pcVar21 == param_2) & 4U) +
                                        (-(*pcVar22 == '\0') & 0x20U |
                                        -(*pcVar22 == param_2) & 0x10U) +
                                        (-(*pcVar23 == '\0') & 0x80U |
                                        -(*pcVar23 == param_2) & 0x40U),
                                        CONCAT14((-(*pcVar16 == '\0') & 2U |
                                                 -(*pcVar16 == param_2) & 1U) +
                                                 (-(*pcVar17 == '\0') & 8U |
                                                 -(*pcVar17 == param_2) & 4U) +
                                                 (-(*pcVar18 == '\0') & 0x20U |
                                                 -(*pcVar18 == param_2) & 0x10U) +
                                                 (-(*pcVar19 == '\0') & 0x80U |
                                                 -(*pcVar19 == param_2) & 0x40U),
                                                 CONCAT13((-(*pcVar12 == '\0') & 2U |
                                                          -(*pcVar12 == param_2) & 1U) +
                                                          (-(*pcVar13 == '\0') & 8U |
                                                          -(*pcVar13 == param_2) & 4U) +
                                                          (-(*pcVar14 == '\0') & 0x20U |
                                                          -(*pcVar14 == param_2) & 0x10U) +
                                                          (-(*pcVar15 == '\0') & 0x80U |
                                                          -(*pcVar15 == param_2) & 0x40U),
                                                          CONCAT12((-(*pcVar8 == '\0') & 2U |
                                                                   -(*pcVar8 == param_2) & 1U) +
                                                                   (-(*pcVar9 == '\0') & 8U |
                                                                   -(*pcVar9 == param_2) & 4U) +
                                                                   (-(*pcVar10 == '\0') & 0x20U |
                                                                   -(*pcVar10 == param_2) & 0x10U) +
                                                                   (-(*pcVar11 == '\0') & 0x80U |
                                                                   -(*pcVar11 == param_2) & 0x40U),
                                                                   CONCAT11((-(*pcVar4 == '\0') & 2U
                                                                            | -(*pcVar4 == param_2)
                                                                              & 1U) + (-(*pcVar5 ==
                                                                                        '\0') & 8U |
                                                                                      -(*pcVar5 ==
                                                                                       param_2) & 4U
                                                                                      ) +
                                                                            (-(*pcVar6 == '\0') &
                                                                             0x20U | -(*pcVar6 ==
                                                                                      param_2) &
                                                                                     0x10U) +
                                                                            (-(*pcVar7 == '\0') &
                                                                             0x80U | -(*pcVar7 ==
                                                                                      param_2) &
                                                                                     0x40U),
                                                                            (-(cVar34 == '\0') & 2U
                                                                            | -(cVar34 == param_2) &
                                                                              1U) + (-(*pcVar1 ==
                                                                                      '\0') & 8U |
                                                                                    -(*pcVar1 ==
                                                                                     param_2) & 4U)
                                                                            + (-(*pcVar2 == '\0') &
                                                                               0x20U | -(*pcVar2 ==
                                                                                        param_2) &
                                                                                       0x10U) +
                                                                              (-(*pcVar3 == '\0') &
                                                                               0x80U | -(*pcVar3 ==
                                                                                        param_2) &
                                                                                       0x40U))))))))
             & (0xffffffffffffffffU >> ((param_1 & 0x1f) * -2 & 0x3f) ^ 0xffffffffffffffff);
    if (uVar33 != 0) goto LAB_00402030;
  }
  do {
    cVar34 = *pcVar32;
    pcVar8 = pcVar32 + 1;
    pcVar14 = pcVar32 + 2;
    pcVar13 = pcVar32 + 3;
    pcVar12 = pcVar32 + 4;
    pcVar11 = pcVar32 + 5;
    pcVar10 = pcVar32 + 6;
    pcVar9 = pcVar32 + 7;
    pcVar7 = pcVar32 + 8;
    pcVar6 = pcVar32 + 9;
    pcVar5 = pcVar32 + 10;
    pcVar4 = pcVar32 + 0xb;
    pcVar3 = pcVar32 + 0xc;
    pcVar2 = pcVar32 + 0xd;
    pcVar16 = pcVar32 + 0xe;
    pcVar15 = pcVar32 + 0xf;
    pcVar31 = pcVar32 + 0x10;
    pcVar17 = pcVar32 + 0x11;
    pcVar1 = pcVar32 + 0x12;
    pcVar18 = pcVar32 + 0x13;
    pcVar19 = pcVar32 + 0x14;
    pcVar20 = pcVar32 + 0x15;
    pcVar21 = pcVar32 + 0x16;
    pcVar22 = pcVar32 + 0x17;
    pcVar23 = pcVar32 + 0x18;
    pcVar24 = pcVar32 + 0x19;
    pcVar25 = pcVar32 + 0x1a;
    pcVar26 = pcVar32 + 0x1b;
    pcVar27 = pcVar32 + 0x1c;
    pcVar28 = pcVar32 + 0x1d;
    pcVar29 = pcVar32 + 0x1e;
    pcVar30 = pcVar32 + 0x1f;
    pcVar32 = pcVar32 + 0x20;
    bVar35 = -(cVar34 == '\0');
    bVar36 = -(*pcVar8 == '\0');
    bVar37 = -(*pcVar14 == '\0');
    bVar38 = -(*pcVar13 == '\0');
    bVar39 = -(*pcVar12 == '\0');
    bVar40 = -(*pcVar11 == '\0');
    bVar41 = -(*pcVar10 == '\0');
    bVar42 = -(*pcVar9 == '\0');
    bVar43 = -(*pcVar7 == '\0');
    bVar44 = -(*pcVar6 == '\0');
    bVar45 = -(*pcVar5 == '\0');
    bVar46 = -(*pcVar4 == '\0');
    bVar47 = -(*pcVar3 == '\0');
    bVar48 = -(*pcVar2 == '\0');
    bVar49 = -(*pcVar16 == '\0');
    bVar50 = -(*pcVar15 == '\0');
    bVar67 = -(cVar34 == param_2);
    bVar68 = -(*pcVar8 == param_2);
    bVar69 = -(*pcVar14 == param_2);
    bVar70 = -(*pcVar13 == param_2);
    bVar71 = -(*pcVar12 == param_2);
    bVar72 = -(*pcVar11 == param_2);
    bVar73 = -(*pcVar10 == param_2);
    bVar74 = -(*pcVar9 == param_2);
    bVar75 = -(*pcVar7 == param_2);
    bVar76 = -(*pcVar6 == param_2);
    bVar77 = -(*pcVar5 == param_2);
    bVar78 = -(*pcVar4 == param_2);
    bVar79 = -(*pcVar3 == param_2);
    bVar80 = -(*pcVar2 == param_2);
    bVar81 = -(*pcVar16 == param_2);
    bVar82 = -(*pcVar15 == param_2);
    bVar51 = -(*pcVar31 == '\0');
    bVar52 = -(*pcVar17 == '\0');
    bVar53 = -(*pcVar1 == '\0');
    bVar54 = -(*pcVar18 == '\0');
    bVar55 = -(*pcVar19 == '\0');
    bVar56 = -(*pcVar20 == '\0');
    bVar57 = -(*pcVar21 == '\0');
    bVar58 = -(*pcVar22 == '\0');
    bVar59 = -(*pcVar23 == '\0');
    bVar60 = -(*pcVar24 == '\0');
    bVar61 = -(*pcVar25 == '\0');
    bVar62 = -(*pcVar26 == '\0');
    bVar63 = -(*pcVar27 == '\0');
    bVar64 = -(*pcVar28 == '\0');
    bVar65 = -(*pcVar29 == '\0');
    bVar66 = -(*pcVar30 == '\0');
    bVar83 = -(*pcVar31 == param_2);
    bVar84 = -(*pcVar17 == param_2);
    bVar85 = -(*pcVar1 == param_2);
    bVar86 = -(*pcVar18 == param_2);
    bVar87 = -(*pcVar19 == param_2);
    bVar88 = -(*pcVar20 == param_2);
    bVar89 = -(*pcVar21 == param_2);
    bVar90 = -(*pcVar22 == param_2);
    bVar91 = -(*pcVar23 == param_2);
    bVar92 = -(*pcVar24 == param_2);
    bVar93 = -(*pcVar25 == param_2);
    bVar94 = -(*pcVar26 == param_2);
    bVar95 = -(*pcVar27 == param_2);
    bVar96 = -(*pcVar28 == param_2);
    bVar97 = -(*pcVar29 == param_2);
    bVar98 = -(*pcVar30 == param_2);
    auVar99._0_8_ =
         CONCAT17(bVar42 | bVar74 | bVar58 | bVar90,
                  CONCAT16(bVar41 | bVar73 | bVar57 | bVar89,
                           CONCAT15(bVar40 | bVar72 | bVar56 | bVar88,
                                    CONCAT14(bVar39 | bVar71 | bVar55 | bVar87,
                                             CONCAT13(bVar38 | bVar70 | bVar54 | bVar86,
                                                      CONCAT12(bVar37 | bVar69 | bVar53 | bVar85,
                                                               CONCAT11(bVar36 | bVar68 |
                                                                        bVar52 | bVar84,
                                                                        bVar35 | bVar67 |
                                                                        bVar51 | bVar83)))))));
    auVar99[8] = bVar43 | bVar75 | bVar59 | bVar91;
    auVar99[9] = bVar44 | bVar76 | bVar60 | bVar92;
    auVar99[10] = bVar45 | bVar77 | bVar61 | bVar93;
    auVar99[0xb] = bVar46 | bVar78 | bVar62 | bVar94;
    auVar99[0xc] = bVar47 | bVar79 | bVar63 | bVar95;
    auVar99[0xd] = bVar48 | bVar80 | bVar64 | bVar96;
    auVar99[0xe] = bVar49 | bVar81 | bVar65 | bVar97;
    auVar99[0xf] = bVar50 | bVar82 | bVar66 | bVar98;
  } while (auVar99._0_8_ + auVar99._8_8_ == 0);
  uVar33 = CONCAT17((bVar63 & 2 | bVar95 & 1) + (bVar64 & 8 | bVar96 & 4) +
                    (bVar65 & 0x20 | bVar97 & 0x10) + (bVar66 & 0x80 | bVar98 & 0x40),
                    CONCAT16((bVar59 & 2 | bVar91 & 1) + (bVar60 & 8 | bVar92 & 4) +
                             (bVar61 & 0x20 | bVar93 & 0x10) + (bVar62 & 0x80 | bVar94 & 0x40),
                             CONCAT15((bVar55 & 2 | bVar87 & 1) + (bVar56 & 8 | bVar88 & 4) +
                                      (bVar57 & 0x20 | bVar89 & 0x10) +
                                      (bVar58 & 0x80 | bVar90 & 0x40),
                                      CONCAT14((bVar51 & 2 | bVar83 & 1) + (bVar52 & 8 | bVar84 & 4)
                                               + (bVar53 & 0x20 | bVar85 & 0x10) +
                                                 (bVar54 & 0x80 | bVar86 & 0x40),
                                               CONCAT13((bVar47 & 2 | bVar79 & 1) +
                                                        (bVar48 & 8 | bVar80 & 4) +
                                                        (bVar49 & 0x20 | bVar81 & 0x10) +
                                                        (bVar50 & 0x80 | bVar82 & 0x40),
                                                        CONCAT12((bVar43 & 2 | bVar75 & 1) +
                                                                 (bVar44 & 8 | bVar76 & 4) +
                                                                 (bVar45 & 0x20 | bVar77 & 0x10) +
                                                                 (bVar46 & 0x80 | bVar78 & 0x40),
                                                                 CONCAT11((bVar39 & 2 | bVar71 & 1)
                                                                          + (bVar40 & 8 | bVar72 & 4
                                                                            ) + (bVar41 & 0x20 |
                                                                                bVar73 & 0x10) +
                                                                                (bVar42 & 0x80 |
                                                                                bVar74 & 0x40),
                                                                          (bVar35 & 2 | bVar67 & 1)
                                                                          + (bVar36 & 8 | bVar68 & 4
                                                                            ) + (bVar37 & 0x20 |
                                                                                bVar69 & 0x10) +
                                                                                (bVar38 & 0x80 |
                                                                                bVar70 & 0x40)))))))
                   );
LAB_00402030:
  uVar33 = (uVar33 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar33 & 0x5555555555555555) << 1;
  uVar33 = (uVar33 & 0xcccccccccccccccc) >> 2 | (uVar33 & 0x3333333333333333) << 2;
  uVar33 = (uVar33 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar33 = (uVar33 & 0xff00ff00ff00ff00) >> 8 | (uVar33 & 0xff00ff00ff00ff) << 8;
  uVar33 = (uVar33 & 0xffff0000ffff0000) >> 0x10 | (uVar33 & 0xffff0000ffff) << 0x10;
  uVar33 = LZCOUNT(uVar33 >> 0x20 | uVar33 << 0x20);
  pcVar32 = pcVar32 + ((uVar33 >> 1) - 0x20);
  if ((uVar33 & 1) != 0) {
    pcVar32 = (char *)0x0;
  }
  return pcVar32;
}

