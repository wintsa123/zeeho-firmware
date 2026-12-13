// 功能：功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。
// rea decompile_all
// name: memchr
// address: 0x1797b0
// body: available
// range: 0x1797b0-0x179887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * memchr(void *__s,int __c,size_t __n)

{
  bool bVar1;
  char *pcVar32;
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
  char cVar33;
  char *pcVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  char cVar38;
  undefined1 auVar39 [16];
  
  if (__n == 0) {
    return (void *)0x0;
  }
  cVar33 = (char)__c;
  pcVar34 = (char *)((ulong)__s & 0xffffffffffffffe0);
  uVar35 = (ulong)__s & 0x1f;
  uVar37 = __n & 0x1f;
  if (uVar35 == 0) {
LAB_00179810:
    do {
      cVar38 = *pcVar34;
      pcVar9 = pcVar34 + 1;
      pcVar15 = pcVar34 + 2;
      pcVar14 = pcVar34 + 3;
      pcVar13 = pcVar34 + 4;
      pcVar12 = pcVar34 + 5;
      pcVar11 = pcVar34 + 6;
      pcVar10 = pcVar34 + 7;
      pcVar8 = pcVar34 + 8;
      pcVar7 = pcVar34 + 9;
      pcVar6 = pcVar34 + 10;
      pcVar5 = pcVar34 + 0xb;
      pcVar4 = pcVar34 + 0xc;
      pcVar3 = pcVar34 + 0xd;
      pcVar17 = pcVar34 + 0xe;
      pcVar16 = pcVar34 + 0xf;
      pcVar18 = pcVar34 + 0x10;
      pcVar2 = pcVar34 + 0x11;
      pcVar19 = pcVar34 + 0x12;
      pcVar20 = pcVar34 + 0x13;
      pcVar21 = pcVar34 + 0x14;
      pcVar22 = pcVar34 + 0x15;
      pcVar23 = pcVar34 + 0x16;
      pcVar24 = pcVar34 + 0x17;
      pcVar25 = pcVar34 + 0x18;
      pcVar26 = pcVar34 + 0x19;
      pcVar27 = pcVar34 + 0x1a;
      pcVar28 = pcVar34 + 0x1b;
      pcVar29 = pcVar34 + 0x1c;
      pcVar30 = pcVar34 + 0x1d;
      pcVar31 = pcVar34 + 0x1e;
      pcVar32 = pcVar34 + 0x1f;
      pcVar34 = pcVar34 + 0x20;
      bVar1 = 0x1f < __n;
      __n = __n - 0x20;
      if (!bVar1 || __n == 0) break;
      auVar39._0_8_ =
           CONCAT17(-(*pcVar10 == cVar33) | -(*pcVar24 == cVar33),
                    CONCAT16(-(*pcVar11 == cVar33) | -(*pcVar23 == cVar33),
                             CONCAT15(-(*pcVar12 == cVar33) | -(*pcVar22 == cVar33),
                                      CONCAT14(-(*pcVar13 == cVar33) | -(*pcVar21 == cVar33),
                                               CONCAT13(-(*pcVar14 == cVar33) |
                                                        -(*pcVar20 == cVar33),
                                                        CONCAT12(-(*pcVar15 == cVar33) |
                                                                 -(*pcVar19 == cVar33),
                                                                 CONCAT11(-(*pcVar9 == cVar33) |
                                                                          -(*pcVar2 == cVar33),
                                                                          -(cVar38 == cVar33) |
                                                                          -(*pcVar18 == cVar33))))))
                            ));
      auVar39[8] = -(*pcVar8 == cVar33) | -(*pcVar25 == cVar33);
      auVar39[9] = -(*pcVar7 == cVar33) | -(*pcVar26 == cVar33);
      auVar39[10] = -(*pcVar6 == cVar33) | -(*pcVar27 == cVar33);
      auVar39[0xb] = -(*pcVar5 == cVar33) | -(*pcVar28 == cVar33);
      auVar39[0xc] = -(*pcVar4 == cVar33) | -(*pcVar29 == cVar33);
      auVar39[0xd] = -(*pcVar3 == cVar33) | -(*pcVar30 == cVar33);
      auVar39[0xe] = -(*pcVar17 == cVar33) | -(*pcVar31 == cVar33);
      auVar39[0xf] = -(*pcVar16 == cVar33) | -(*pcVar32 == cVar33);
    } while (auVar39._0_8_ + auVar39._8_8_ == 0);
    uVar36 = CONCAT17((-(*pcVar29 == cVar33) & 1U) + (-(*pcVar30 == cVar33) & 4U) +
                      (-(*pcVar31 == cVar33) & 0x10U) + (-(*pcVar32 == cVar33) & 0x40U),
                      CONCAT16((-(*pcVar25 == cVar33) & 1U) + (-(*pcVar26 == cVar33) & 4U) +
                               (-(*pcVar27 == cVar33) & 0x10U) + (-(*pcVar28 == cVar33) & 0x40U),
                               CONCAT15((-(*pcVar21 == cVar33) & 1U) + (-(*pcVar22 == cVar33) & 4U)
                                        + (-(*pcVar23 == cVar33) & 0x10U) +
                                          (-(*pcVar24 == cVar33) & 0x40U),
                                        CONCAT14((-(*pcVar18 == cVar33) & 1U) +
                                                 (-(*pcVar2 == cVar33) & 4U) +
                                                 (-(*pcVar19 == cVar33) & 0x10U) +
                                                 (-(*pcVar20 == cVar33) & 0x40U),
                                                 CONCAT13((-(*pcVar4 == cVar33) & 1U) +
                                                          (-(*pcVar3 == cVar33) & 4U) +
                                                          (-(*pcVar17 == cVar33) & 0x10U) +
                                                          (-(*pcVar16 == cVar33) & 0x40U),
                                                          CONCAT12((-(*pcVar8 == cVar33) & 1U) +
                                                                   (-(*pcVar7 == cVar33) & 4U) +
                                                                   (-(*pcVar6 == cVar33) & 0x10U) +
                                                                   (-(*pcVar5 == cVar33) & 0x40U),
                                                                   CONCAT11((-(*pcVar13 == cVar33) &
                                                                            1U) + (-(*pcVar12 ==
                                                                                    cVar33) & 4U) +
                                                                            (-(*pcVar11 == cVar33) &
                                                                            0x10U) + (-(*pcVar10 ==
                                                                                       cVar33) &
                                                                                     0x40U),
                                                                            (-(cVar38 == cVar33) &
                                                                            1U) + (-(*pcVar9 ==
                                                                                    cVar33) & 4U) +
                                                                            (-(*pcVar15 == cVar33) &
                                                                            0x10U) + (-(*pcVar14 ==
                                                                                       cVar33) &
                                                                                     0x40U))))))));
    if (bVar1 && __n != 0) goto LAB_00179864;
  }
  else {
    cVar38 = *pcVar34;
    pcVar2 = pcVar34 + 1;
    pcVar3 = pcVar34 + 2;
    pcVar4 = pcVar34 + 3;
    pcVar5 = pcVar34 + 4;
    pcVar6 = pcVar34 + 5;
    pcVar7 = pcVar34 + 6;
    pcVar8 = pcVar34 + 7;
    pcVar9 = pcVar34 + 8;
    pcVar10 = pcVar34 + 9;
    pcVar11 = pcVar34 + 10;
    pcVar12 = pcVar34 + 0xb;
    pcVar13 = pcVar34 + 0xc;
    pcVar14 = pcVar34 + 0xd;
    pcVar15 = pcVar34 + 0xe;
    pcVar16 = pcVar34 + 0xf;
    pcVar17 = pcVar34 + 0x10;
    pcVar18 = pcVar34 + 0x11;
    pcVar19 = pcVar34 + 0x12;
    pcVar20 = pcVar34 + 0x13;
    pcVar21 = pcVar34 + 0x14;
    pcVar22 = pcVar34 + 0x15;
    pcVar23 = pcVar34 + 0x16;
    pcVar24 = pcVar34 + 0x17;
    pcVar25 = pcVar34 + 0x18;
    pcVar26 = pcVar34 + 0x19;
    pcVar27 = pcVar34 + 0x1a;
    pcVar28 = pcVar34 + 0x1b;
    pcVar29 = pcVar34 + 0x1c;
    pcVar30 = pcVar34 + 0x1d;
    pcVar31 = pcVar34 + 0x1e;
    pcVar32 = pcVar34 + 0x1f;
    pcVar34 = pcVar34 + 0x20;
    bVar1 = CARRY8(__n,uVar35 - 0x20);
    __n = __n + (uVar35 - 0x20);
    uVar36 = (CONCAT17((-(*pcVar29 == cVar33) & 1U) + (-(*pcVar30 == cVar33) & 4U) +
                       (-(*pcVar31 == cVar33) & 0x10U) + (-(*pcVar32 == cVar33) & 0x40U),
                       CONCAT16((-(*pcVar25 == cVar33) & 1U) + (-(*pcVar26 == cVar33) & 4U) +
                                (-(*pcVar27 == cVar33) & 0x10U) + (-(*pcVar28 == cVar33) & 0x40U),
                                CONCAT15((-(*pcVar21 == cVar33) & 1U) + (-(*pcVar22 == cVar33) & 4U)
                                         + (-(*pcVar23 == cVar33) & 0x10U) +
                                           (-(*pcVar24 == cVar33) & 0x40U),
                                         CONCAT14((-(*pcVar17 == cVar33) & 1U) +
                                                  (-(*pcVar18 == cVar33) & 4U) +
                                                  (-(*pcVar19 == cVar33) & 0x10U) +
                                                  (-(*pcVar20 == cVar33) & 0x40U),
                                                  CONCAT13((-(*pcVar13 == cVar33) & 1U) +
                                                           (-(*pcVar14 == cVar33) & 4U) +
                                                           (-(*pcVar15 == cVar33) & 0x10U) +
                                                           (-(*pcVar16 == cVar33) & 0x40U),
                                                           CONCAT12((-(*pcVar9 == cVar33) & 1U) +
                                                                    (-(*pcVar10 == cVar33) & 4U) +
                                                                    (-(*pcVar11 == cVar33) & 0x10U)
                                                                    + (-(*pcVar12 == cVar33) & 0x40U
                                                                      ),CONCAT11((-(*pcVar5 ==
                                                                                   cVar33) & 1U) +
                                                                                 (-(*pcVar6 ==
                                                                                   cVar33) & 4U) +
                                                                                 (-(*pcVar7 ==
                                                                                   cVar33) & 0x10U)
                                                                                 + (-(*pcVar8 ==
                                                                                     cVar33) & 0x40U
                                                                                   ),(-(cVar38 ==
                                                                                       cVar33) & 1U)
                                                                                     + (-(*pcVar2 ==
                                                                                         cVar33) &
                                                                                       4U) + (-(*
                                                  pcVar3 == cVar33) & 0x10U) +
                                                  (-(*pcVar4 == cVar33) & 0x40U)))))))) >>
             (uVar35 << 1)) << (uVar35 << 1);
    if (bVar1 && __n != 0) {
      if (uVar36 != 0) goto LAB_00179864;
      goto LAB_00179810;
    }
  }
  uVar35 = ((uVar37 + uVar35 & 0x1f) - 0x20) * -2;
  uVar36 = (uVar36 << (uVar35 & 0x3f)) >> (uVar35 & 0x3f);
LAB_00179864:
  uVar35 = (uVar36 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar36 & 0x5555555555555555) << 1;
  uVar35 = (uVar35 & 0xcccccccccccccccc) >> 2 | (uVar35 & 0x3333333333333333) << 2;
  uVar35 = (uVar35 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar35 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar35 = (uVar35 & 0xff00ff00ff00ff00) >> 8 | (uVar35 & 0xff00ff00ff00ff) << 8;
  uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
  uVar35 = uVar35 >> 0x20 | uVar35 << 0x20;
  pcVar18 = (char *)0x0;
  if (uVar35 != 0) {
    pcVar18 = pcVar34 + (((ulong)LZCOUNT(uVar35) >> 1) - 0x20);
  }
  return pcVar18;
}

