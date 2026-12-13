// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800808c548
// address: 0xffffff800808c548
// body: available
// range: 0xffffff800808c548-0xffffff800808c763 inclusive
// range: 0xffffff800808c768-0xffffff800808c783 inclusive
// range: 0xffffff800808c788-0xffffff800808c7a3 inclusive
// range: 0xffffff800808c7a8-0xffffff800808c88b inclusive
// range: 0xffffff800808c890-0xffffff800808c8a3 inclusive
// range: 0xffffff800808c8a8-0xffffff800808c8cb inclusive
// range: 0xffffff800808ca10-0xffffff800808ca3b inclusive
// range: 0xffffff800808ca40-0xffffff800808ca7b inclusive
// range: 0xffffff800808ca80-0xffffff800808cdbb inclusive
// range: 0xffffff800808cdc0-0xffffff800808d047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff800808cf3c to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808c548(int param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  long lVar12;
  undefined **ppuVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  undefined **ppuVar17;
  
  FUN_ffffff8008014090();
  for (ppuVar11 = (undefined **)PTR_DAT_ffffff80089d3980; ppuVar11 != &PTR_DAT_ffffff80089d3980;
      ppuVar11 = (undefined **)*ppuVar11) {
    lVar2 = tpidr_el1;
    *(long *)(ppuVar11[-0x4d] + lVar2 + 0x30) = *(long *)(ppuVar11[-0x4d] + lVar2 + 0x30) + 1;
  }
  if ((param_1 == 0) && (iVar7 = FUN_ffffff8008088100(), iVar7 == 0)) {
    lVar2 = sp_el0;
    if ((*(uint *)(lVar2 + 0x10) & 0xff00) == 0) {
      FUN_ffffff800808be68();
      lVar2 = sp_el0;
      iVar7 = *(int *)(lVar2 + 0x2e8);
      bVar5 = iVar7 == 0;
      bVar4 = false;
      goto joined_r0xffffff800808c5d4;
    }
  }
  else {
    FUN_ffffff800808b3a8();
    FUN_ffffff800808be68();
  }
  lVar2 = sp_el0;
  iVar7 = *(int *)(lVar2 + 0x2e8);
  bVar5 = iVar7 == 0;
  bVar4 = bVar5;
