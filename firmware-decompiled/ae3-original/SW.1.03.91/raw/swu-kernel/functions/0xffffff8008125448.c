// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008125448
// address: 0xffffff8008125448
// body: available
// range: 0xffffff8008125448-0xffffff80081254cb inclusive
// range: 0xffffff80081254d0-0xffffff800812553f inclusive
// range: 0xffffff8008125544-0xffffff800812568b inclusive
// range: 0xffffff80081256ac-0xffffff80081256af inclusive
// range: 0xffffff80081256d0-0xffffff800812595b inclusive
// range: 0xffffff8008125960-0xffffff8008125983 inclusive
// range: 0xffffff8008125988-0xffffff8008125aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008125448(void)

{
  long *plVar1;
  undefined *puVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  long *****ppppplVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long *****ppppplVar13;
  long lVar14;
  ulong uVar15;
  long *****ppppplVar16;
  long *****ppppplVar17;
  long ****pppplVar18;
  long ****pppplVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  long *****ppppplVar24;
  long *****local_50;
  int local_18;
  int local_14;
  long *****local_10;
  long *****local_8;
  
  FUN_ffffff8008014090();
  lVar20 = DAT_ffffff80089be878;
  local_10 = (long *****)&local_10;
  lVar22 = (long)DAT_ffffff80089be870 * 0x10 + -0x10;
  local_8 = local_10;
  FUN_ffffff8008681820(&DAT_ffffff80089e05a0);
  ppppplVar24 = (long *****)(lVar20 + lVar22);
  FUN_ffffff8008683ba8(0xffffff8008ab1248);
  ppppplVar13 = *(long ******)(lVar20 + lVar22);
  if (ppppplVar13 != ppppplVar24) {
    ppppplVar7 = (long *****)*ppppplVar13;
    ppppplVar17 = ppppplVar13;
    while( true ) {
      ppppplVar16 = ppppplVar7;
      if (*(char *)((long)ppppplVar17 + 0x4c) != '\0') {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008125540);
        (*pcVar8)();
      }
      if (ppppplVar17 != ppppplVar13) {
        pppplVar18 = ppppplVar17[6];
        pppplVar19 = ppppplVar17[7];
        pppplVar18[1] = (long ***)pppplVar19;
        *pppplVar19 = (long ***)pppplVar18;
        ppppplVar17[6] = (long ****)(ppppplVar17 + 6);
        pppplVar19 = *ppppplVar17;
        ppppplVar17[7] = (long ****)(ppppplVar17 + 6);
        pppplVar18 = ppppplVar17[1];
        pppplVar19[1] = (long ***)pppplVar18;
        *pppplVar18 = (long ***)pppplVar19;
        local_10[1] = (long ****)ppppplVar17;
        *ppppplVar17 = (long ****)local_10;
        ppppplVar17[1] = (long ****)&local_10;
        local_10 = ppppplVar17;
      }
      if (ppppplVar24 == ppppplVar16) break;
      ppppplVar13 = (long *****)*ppppplVar24;
      ppppplVar7 = (long *****)*ppppplVar16;
      ppppplVar17 = ppppplVar16;
    }
  }
  FUN_ffffff8008684060(0xffffff8008ab1248);
  ppppplVar24 = local_10;
  local_50 = (long *****)*local_10;
  if ((long ******)local_10 != &local_10) {
    while( true ) {
      lVar22 = (long)DAT_ffffff80089be8a4;
      ppppplVar13 = ppppplVar24 + 0xb;
      iVar9 = FUN_ffffff80082858d0(ppppplVar13,lVar22,0);
      iVar10 = FUN_ffffff8008285900(ppppplVar13,lVar22,(long)(iVar9 + 1));
      if (iVar9 < iVar10) {
        do {
          lVar22 = FUN_ffffff8008124628();
          if (lVar22 == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081257d0);
            (*pcVar8)();
          }
          iVar5 = iVar10 - iVar9;
          uVar11 = 0xffffffff;
          while (uVar11 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar11 + 1)),
                uVar11 < DAT_ffffff80089bda00) {
            lVar20 = (ulong)uVar11 << 3;
            if (iVar9 < iVar10) {
              lVar20 = (ulong)uVar11 * 8;
              iVar12 = iVar9;
              do {
                if (*(char *)((long)ppppplVar24 + 0x4c) != '\0') {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800812568c);
                  (*pcVar8)();
                }
                lVar14 = FUN_ffffff800813e5e0
                                   ((long)ppppplVar24[3] +
                                    (long)(iVar12 << 0xc) + *(long *)(DAT_ffffff80089be8b0 + lVar20)
                                   );
                if (lVar14 == 0) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081256b0);
                  (*pcVar8)();
                }
                iVar4 = iVar12 + *(int *)(DAT_ffffff80089be8a8 + (ulong)uVar11 * 4) *
                                 DAT_ffffff80089be8a4;
                iVar12 = iVar12 + 1;
                *(long *)(lVar22 + (long)iVar4 * 8) = lVar14;
              } while (iVar12 != iVar10);
            }
            FUN_ffffff800813f960
                      ((long)ppppplVar24[3] +
                       *(long *)(DAT_ffffff80089be8b0 + lVar20) + (long)(iVar9 << 0xc),
                       (long)(iVar5 * 0x1000));
          }
          FUN_ffffff8008124680(lVar22,iVar9,iVar10);
          FUN_ffffff8008683ba8(0xffffff8008ab1248);
          FUN_ffffff800827eb38(ppppplVar13,iVar9,iVar5);
          _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 - iVar5;
          *(int *)(ppppplVar24 + 10) = *(int *)(ppppplVar24 + 10) - iVar5;
          FUN_ffffff8008684060(0xffffff8008ab1248);
          lVar22 = (long)DAT_ffffff80089be8a4;
          iVar9 = FUN_ffffff80082858d0(ppppplVar13,lVar22,(long)(iVar10 + 1));
          iVar10 = FUN_ffffff8008285900(ppppplVar13,lVar22,(long)(iVar9 + 1));
        } while (iVar9 < iVar10);
      }
      if (ppppplVar24 != (long *****)0x0) {
        if (ppppplVar24[8] != (long ****)0x0) {
          FUN_ffffff8008141e88(ppppplVar24[8],DAT_ffffff80089be88c);
        }
        FUN_ffffff800811ede0(ppppplVar24[5]);
        FUN_ffffff800811ede0(ppppplVar24);
      }
      if ((long ******)local_50 == &local_10) break;
      ppppplVar24 = local_50;
      local_50 = (long *****)*local_50;
    }
  }
