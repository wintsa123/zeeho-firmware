// 功能：功能未能确认；可见对 strchrnul、LZCOUNT 的调用。
// rea decompile_all
// name: rindex
// address: 0x178890
// body: available
// range: 0x178890-0x178997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x178994 to 0x17ba80 strchrnul (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * rindex(char *__s,int __c)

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
  char *in_x6;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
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
  ulong uVar71;
  
  if (__c == 0) {
    pcVar33 = strchrnul(__s,0);
    return pcVar33;
  }
  cVar32 = (char)__c;
  pcVar33 = (char *)((ulong)__s & 0xffffffffffffffe0);
  uVar35 = 0;
  if (((ulong)__s & 0x1f) == 0) goto LAB_0017891c;
  cVar38 = *pcVar33;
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
  uVar36 = CONCAT17(-(*pcVar7 == '\0'),
                    CONCAT16(-(*pcVar6 == '\0'),
                             CONCAT15(-(*pcVar5 == '\0'),
                                      CONCAT14(-(*pcVar4 == '\0'),
                                               CONCAT13(-(*pcVar3 == '\0'),
                                                        CONCAT12(-(*pcVar2 == '\0'),
                                                                 CONCAT11(-(*pcVar1 == '\0'),
                                                                          -(cVar38 == '\0')))))))) &
           0x8020080280200802;
  uVar71 = CONCAT17(-(*pcVar7 == cVar32),
                    CONCAT16(-(*pcVar6 == cVar32),
                             CONCAT15(-(*pcVar5 == cVar32),
                                      CONCAT14(-(*pcVar4 == cVar32),
                                               CONCAT13(-(*pcVar3 == cVar32),
                                                        CONCAT12(-(*pcVar2 == cVar32),
                                                                 CONCAT11(-(*pcVar1 == cVar32),
                                                                          -(cVar38 == cVar32))))))))
           & 0x4010040140100401;
  uVar34 = 0xffffffffffffffff >> (((ulong)__s & 0x1f) * -2 & 0x3f);
  uVar37 = CONCAT17((-(*pcVar28 == '\0') & 2U) + (-(*pcVar29 == '\0') & 8U) +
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
                                                                 CONCAT11((char)(uVar36 >> 0x20) +
                                                                          (char)(uVar36 >> 0x28) +
                                                                          (char)(uVar36 >> 0x30) +
                                                                          (char)(uVar36 >> 0x38),
                                                                          (char)uVar36 +
                                                                          (char)(uVar36 >> 8) +
                                                                          (char)(uVar36 >> 0x10) +
                                                                          (char)(uVar36 >> 0x18)))))
                                     ))) & (uVar34 ^ 0xffffffffffffffff);
  uVar34 = CONCAT17((-(*pcVar28 == cVar32) & 1U) + (-(*pcVar29 == cVar32) & 4U) +
                    (-(*pcVar30 == cVar32) & 0x10U) + (-(*pcVar31 == cVar32) & 0x40U),
                    CONCAT16((-(*pcVar24 == cVar32) & 1U) + (-(*pcVar25 == cVar32) & 4U) +
                             (-(*pcVar26 == cVar32) & 0x10U) + (-(*pcVar27 == cVar32) & 0x40U),
                             CONCAT15((-(*pcVar20 == cVar32) & 1U) + (-(*pcVar21 == cVar32) & 4U) +
                                      (-(*pcVar22 == cVar32) & 0x10U) +
                                      (-(*pcVar23 == cVar32) & 0x40U),
                                      CONCAT14((-(*pcVar16 == cVar32) & 1U) +
                                               (-(*pcVar17 == cVar32) & 4U) +
                                               (-(*pcVar18 == cVar32) & 0x10U) +
                                               (-(*pcVar19 == cVar32) & 0x40U),
                                               CONCAT13((-(*pcVar12 == cVar32) & 1U) +
                                                        (-(*pcVar13 == cVar32) & 4U) +
                                                        (-(*pcVar14 == cVar32) & 0x10U) +
                                                        (-(*pcVar15 == cVar32) & 0x40U),
                                                        CONCAT12((-(*pcVar8 == cVar32) & 1U) +
                                                                 (-(*pcVar9 == cVar32) & 4U) +
                                                                 (-(*pcVar10 == cVar32) & 0x10U) +
                                                                 (-(*pcVar11 == cVar32) & 0x40U),
                                                                 CONCAT11((char)(uVar71 >> 0x20) +
                                                                          (char)(uVar71 >> 0x28) +
                                                                          (char)(uVar71 >> 0x30) +
                                                                          (char)(uVar71 >> 0x38),
                                                                          (char)uVar71 +
                                                                          (char)(uVar71 >> 8) +
                                                                          (char)(uVar71 >> 0x10) +
                                                                          (char)(uVar71 >> 0x18)))))
                                     ))) & (uVar34 ^ 0xffffffffffffffff);
  uVar36 = uVar35;
  if (uVar37 == 0) {
    do {
      uVar35 = uVar34;
      pcVar17 = pcVar33;
      if (uVar34 == 0) {
        uVar35 = uVar36;
        pcVar17 = in_x6;
      }
      in_x6 = pcVar17;
LAB_0017891c:
      cVar38 = *pcVar33;
      pcVar16 = pcVar33 + 1;
      pcVar1 = pcVar33 + 2;
      pcVar2 = pcVar33 + 3;
      pcVar3 = pcVar33 + 4;
      pcVar4 = pcVar33 + 5;
      pcVar5 = pcVar33 + 6;
      pcVar6 = pcVar33 + 7;
      pcVar7 = pcVar33 + 8;
      pcVar23 = pcVar33 + 9;
      pcVar9 = pcVar33 + 10;
      pcVar10 = pcVar33 + 0xb;
      pcVar11 = pcVar33 + 0xc;
      pcVar12 = pcVar33 + 0xd;
      pcVar13 = pcVar33 + 0xe;
      pcVar14 = pcVar33 + 0xf;
      pcVar8 = pcVar33 + 0x10;
      pcVar15 = pcVar33 + 0x11;
      pcVar30 = pcVar33 + 0x12;
      pcVar29 = pcVar33 + 0x13;
      pcVar28 = pcVar33 + 0x14;
      pcVar27 = pcVar33 + 0x15;
      pcVar26 = pcVar33 + 0x16;
      pcVar25 = pcVar33 + 0x17;
      pcVar24 = pcVar33 + 0x18;
      pcVar22 = pcVar33 + 0x19;
      pcVar21 = pcVar33 + 0x1a;
      pcVar20 = pcVar33 + 0x1b;
      pcVar19 = pcVar33 + 0x1c;
      pcVar18 = pcVar33 + 0x1d;
      pcVar31 = pcVar33 + 0x1e;
      pcVar17 = pcVar33 + 0x1f;
      pcVar33 = pcVar33 + 0x20;
      cVar39 = -(cVar38 == '\0');
      cVar40 = -(*pcVar16 == '\0');
      cVar41 = -(*pcVar1 == '\0');
      cVar42 = -(*pcVar2 == '\0');
      cVar43 = -(*pcVar3 == '\0');
      cVar44 = -(*pcVar4 == '\0');
      cVar45 = -(*pcVar5 == '\0');
      cVar46 = -(*pcVar6 == '\0');
      bVar47 = -(*pcVar7 == '\0');
      bVar48 = -(*pcVar23 == '\0');
      bVar49 = -(*pcVar9 == '\0');
      bVar50 = -(*pcVar10 == '\0');
      bVar51 = -(*pcVar11 == '\0');
      bVar52 = -(*pcVar12 == '\0');
      bVar53 = -(*pcVar13 == '\0');
      bVar54 = -(*pcVar14 == '\0');
      bVar55 = -(*pcVar8 == '\0');
      bVar56 = -(*pcVar15 == '\0');
      bVar57 = -(*pcVar30 == '\0');
      bVar58 = -(*pcVar29 == '\0');
      bVar59 = -(*pcVar28 == '\0');
      bVar60 = -(*pcVar27 == '\0');
      bVar61 = -(*pcVar26 == '\0');
      bVar62 = -(*pcVar25 == '\0');
      bVar63 = -(*pcVar24 == '\0');
      bVar64 = -(*pcVar22 == '\0');
      bVar65 = -(*pcVar21 == '\0');
      bVar66 = -(*pcVar20 == '\0');
      bVar67 = -(*pcVar19 == '\0');
      bVar68 = -(*pcVar18 == '\0');
      bVar69 = -(*pcVar31 == '\0');
      bVar70 = -(*pcVar17 == '\0');
      uVar34 = CONCAT17(-(*pcVar6 == cVar32),
                        CONCAT16(-(*pcVar5 == cVar32),
                                 CONCAT15(-(*pcVar4 == cVar32),
                                          CONCAT14(-(*pcVar3 == cVar32),
                                                   CONCAT13(-(*pcVar2 == cVar32),
                                                            CONCAT12(-(*pcVar1 == cVar32),
                                                                     CONCAT11(-(*pcVar16 == cVar32),
                                                                              -(cVar38 == cVar32))))
                                                  )))) & 0x4010040140100401;
      uVar34 = CONCAT17((-(*pcVar19 == cVar32) & 1U) + (-(*pcVar18 == cVar32) & 4U) +
                        (-(*pcVar31 == cVar32) & 0x10U) + (-(*pcVar17 == cVar32) & 0x40U),
                        CONCAT16((-(*pcVar24 == cVar32) & 1U) + (-(*pcVar22 == cVar32) & 4U) +
                                 (-(*pcVar21 == cVar32) & 0x10U) + (-(*pcVar20 == cVar32) & 0x40U),
                                 CONCAT15((-(*pcVar28 == cVar32) & 1U) +
                                          (-(*pcVar27 == cVar32) & 4U) +
                                          (-(*pcVar26 == cVar32) & 0x10U) +
                                          (-(*pcVar25 == cVar32) & 0x40U),
                                          CONCAT14((-(*pcVar8 == cVar32) & 1U) +
                                                   (-(*pcVar15 == cVar32) & 4U) +
                                                   (-(*pcVar30 == cVar32) & 0x10U) +
                                                   (-(*pcVar29 == cVar32) & 0x40U),
                                                   CONCAT13((-(*pcVar11 == cVar32) & 1U) +
                                                            (-(*pcVar12 == cVar32) & 4U) +
                                                            (-(*pcVar13 == cVar32) & 0x10U) +
                                                            (-(*pcVar14 == cVar32) & 0x40U),
                                                            CONCAT12((-(*pcVar7 == cVar32) & 1U) +
                                                                     (-(*pcVar23 == cVar32) & 4U) +
                                                                     (-(*pcVar9 == cVar32) & 0x10U)
                                                                     + (-(*pcVar10 == cVar32) &
                                                                       0x40U),CONCAT11((char)(uVar34
                                                                                             >> 0x20
                                                  ) + (char)(uVar34 >> 0x28) +
                                                  (char)(uVar34 >> 0x30) + (char)(uVar34 >> 0x38),
                                                  (char)uVar34 + (char)(uVar34 >> 8) +
                                                  (char)(uVar34 >> 0x10) + (char)(uVar34 >> 0x18))))
                                                  ))));
      uVar36 = uVar35;
    } while (CONCAT17(bVar67 + bVar68 + bVar69 + bVar70,
                      CONCAT16(bVar63 + bVar64 + bVar65 + bVar66,
                               CONCAT15(bVar59 + bVar60 + bVar61 + bVar62,
                                        CONCAT14(bVar55 + bVar56 + bVar57 + bVar58,
                                                 CONCAT13(bVar51 + bVar52 + bVar53 + bVar54,
                                                          CONCAT12(bVar47 + bVar48 + bVar49 + bVar50
                                                                   ,CONCAT11(cVar43 + cVar44 +
                                                                             cVar45 + cVar46,
                                                                             cVar39 + cVar40 +
                                                                             cVar41 + cVar42)))))))
             == 0);
    uVar36 = CONCAT17(cVar46,CONCAT16(cVar45,CONCAT15(cVar44,CONCAT14(cVar43,CONCAT13(cVar42,
                                                  CONCAT12(cVar41,CONCAT11(cVar40,cVar39))))))) &
             0x8020080280200802;
    uVar37 = CONCAT17((bVar67 & 2) + (bVar68 & 8) + (bVar69 & 0x20) + (bVar70 & 0x80),
                      CONCAT16((bVar63 & 2) + (bVar64 & 8) + (bVar65 & 0x20) + (bVar66 & 0x80),
                               CONCAT15((bVar59 & 2) + (bVar60 & 8) +
                                        (bVar61 & 0x20) + (bVar62 & 0x80),
                                        CONCAT14((bVar55 & 2) + (bVar56 & 8) +
                                                 (bVar57 & 0x20) + (bVar58 & 0x80),
                                                 CONCAT13((bVar51 & 2) + (bVar52 & 8) +
                                                          (bVar53 & 0x20) + (bVar54 & 0x80),
                                                          CONCAT12((bVar47 & 2) + (bVar48 & 8) +
                                                                   (bVar49 & 0x20) + (bVar50 & 0x80)
                                                                   ,CONCAT11((char)(uVar36 >> 0x20)
                                                                             + (char)(uVar36 >> 0x28
                                                                                     ) +
                                                                             (char)(uVar36 >> 0x30)
                                                                             + (char)(uVar36 >> 0x38
                                                                                     ),
                                                                             (char)uVar36 +
                                                                             (char)(uVar36 >> 8) +
                                                                             (char)(uVar36 >> 0x10)
                                                                             + (char)(uVar36 >> 0x18
                                                                                     ))))))));
  }
  uVar34 = uVar34 & (uVar37 - 1 ^ uVar37);
  if (uVar34 == 0) {
    uVar34 = uVar35;
    pcVar33 = in_x6;
  }
  pcVar33 = pcVar33 + -(LZCOUNT(uVar34) + 2U >> 1);
  if (uVar34 == 0) {
    pcVar33 = (char *)0x0;
  }
  return pcVar33;
}