joined_r0xffffff800808c5d4:
  if (bVar5) {
    FUN_ffffff8008088310();
  }
  else if (((!bVar4 && -1 < iVar7) && (lVar16 = tpidr_el1, (&DAT_ffffff800898421a)[lVar16] != '\0'))
          && ((&DAT_ffffff8008984218)[lVar16] != '\0')) {
    *(undefined1 *)(lVar2 + 0x2ed) = 1;
  }
  ppuVar11 = (undefined **)PTR_DAT_ffffff80089d3980;
  if ((undefined **)PTR_DAT_ffffff80089d3980 != &PTR_DAT_ffffff80089d3980) {
    do {
      iVar7 = DAT_ffffff80089bd990;
      ppuVar17 = ppuVar11 + -0xa0;
      puVar14 = ppuVar11[-0x4d];
      lVar2 = tpidr_el1;
      puVar1 = puVar14 + lVar2;
      lVar16 = *(long *)(puVar1 + 0x20);
      *(long *)(puVar1 + 0xf0) = *(long *)(puVar1 + 0xf0) + 1;
      if (iVar7 == 0) {
        if (ppuVar11[-0x3e] != ppuVar11[-0x3f]) {
          if (DAT_ffffff8008aaaf24 != '\0') goto LAB_ffffff800808c67c;
          goto LAB_ffffff800808c684;
        }
      }
      else if ((DAT_ffffff8008aaaf24 != '\0') && (ppuVar11[-0x3f] != ppuVar11[-0x3e])) {
LAB_ffffff800808c67c:
        FUN_ffffff800808a2e8(ppuVar17);
LAB_ffffff800808c684:
        puVar15 = ppuVar11[-0x3f];
        DataMemoryBarrier(2,1);
        DataMemoryBarrier(2,1);
        DataMemoryBarrier(2,1);
        if ((((long)ppuVar11[-0x3e] - (long)puVar15 < 0) &&
            (lVar12 = DAT_ffffff80089b6a80 - (long)ppuVar11[-6], -1 < lVar12)) &&
           ((long)ppuVar11[-8] - (long)ppuVar11[-6] < 0)) {
          if ((ppuVar11[-0x3e] == ppuVar11[-0x3f]) ||
             ((*(ulong *)(*(long *)(puVar1 + 0x20) + 0x18) & *(ulong *)(puVar1 + 0x28)) == 0)) {
            if ((ppuVar11[-0x3e] != ppuVar11[-0x3f]) && (-1 < lVar12 + -2)) {
              if (DAT_ffffff8008aaaf24 != '\0') {
                FUN_ffffff800808a2e8(ppuVar17);
              }
              if (DAT_ffffff80089bd990 == 0) {
                uVar9 = FUN_ffffff8008683c10(ppuVar17);
                if ((DAT_ffffff80089b6a80 - (long)ppuVar11[-6] < 2) ||
                   (ppuVar11[-0x3e] == ppuVar11[-0x3f])) {
                  FUN_ffffff8008684008(ppuVar17);
                }
                else {
                  iVar7 = FUN_ffffff8008086f78();
                  ppuVar11[-6] = (undefined *)(DAT_ffffff80089b6a80 + 3 + (long)(iVar7 * 3));
                  FUN_ffffff8008684008(ppuVar17,uVar9);
                  FUN_ffffff80080fcfec(&DAT_ffffff800878ba88,ppuVar11[-2]);
                  FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
                  ppuVar13 = (undefined **)ppuVar17[(long)(DAT_ffffff80089bd998 + -1) + 0x50];
                  if (ppuVar13 < ppuVar17 + (long)DAT_ffffff80089bd99c * 0x50) {
                    iVar7 = 0;
                    do {
                      uVar9 = FUN_ffffff8008683c10(ppuVar13);
                      iVar8 = 0;
                      if (ppuVar13[0xf] != (undefined *)0x0) {
                        FUN_ffffff80080fcfec
                                  (&DAT_ffffff800878bab8,*(undefined1 *)((long)ppuVar13 + 0x59),
                                   *(undefined4 *)(ppuVar13 + 10),
                                   *(undefined4 *)((long)ppuVar13 + 0x54));
                        iVar8 = 0;
                        for (ppuVar10 = (undefined **)**(undefined8 **)(ppuVar13[0xf] + 8);
                            ppuVar13 + 0xd != ppuVar10; ppuVar10 = (undefined **)*ppuVar10) {
                          iVar8 = iVar8 + 1;
                          FUN_ffffff80080fcfec
                                    (&LAB_ffffff800878b988,*(undefined4 *)(ppuVar10 + 0x23));
                        }
                        FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
                      }
                      iVar7 = iVar7 + iVar8;
                      if ((ppuVar13[3] != (undefined *)0x0) &&
                         (iVar8 = FUN_ffffff80082858d0
                                            (&DAT_ffffff80089bd8d8,4,(long)*(int *)(ppuVar13 + 10)),
                         iVar8 <= *(int *)((long)ppuVar13 + 0x54))) {
                        do {
                          if (((ulong)ppuVar13[3] >>
                               ((ulong)(uint)(iVar8 - *(int *)(ppuVar13 + 10)) & 0x3f) & 1) != 0) {
                            iVar7 = iVar7 + 1;
                            FUN_ffffff8008088950(ppuVar17,iVar8);
                          }
                          iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar8 + 1));
                        } while (iVar8 <= *(int *)((long)ppuVar13 + 0x54));
                      }
                      FUN_ffffff8008684008(ppuVar13,uVar9);
                      ppuVar13 = ppuVar13 + 0x50;
                    } while (ppuVar13 < ppuVar17 + (long)DAT_ffffff80089bd99c * 0x50);
                  }
                  else {
                    iVar7 = 0;
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff800878ba58);
                  iVar8 = -1;
                  do {
                    iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar8 + 1));
                  } while (iVar8 < DAT_ffffff80089bda00);
                  lVar12 = tpidr_el1;
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff800878baf0,*(undefined4 *)(&DAT_ffffff8008978018 + lVar12),
                             DAT_ffffff80089b6a80 - (long)ppuVar11[-8],ppuVar11[-0x3f],
                             ppuVar11[-0x3e]);
                  if (iVar7 == 0) {
                    if ((puVar15 == ppuVar11[-0x3f]) && (puVar15 != ppuVar11[-0x3e])) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff800878bb58,ppuVar11[-2],
                                 DAT_ffffff80089b6a80 - (long)ppuVar11[-7],DAT_ffffff80089b6a80,
                                 ppuVar11[-7],DAT_ffffff80089d4ab8,ppuVar11[-0x9d]);
                      uVar9 = sp_el0;
                      FUN_ffffff8008052a78(uVar9);
                    }
                    else {
                      FUN_ffffff80080fcfec(&DAT_ffffff800878bb28);
                    }
                  }
                  else {
                    FUN_ffffff80080fd260(ppuVar17);
                  }
                  FUN_ffffff80080fd1e4(ppuVar17);
                  for (ppuVar13 = (undefined **)ppuVar17[(long)(DAT_ffffff80089bd998 + -1) + 0x50];
                      ppuVar13 < ppuVar17 + (long)DAT_ffffff80089bd99c * 0x50;
                      ppuVar13 = ppuVar13 + 0x50) {
                    FUN_ffffff80080fd1e4(ppuVar13);
                  }
                  FUN_ffffff80080fd130(ppuVar17);
                  if (DAT_ffffff80089bd9a8 != 0) goto LAB_ffffff800808cf34;
                  FUN_ffffff80080883b8(ppuVar17);
                }
              }
            }
          }
          else {
            if (DAT_ffffff8008aaaf24 != '\0') {
              FUN_ffffff800808a2e8(ppuVar17);
            }
            if (DAT_ffffff80089bd990 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff800878ba30,ppuVar11[-2]);
              FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
              lVar12 = tpidr_el1;
              FUN_ffffff8008088950(ppuVar17,*(undefined4 *)(&DAT_ffffff8008978018 + lVar12));
              FUN_ffffff80080fcfec(&DAT_ffffff800878ba58);
              iVar7 = -1;
              do {
                iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1));
              } while (iVar7 < DAT_ffffff80089bda00);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800878ba60,DAT_ffffff80089b6a80 - (long)ppuVar11[-8],
                         ppuVar11[-0x3f],ppuVar11[-0x3e]);
              FUN_ffffff80080fd130(ppuVar17);
              FUN_ffffff80080fd260(ppuVar17);
              uVar9 = FUN_ffffff8008683c10(ppuVar17);
              if (-1 < DAT_ffffff80089b6a80 - (long)ppuVar11[-6]) {
                iVar7 = FUN_ffffff8008086f78();
                ppuVar11[-6] = (undefined *)(DAT_ffffff80089b6a80 + 3 + (long)(iVar7 * 3));
              }
              FUN_ffffff8008684008(ppuVar17,uVar9);
              if (DAT_ffffff80089bd9a8 != 0) {
LAB_ffffff800808cf34:
                    /* WARNING: Subroutine does not return */
                FUN_ffffff80080fcb70(s_RCU_Stall_ffffff800878b940);
              }
              lVar12 = tpidr_el1;
              FUN_ffffff800804dd30(*(undefined4 *)(&DAT_ffffff8008978018 + lVar12));
            }
          }
        }
      }
      if (DAT_ffffff80089bd9a0 == 0) {
        if (puVar1[0x1a] != '\0') {
          if (puVar1[0x18] != '\0') {
            lVar12 = *(long *)(puVar1 + 0x10);
LAB_ffffff800808c6e8:
            lVar3 = tpidr_el1;
            if (lVar12 == *(long *)(&DAT_ffffff8008984180 + lVar3)) goto LAB_ffffff800808c73c;
          }
LAB_ffffff800808c6fc:
          *(long *)(puVar1 + 0x100) = *(long *)(puVar1 + 0x100) + 1;
          FUN_ffffff8008088b40();
          break;
        }
      }
      else if (puVar1[0x1a] != '\0') {
        if (puVar1[0x18] == '\0') goto LAB_ffffff800808c6fc;
        lVar12 = *(long *)(puVar1 + 0x10);
        lVar3 = tpidr_el1;
        if (lVar12 != *(long *)(&DAT_ffffff8008984180 + lVar3)) goto LAB_ffffff800808c6e8;
        *(long *)(puVar1 + 0xf8) = *(long *)(puVar1 + 0xf8) + 1;
      }