LAB_ffffff80081257e8:
  FUN_ffffff8008683ba8(0xffffff8008ab1248);
  ppuVar6 = (undefined **)
            PTR_s____BYTE_DATA_______3___WORD_DATA_ffffff8008a604f8_0x98_ffffff80089e0590;
  do {
    PTR_s____BYTE_DATA_______3___WORD_DATA_ffffff8008a604f8_0x98_ffffff80089e0590 =
         (undefined *)ppuVar6;
    if ((ppuVar6 == &PTR_s____BYTE_DATA_______3___WORD_DATA_ffffff8008a604f8_0x98_ffffff80089e0590)
       || (ppuVar6 + -6 == (undefined **)0x0)) {
      FUN_ffffff8008684060(0xffffff8008ab1248);
      if (DAT_ffffff8008ab125c == '\0') goto LAB_ffffff8008125a60;
LAB_ffffff8008125884:
      DAT_ffffff8008ab125c = '\0';
      iVar9 = 4;
      if (DAT_ffffff80089be86c == 0x1000) goto LAB_ffffff8008125a8c;
LAB_ffffff80081258a0:
      uVar23 = 10;
      do {
        if ((int)uVar23 < DAT_ffffff80089be870) {
          if (iVar9 != 0) {
            do {
              FUN_ffffff8008683ba8(0xffffff8008ab1248);
              uVar15 = -(uVar23 >> 0x1f) & 0xfffffff000000000 | uVar23 << 4;
              plVar3 = (long *)(DAT_ffffff80089be878 + uVar15);
              plVar21 = *(long **)(DAT_ffffff80089be878 + uVar15);
              iVar10 = (int)uVar23;
              if (plVar3 == plVar21) {
LAB_ffffff8008125908:
                FUN_ffffff8008684060(0xffffff8008ab1248);
              }
              else {
                plVar1 = plVar21 + 10;
                iVar5 = DAT_ffffff80089be8a4;
                while ((int)*plVar1 == iVar5) {
                  plVar21 = (long *)*plVar21;
                  if (plVar3 == plVar21) goto LAB_ffffff8008125908;
                  iVar5 = *(int *)(plVar21 + 10);
                }
                FUN_ffffff8008684060(0xffffff8008ab1248);
                local_18 = 0;
                while (FUN_ffffff8008123ec0(plVar21,&local_18,&local_14,DAT_ffffff80089be8a4),
                      local_18 < local_14) {
                  iVar5 = local_14 - local_18;
                  if (iVar9 < local_14 - local_18) {
                    iVar5 = iVar9;
                  }
                  iVar12 = FUN_ffffff8008124750(plVar21,local_18,iVar5 + local_18);
                  if (iVar12 != 0) {
LAB_ffffff8008125a14:
                    iVar9 = 0;
                    if (iVar10 + 1 < DAT_ffffff80089be870) goto LAB_ffffff8008125920;
                    goto LAB_ffffff8008125a28;
                  }
                  iVar9 = iVar9 - iVar5;
                  FUN_ffffff8008683ba8(0xffffff8008ab1248);
                  FUN_ffffff800827eab8(plVar21 + 0xb,local_18,iVar5);
                  *(int *)(plVar21 + 10) = (int)plVar21[10] + iVar5;
                  _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 + iVar5;
                  FUN_ffffff8008684060(0xffffff8008ab1248);
                  if (iVar9 == 0) goto LAB_ffffff8008125a14;
                  local_18 = local_14 + 1;
                }
              }
              if (DAT_ffffff80089be870 <= iVar10 + 1) goto LAB_ffffff8008125a28;
LAB_ffffff8008125920:
              uVar23 = (ulong)(iVar10 + 1);
              if (iVar9 == 0) break;
            } while( true );
          }
LAB_ffffff8008125924:
          FUN_ffffff8008681908(&DAT_ffffff80089e05a0);
          return;
        }
LAB_ffffff8008125a28:
        if ((iVar9 == 0) || (lVar22 = FUN_ffffff8008124540(), lVar22 == 0))
        goto LAB_ffffff8008125924;
        FUN_ffffff8008683ba8(0xffffff8008ab1248);
        FUN_ffffff8008123bd8(lVar22,0xffffffff);
        FUN_ffffff8008684060(0xffffff8008ab1248);
        if (DAT_ffffff8008ab125c != '\0') goto LAB_ffffff8008125884;
LAB_ffffff8008125a60:
        iVar9 = 4 - _DAT_ffffff8008ab1258;
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        if (4 < iVar9) {
          iVar9 = 4;
        }
        if (DAT_ffffff80089be86c != 0x1000) goto LAB_ffffff80081258a0;
LAB_ffffff8008125a8c:
        uVar23 = (ulong)(DAT_ffffff80089be870 - 1);
      } while( true );
    }
    puVar2 = *ppuVar6;
    plVar3 = (long *)ppuVar6[1];
    *(long **)(puVar2 + 8) = plVar3;
    *plVar3 = (long)puVar2;
    *ppuVar6 = (undefined *)ppuVar6;
    ppuVar6[1] = (undefined *)ppuVar6;
    iVar9 = *(int *)(ppuVar6 + -2) + 0x40;
    if (iVar9 <= *(int *)((long)ppuVar6 + -0xc)) {
      FUN_ffffff8008684060(0xffffff8008ab1248);
      goto LAB_ffffff80081257e8;
    }
    if (iVar9 < 0x11) {
      iVar10 = 0x10;
      FUN_ffffff8008684060(0xffffff8008ab1248);
    }
    else {
      iVar10 = 0x10;
      do {
        iVar10 = iVar10 * 2;
      } while (iVar10 < iVar9);
      FUN_ffffff8008684060(0xffffff8008ab1248);
      if (iVar10 == 0) goto LAB_ffffff80081257e8;
    }
    FUN_ffffff8008124480(ppuVar6 + -6,iVar10);
    FUN_ffffff8008683ba8(0xffffff8008ab1248);
    ppuVar6 = (undefined **)
              PTR_s____BYTE_DATA_______3___WORD_DATA_ffffff8008a604f8_0x98_ffffff80089e0590;
  } while( true );
}

