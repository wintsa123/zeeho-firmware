// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00402050
// address: 0x402050
// body: available
// range: 0x402050-0x402157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402154 to 0x402160 FUN_00402160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00402050(ulong param_1,long param_2)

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
  long lVar32;
  char cVar33;
  char *pcVar34;
  ulong uVar35;
  char *in_x6;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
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
  ulong uVar72;
  
  cVar33 = (char)param_2;
  if (param_2 == 0) {
    lVar32 = FUN_00402160();
    return lVar32;
  }
  pcVar34 = (char *)(param_1 & 0xffffffffffffffe0);
  uVar36 = 0;
  if ((param_1 & 0x1f) == 0) goto LAB_004020dc;
  cVar39 = *pcVar34;
  pcVar1 = pcVar34 + 1;
  pcVar2 = pcVar34 + 2;
  pcVar3 = pcVar34 + 3;
  pcVar4 = pcVar34 + 4;
  pcVar5 = pcVar34 + 5;
  pcVar6 = pcVar34 + 6;
  pcVar7 = pcVar34 + 7;
  pcVar8 = pcVar34 + 8;
  pcVar9 = pcVar34 + 9;
  pcVar10 = pcVar34 + 10;
  pcVar11 = pcVar34 + 0xb;
  pcVar12 = pcVar34 + 0xc;
  pcVar13 = pcVar34 + 0xd;
  pcVar14 = pcVar34 + 0xe;
  pcVar15 = pcVar34 + 0xf;
  pcVar16 = pcVar34 + 0x10;
  pcVar17 = pcVar34 + 0x11;
  pcVar18 = pcVar34 + 0x12;
  pcVar19 = pcVar34 + 0x13;
  pcVar20 = pcVar34 + 0x14;
  pcVar21 = pcVar34 + 0x15;
  pcVar22 = pcVar34 + 0x16;
  pcVar23 = pcVar34 + 0x17;
  pcVar24 = pcVar34 + 0x18;
  pcVar25 = pcVar34 + 0x19;
  pcVar26 = pcVar34 + 0x1a;
  pcVar27 = pcVar34 + 0x1b;
  pcVar28 = pcVar34 + 0x1c;
  pcVar29 = pcVar34 + 0x1d;
  pcVar30 = pcVar34 + 0x1e;
  pcVar31 = pcVar34 + 0x1f;
  pcVar34 = pcVar34 + 0x20;
  uVar37 = CONCAT17(-(*pcVar7 == '\0'),
                    CONCAT16(-(*pcVar6 == '\0'),
                             CONCAT15(-(*pcVar5 == '\0'),
                                      CONCAT14(-(*pcVar4 == '\0'),
                                               CONCAT13(-(*pcVar3 == '\0'),
                                                        CONCAT12(-(*pcVar2 == '\0'),
                                                                 CONCAT11(-(*pcVar1 == '\0'),
                                                                          -(cVar39 == '\0')))))))) &
           0x8020080280200802;
  uVar72 = CONCAT17(-(*pcVar7 == cVar33),
                    CONCAT16(-(*pcVar6 == cVar33),
                             CONCAT15(-(*pcVar5 == cVar33),
                                      CONCAT14(-(*pcVar4 == cVar33),
                                               CONCAT13(-(*pcVar3 == cVar33),
                                                        CONCAT12(-(*pcVar2 == cVar33),
                                                                 CONCAT11(-(*pcVar1 == cVar33),
                                                                          -(cVar39 == cVar33))))))))
           & 0x4010040140100401;
  uVar35 = 0xffffffffffffffff >> ((param_1 & 0x1f) * -2 & 0x3f);
  uVar38 = CONCAT17((-(*pcVar28 == '\0') & 2U) + (-(*pcVar29 == '\0') & 8U) +
                    (-(*pcVar30 == '\0') & 0x20U) + (-(*pcVar31 == '\0') & 0x80U),
                    CONCAT16((-(*pcVar24 == '\0') & 2U) + (-(*pcVar25 == '\0') & 8U) +
                             (-(*pcVar26 == '\0') & 0x20U) + (-(*pcVar27 == '\0') & 0x80U),
                             CONCAT15((-(*pcVar20 == '\0') & 2U) + (-(*pcVar21 == '\0') & 8U) +
                                      (-(*pcVar22 == '\0') & 0x20U) + (-(*pcVar23 == '\0') & 0x80U),
                                      CONCAT14((-(*pcVar16 == '\0') & 2U) +
                                               (-(*pcVar17 == '\0') & 8U) +
                                               (-(*pcVar18 == '\0') & 0x20U) +
                                               (-(*pcVar19 == '\0') & 0x80U),
                                               CONCAT13((-(*pcVar12 == '\0') & 2U) +
                                                        (-(*pcVar13 == '\0') & 8U) +
                                                        (-(*pcVar14 == '\0') & 0x20U) +
                                                        (-(*pcVar15 == '\0') & 0x80U),
                                                        CONCAT12((-(*pcVar8 == '\0') & 2U) +
                                                                 (-(*pcVar9 == '\0') & 8U) +
                                                                 (-(*pcVar10 == '\0') & 0x20U) +
                                                                 (-(*pcVar11 == '\0') & 0x80U),
                                                                 CONCAT11((char)(uVar37 >> 0x20) +
                                                                          (char)(uVar37 >> 0x28) +
                                                                          (char)(uVar37 >> 0x30) +
                                                                          (char)(uVar37 >> 0x38),
                                                                          (char)uVar37 +
                                                                          (char)(uVar37 >> 8) +
                                                                          (char)(uVar37 >> 0x10) +
                                                                          (char)(uVar37 >> 0x18)))))
                                     ))) & (uVar35 ^ 0xffffffffffffffff);
  uVar35 = CONCAT17((-(*pcVar28 == cVar33) & 1U) + (-(*pcVar29 == cVar33) & 4U) +
                    (-(*pcVar30 == cVar33) & 0x10U) + (-(*pcVar31 == cVar33) & 0x40U),
                    CONCAT16((-(*pcVar24 == cVar33) & 1U) + (-(*pcVar25 == cVar33) & 4U) +
                             (-(*pcVar26 == cVar33) & 0x10U) + (-(*pcVar27 == cVar33) & 0x40U),
                             CONCAT15((-(*pcVar20 == cVar33) & 1U) + (-(*pcVar21 == cVar33) & 4U) +
                                      (-(*pcVar22 == cVar33) & 0x10U) +
                                      (-(*pcVar23 == cVar33) & 0x40U),
                                      CONCAT14((-(*pcVar16 == cVar33) & 1U) +
                                               (-(*pcVar17 == cVar33) & 4U) +
                                               (-(*pcVar18 == cVar33) & 0x10U) +
                                               (-(*pcVar19 == cVar33) & 0x40U),
                                               CONCAT13((-(*pcVar12 == cVar33) & 1U) +
                                                        (-(*pcVar13 == cVar33) & 4U) +
                                                        (-(*pcVar14 == cVar33) & 0x10U) +
                                                        (-(*pcVar15 == cVar33) & 0x40U),
                                                        CONCAT12((-(*pcVar8 == cVar33) & 1U) +
                                                                 (-(*pcVar9 == cVar33) & 4U) +
                                                                 (-(*pcVar10 == cVar33) & 0x10U) +
                                                                 (-(*pcVar11 == cVar33) & 0x40U),
                                                                 CONCAT11((char)(uVar72 >> 0x20) +
                                                                          (char)(uVar72 >> 0x28) +
                                                                          (char)(uVar72 >> 0x30) +
                                                                          (char)(uVar72 >> 0x38),
                                                                          (char)uVar72 +
                                                                          (char)(uVar72 >> 8) +
                                                                          (char)(uVar72 >> 0x10) +
                                                                          (char)(uVar72 >> 0x18)))))
                                     ))) & (uVar35 ^ 0xffffffffffffffff);
  uVar37 = uVar36;
  if (uVar38 == 0) {
    do {
      uVar36 = uVar35;
      pcVar16 = pcVar34;
      if (uVar35 == 0) {
        uVar36 = uVar37;
        pcVar16 = in_x6;
      }
      in_x6 = pcVar16;
LAB_004020dc:
      cVar39 = *pcVar34;
      pcVar15 = pcVar34 + 1;
      pcVar1 = pcVar34 + 2;
      pcVar2 = pcVar34 + 3;
      pcVar3 = pcVar34 + 4;
      pcVar4 = pcVar34 + 5;
      pcVar5 = pcVar34 + 6;
      pcVar6 = pcVar34 + 7;
      pcVar7 = pcVar34 + 8;
      pcVar8 = pcVar34 + 9;
      pcVar9 = pcVar34 + 10;
      pcVar10 = pcVar34 + 0xb;
      pcVar11 = pcVar34 + 0xc;
      pcVar12 = pcVar34 + 0xd;
      pcVar13 = pcVar34 + 0xe;
      pcVar14 = pcVar34 + 0xf;
      pcVar31 = pcVar34 + 0x10;
      pcVar29 = pcVar34 + 0x11;
      pcVar28 = pcVar34 + 0x12;
      pcVar27 = pcVar34 + 0x13;
      pcVar26 = pcVar34 + 0x14;
      pcVar25 = pcVar34 + 0x15;
      pcVar24 = pcVar34 + 0x16;
      pcVar23 = pcVar34 + 0x17;
      pcVar22 = pcVar34 + 0x18;
      pcVar21 = pcVar34 + 0x19;
      pcVar20 = pcVar34 + 0x1a;
      pcVar19 = pcVar34 + 0x1b;
      pcVar18 = pcVar34 + 0x1c;
      pcVar17 = pcVar34 + 0x1d;
      pcVar30 = pcVar34 + 0x1e;
      pcVar16 = pcVar34 + 0x1f;
      pcVar34 = pcVar34 + 0x20;
      cVar40 = -(cVar39 == '\0');
      cVar41 = -(*pcVar15 == '\0');
      cVar42 = -(*pcVar1 == '\0');
      cVar43 = -(*pcVar2 == '\0');
      cVar44 = -(*pcVar3 == '\0');
      cVar45 = -(*pcVar4 == '\0');
      cVar46 = -(*pcVar5 == '\0');
      cVar47 = -(*pcVar6 == '\0');
      bVar48 = -(*pcVar7 == '\0');
      bVar49 = -(*pcVar8 == '\0');
      bVar50 = -(*pcVar9 == '\0');
      bVar51 = -(*pcVar10 == '\0');
      bVar52 = -(*pcVar11 == '\0');
      bVar53 = -(*pcVar12 == '\0');
      bVar54 = -(*pcVar13 == '\0');
      bVar55 = -(*pcVar14 == '\0');
      bVar56 = -(*pcVar31 == '\0');
      bVar57 = -(*pcVar29 == '\0');
      bVar58 = -(*pcVar28 == '\0');
      bVar59 = -(*pcVar27 == '\0');
      bVar60 = -(*pcVar26 == '\0');
      bVar61 = -(*pcVar25 == '\0');
      bVar62 = -(*pcVar24 == '\0');
      bVar63 = -(*pcVar23 == '\0');
      bVar64 = -(*pcVar22 == '\0');
      bVar65 = -(*pcVar21 == '\0');
      bVar66 = -(*pcVar20 == '\0');
      bVar67 = -(*pcVar19 == '\0');
      bVar68 = -(*pcVar18 == '\0');
      bVar69 = -(*pcVar17 == '\0');
      bVar70 = -(*pcVar30 == '\0');
      bVar71 = -(*pcVar16 == '\0');
      uVar35 = CONCAT17(-(*pcVar6 == cVar33),
                        CONCAT16(-(*pcVar5 == cVar33),
                                 CONCAT15(-(*pcVar4 == cVar33),
                                          CONCAT14(-(*pcVar3 == cVar33),
                                                   CONCAT13(-(*pcVar2 == cVar33),
                                                            CONCAT12(-(*pcVar1 == cVar33),
                                                                     CONCAT11(-(*pcVar15 == cVar33),
                                                                              -(cVar39 == cVar33))))
                                                  )))) & 0x4010040140100401;
      uVar35 = CONCAT17((-(*pcVar18 == cVar33) & 1U) + (-(*pcVar17 == cVar33) & 4U) +
                        (-(*pcVar30 == cVar33) & 0x10U) + (-(*pcVar16 == cVar33) & 0x40U),
                        CONCAT16((-(*pcVar22 == cVar33) & 1U) + (-(*pcVar21 == cVar33) & 4U) +
                                 (-(*pcVar20 == cVar33) & 0x10U) + (-(*pcVar19 == cVar33) & 0x40U),
                                 CONCAT15((-(*pcVar26 == cVar33) & 1U) +
                                          (-(*pcVar25 == cVar33) & 4U) +
                                          (-(*pcVar24 == cVar33) & 0x10U) +
                                          (-(*pcVar23 == cVar33) & 0x40U),
                                          CONCAT14((-(*pcVar31 == cVar33) & 1U) +
                                                   (-(*pcVar29 == cVar33) & 4U) +
                                                   (-(*pcVar28 == cVar33) & 0x10U) +
                                                   (-(*pcVar27 == cVar33) & 0x40U),
                                                   CONCAT13((-(*pcVar11 == cVar33) & 1U) +
                                                            (-(*pcVar12 == cVar33) & 4U) +
                                                            (-(*pcVar13 == cVar33) & 0x10U) +
                                                            (-(*pcVar14 == cVar33) & 0x40U),
                                                            CONCAT12((-(*pcVar7 == cVar33) & 1U) +
                                                                     (-(*pcVar8 == cVar33) & 4U) +
                                                                     (-(*pcVar9 == cVar33) & 0x10U)
                                                                     + (-(*pcVar10 == cVar33) &
                                                                       0x40U),CONCAT11((char)(uVar35
                                                                                             >> 0x20
                                                  ) + (char)(uVar35 >> 0x28) +
                                                  (char)(uVar35 >> 0x30) + (char)(uVar35 >> 0x38),
                                                  (char)uVar35 + (char)(uVar35 >> 8) +
                                                  (char)(uVar35 >> 0x10) + (char)(uVar35 >> 0x18))))
                                                  ))));
      uVar37 = uVar36;
    } while (CONCAT17(bVar68 + bVar69 + bVar70 + bVar71,
                      CONCAT16(bVar64 + bVar65 + bVar66 + bVar67,
                               CONCAT15(bVar60 + bVar61 + bVar62 + bVar63,
                                        CONCAT14(bVar56 + bVar57 + bVar58 + bVar59,
                                                 CONCAT13(bVar52 + bVar53 + bVar54 + bVar55,
                                                          CONCAT12(bVar48 + bVar49 + bVar50 + bVar51
                                                                   ,CONCAT11(cVar44 + cVar45 +
                                                                             cVar46 + cVar47,
                                                                             cVar40 + cVar41 +
                                                                             cVar42 + cVar43)))))))
             == 0);
    uVar37 = CONCAT17(cVar47,CONCAT16(cVar46,CONCAT15(cVar45,CONCAT14(cVar44,CONCAT13(cVar43,
                                                  CONCAT12(cVar42,CONCAT11(cVar41,cVar40))))))) &
             0x8020080280200802;
    uVar38 = CONCAT17((bVar68 & 2) + (bVar69 & 8) + (bVar70 & 0x20) + (bVar71 & 0x80),
                      CONCAT16((bVar64 & 2) + (bVar65 & 8) + (bVar66 & 0x20) + (bVar67 & 0x80),
                               CONCAT15((bVar60 & 2) + (bVar61 & 8) +
                                        (bVar62 & 0x20) + (bVar63 & 0x80),
                                        CONCAT14((bVar56 & 2) + (bVar57 & 8) +
                                                 (bVar58 & 0x20) + (bVar59 & 0x80),
                                                 CONCAT13((bVar52 & 2) + (bVar53 & 8) +
                                                          (bVar54 & 0x20) + (bVar55 & 0x80),
                                                          CONCAT12((bVar48 & 2) + (bVar49 & 8) +
                                                                   (bVar50 & 0x20) + (bVar51 & 0x80)
                                                                   ,CONCAT11((char)(uVar37 >> 0x20)
                                                                             + (char)(uVar37 >> 0x28
                                                                                     ) +
                                                                             (char)(uVar37 >> 0x30)
                                                                             + (char)(uVar37 >> 0x38
                                                                                     ),
                                                                             (char)uVar37 +
                                                                             (char)(uVar37 >> 8) +
                                                                             (char)(uVar37 >> 0x10)
                                                                             + (char)(uVar37 >> 0x18
                                                                                     ))))))));
  }
  uVar35 = uVar35 & (uVar38 - 1 ^ uVar38);
  if (uVar35 == 0) {
    uVar35 = uVar36;
    pcVar34 = in_x6;
  }
  lVar32 = (long)pcVar34 - (LZCOUNT(uVar35) + 2U >> 1);
  if (uVar35 == 0) {
    lVar32 = 0;
  }
  return lVar32;
}