LAB_ffffff800808c73c:
      if (puVar1 + 0x38 != *(undefined **)(puVar1 + 0x40) &&
          *(undefined **)(puVar1 + 0x40) != (undefined *)0x0) {
        *(long *)(puVar1 + 0x108) = *(long *)(puVar1 + 0x108) + 1;
        FUN_ffffff8008088b40();
        break;
      }
      cVar6 = FUN_ffffff8008088ff0(ppuVar17,puVar1);
      if (cVar6 != '\0') {
        *(long *)(puVar1 + 0x110) = *(long *)(puVar1 + 0x110) + 1;
        FUN_ffffff8008088b40();
        break;
      }
      if (*(long *)(lVar16 + 0x10) != *(long *)(puVar14 + lVar2)) {
        *(long *)(puVar1 + 0x118) = *(long *)(puVar1 + 0x118) + 1;
        FUN_ffffff8008088b40();
        break;
      }
      if ((*(long *)(lVar16 + 8) != *(long *)(puVar1 + 8)) || (puVar1[0x1c] != '\0')) {
        *(long *)(puVar1 + 0x120) = *(long *)(puVar1 + 0x120) + 1;
        FUN_ffffff8008088b40();
        break;
      }
      *(long *)(puVar1 + 0x130) = *(long *)(puVar1 + 0x130) + 1;
      ppuVar11 = (undefined **)*ppuVar11;
    } while (ppuVar11 != &PTR_DAT_ffffff80089d3980);
  }
  if (param_1 != 0) {
    FUN_ffffff800808b420();
  }
  return;
}

