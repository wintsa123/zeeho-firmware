// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00402160
// address: 0x402160
// body: available
// range: 0x402160-0x402217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00402160(ulong param_1,char param_2)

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
  undefined1 auVar67 [16];
  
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
    uVar33 = CONCAT17(((-(*pcVar28 == param_2) | -(*pcVar28 == '\0')) & 1U) +
                      ((-(*pcVar29 == param_2) | -(*pcVar29 == '\0')) & 4U) +
                      ((-(*pcVar30 == param_2) | -(*pcVar30 == '\0')) & 0x10U) +
                      ((-(*pcVar31 == param_2) | -(*pcVar31 == '\0')) & 0x40U),
                      CONCAT16(((-(*pcVar24 == param_2) | -(*pcVar24 == '\0')) & 1U) +
                               ((-(*pcVar25 == param_2) | -(*pcVar25 == '\0')) & 4U) +
                               ((-(*pcVar26 == param_2) | -(*pcVar26 == '\0')) & 0x10U) +
                               ((-(*pcVar27 == param_2) | -(*pcVar27 == '\0')) & 0x40U),
                               CONCAT15(((-(*pcVar20 == param_2) | -(*pcVar20 == '\0')) & 1U) +
                                        ((-(*pcVar21 == param_2) | -(*pcVar21 == '\0')) & 4U) +
                                        ((-(*pcVar22 == param_2) | -(*pcVar22 == '\0')) & 0x10U) +
                                        ((-(*pcVar23 == param_2) | -(*pcVar23 == '\0')) & 0x40U),
                                        CONCAT14(((-(*pcVar16 == param_2) | -(*pcVar16 == '\0')) &
                                                 1U) + ((-(*pcVar17 == param_2) |
                                                        -(*pcVar17 == '\0')) & 4U) +
                                                 ((-(*pcVar18 == param_2) | -(*pcVar18 == '\0')) &
                                                 0x10U) + ((-(*pcVar19 == param_2) |
                                                           -(*pcVar19 == '\0')) & 0x40U),
                                                 CONCAT13(((-(*pcVar12 == param_2) |
                                                           -(*pcVar12 == '\0')) & 1U) +
                                                          ((-(*pcVar13 == param_2) |
                                                           -(*pcVar13 == '\0')) & 4U) +
                                                          ((-(*pcVar14 == param_2) |
                                                           -(*pcVar14 == '\0')) & 0x10U) +
                                                          ((-(*pcVar15 == param_2) |
                                                           -(*pcVar15 == '\0')) & 0x40U),
                                                          CONCAT12(((-(*pcVar8 == param_2) |
                                                                    -(*pcVar8 == '\0')) & 1U) +
                                                                   ((-(*pcVar9 == param_2) |
                                                                    -(*pcVar9 == '\0')) & 4U) +
                                                                   ((-(*pcVar10 == param_2) |
                                                                    -(*pcVar10 == '\0')) & 0x10U) +
                                                                   ((-(*pcVar11 == param_2) |
                                                                    -(*pcVar11 == '\0')) & 0x40U),
                                                                   CONCAT11(((-(*pcVar4 == param_2)
                                                                             | -(*pcVar4 == '\0')) &
                                                                            1U) + ((-(*pcVar5 ==
                                                                                     param_2) |
                                                                                   -(*pcVar5 == '\0'
                                                                                    )) & 4U) +
                                                                            ((-(*pcVar6 == param_2)
                                                                             | -(*pcVar6 == '\0')) &
                                                                            0x10U) + ((-(*pcVar7 ==
                                                                                        param_2) |
                                                                                      -(*pcVar7 ==
                                                                                       '\0')) &
                                                                                     0x40U),
                                                                            ((-(cVar34 == param_2) |
                                                                             -(cVar34 == '\0')) & 1U
                                                                            ) + ((-(*pcVar1 ==
                                                                                   param_2) |
                                                                                 -(*pcVar1 == '\0'))
                                                                                & 4U) +
                                                                            ((-(*pcVar2 == param_2)
                                                                             | -(*pcVar2 == '\0')) &
                                                                            0x10U) + ((-(*pcVar3 ==
                                                                                        param_2) |
                                                                                      -(*pcVar3 ==
                                                                                       '\0')) &
                                                                                     0x40U)))))))) &
             (0xffffffffffffffffU >> ((param_1 & 0x1f) * -2 & 0x3f) ^ 0xffffffffffffffff);
    if (uVar33 != 0) goto LAB_00402204;
  }
  do {
    cVar34 = *pcVar32;
    pcVar9 = pcVar32 + 1;
    pcVar15 = pcVar32 + 2;
    pcVar14 = pcVar32 + 3;
    pcVar13 = pcVar32 + 4;
    pcVar12 = pcVar32 + 5;
    pcVar11 = pcVar32 + 6;
    pcVar10 = pcVar32 + 7;
    pcVar8 = pcVar32 + 8;
    pcVar7 = pcVar32 + 9;
    pcVar6 = pcVar32 + 10;
    pcVar5 = pcVar32 + 0xb;
    pcVar4 = pcVar32 + 0xc;
    pcVar3 = pcVar32 + 0xd;
    pcVar1 = pcVar32 + 0xe;
    pcVar17 = pcVar32 + 0xf;
    pcVar16 = pcVar32 + 0x10;
    pcVar2 = pcVar32 + 0x11;
    pcVar31 = pcVar32 + 0x12;
    pcVar30 = pcVar32 + 0x13;
    pcVar29 = pcVar32 + 0x14;
    pcVar28 = pcVar32 + 0x15;
    pcVar27 = pcVar32 + 0x16;
    pcVar26 = pcVar32 + 0x17;
    pcVar25 = pcVar32 + 0x18;
    pcVar24 = pcVar32 + 0x19;
    pcVar23 = pcVar32 + 0x1a;
    pcVar22 = pcVar32 + 0x1b;
    pcVar21 = pcVar32 + 0x1c;
    pcVar20 = pcVar32 + 0x1d;
    pcVar19 = pcVar32 + 0x1e;
    pcVar18 = pcVar32 + 0x1f;
    pcVar32 = pcVar32 + 0x20;
    bVar35 = -(cVar34 == '\0') | -(cVar34 == param_2);
    bVar36 = -(*pcVar9 == '\0') | -(*pcVar9 == param_2);
    bVar37 = -(*pcVar15 == '\0') | -(*pcVar15 == param_2);
    bVar38 = -(*pcVar14 == '\0') | -(*pcVar14 == param_2);
    bVar39 = -(*pcVar13 == '\0') | -(*pcVar13 == param_2);
    bVar40 = -(*pcVar12 == '\0') | -(*pcVar12 == param_2);
    bVar41 = -(*pcVar11 == '\0') | -(*pcVar11 == param_2);
    bVar42 = -(*pcVar10 == '\0') | -(*pcVar10 == param_2);
    bVar43 = -(*pcVar8 == '\0') | -(*pcVar8 == param_2);
    bVar44 = -(*pcVar7 == '\0') | -(*pcVar7 == param_2);
    bVar45 = -(*pcVar6 == '\0') | -(*pcVar6 == param_2);
    bVar46 = -(*pcVar5 == '\0') | -(*pcVar5 == param_2);
    bVar47 = -(*pcVar4 == '\0') | -(*pcVar4 == param_2);
    bVar48 = -(*pcVar3 == '\0') | -(*pcVar3 == param_2);
    bVar49 = -(*pcVar1 == '\0') | -(*pcVar1 == param_2);
    bVar50 = -(*pcVar17 == '\0') | -(*pcVar17 == param_2);
    bVar51 = -(*pcVar16 == '\0') | -(*pcVar16 == param_2);
    bVar52 = -(*pcVar2 == '\0') | -(*pcVar2 == param_2);
    bVar53 = -(*pcVar31 == '\0') | -(*pcVar31 == param_2);
    bVar54 = -(*pcVar30 == '\0') | -(*pcVar30 == param_2);
    bVar55 = -(*pcVar29 == '\0') | -(*pcVar29 == param_2);
    bVar56 = -(*pcVar28 == '\0') | -(*pcVar28 == param_2);
    bVar57 = -(*pcVar27 == '\0') | -(*pcVar27 == param_2);
    bVar58 = -(*pcVar26 == '\0') | -(*pcVar26 == param_2);
    bVar59 = -(*pcVar25 == '\0') | -(*pcVar25 == param_2);
    bVar60 = -(*pcVar24 == '\0') | -(*pcVar24 == param_2);
    bVar61 = -(*pcVar23 == '\0') | -(*pcVar23 == param_2);
    bVar62 = -(*pcVar22 == '\0') | -(*pcVar22 == param_2);
    bVar63 = -(*pcVar21 == '\0') | -(*pcVar21 == param_2);
    bVar64 = -(*pcVar20 == '\0') | -(*pcVar20 == param_2);
    bVar65 = -(*pcVar19 == '\0') | -(*pcVar19 == param_2);
    bVar66 = -(*pcVar18 == '\0') | -(*pcVar18 == param_2);
    auVar67._0_8_ =
         CONCAT17(bVar42 | bVar58,
                  CONCAT16(bVar41 | bVar57,
                           CONCAT15(bVar40 | bVar56,
                                    CONCAT14(bVar39 | bVar55,
                                             CONCAT13(bVar38 | bVar54,
                                                      CONCAT12(bVar37 | bVar53,
                                                               CONCAT11(bVar36 | bVar52,
                                                                        bVar35 | bVar51)))))));
    auVar67[8] = bVar43 | bVar59;
    auVar67[9] = bVar44 | bVar60;
    auVar67[10] = bVar45 | bVar61;
    auVar67[0xb] = bVar46 | bVar62;
    auVar67[0xc] = bVar47 | bVar63;
    auVar67[0xd] = bVar48 | bVar64;
    auVar67[0xe] = bVar49 | bVar65;
    auVar67[0xf] = bVar50 | bVar66;
  } while (auVar67._0_8_ + auVar67._8_8_ == 0);
  uVar33 = CONCAT17((bVar63 & 1) + (bVar64 & 4) + (bVar65 & 0x10) + (bVar66 & 0x40),
                    CONCAT16((bVar59 & 1) + (bVar60 & 4) + (bVar61 & 0x10) + (bVar62 & 0x40),
                             CONCAT15((bVar55 & 1) + (bVar56 & 4) +
                                      (bVar57 & 0x10) + (bVar58 & 0x40),
                                      CONCAT14((bVar51 & 1) + (bVar52 & 4) +
                                               (bVar53 & 0x10) + (bVar54 & 0x40),
                                               CONCAT13((bVar47 & 1) + (bVar48 & 4) +
                                                        (bVar49 & 0x10) + (bVar50 & 0x40),
                                                        CONCAT12((bVar43 & 1) + (bVar44 & 4) +
                                                                 (bVar45 & 0x10) + (bVar46 & 0x40),
                                                                 CONCAT11((bVar39 & 1) +
                                                                          (bVar40 & 4) +
                                                                          (bVar41 & 0x10) +
                                                                          (bVar42 & 0x40),
                                                                          (bVar35 & 1) +
                                                                          (bVar36 & 4) +
                                                                          (bVar37 & 0x10) +
                                                                          (bVar38 & 0x40))))))));
LAB_00402204:
  uVar33 = (uVar33 << 1 & 0xcccccccccccccccc) >> 2 | (uVar33 << 1 & 0x3333333333333333) << 2;
  uVar33 = (uVar33 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar33 = (uVar33 & 0xff00ff00ff00ff00) >> 8 | (uVar33 & 0xff00ff00ff00ff) << 8;
  uVar33 = (uVar33 & 0xffff0000ffff0000) >> 0x10 | (uVar33 & 0xffff0000ffff) << 0x10;
  return pcVar32 + (((ulong)LZCOUNT(uVar33 >> 0x20 | uVar33 << 0x20) >> 1) - 0x20);
}

