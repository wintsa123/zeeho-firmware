// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800859f3f4
// address: 0xffffff800859f3f4
// body: available
// range: 0xffffff800859f3f4-0xffffff800859f3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_ffffff800859f3f4(void)

{
  long ***ppplVar1;
  long ******pppppplVar2;
  long ***ppplVar3;
  long ******pppppplVar4;
  long **pplVar5;
  long *******ppppppplVar6;
  code *pcVar7;
  long *plVar8;
  long *******ppppppplVar9;
  long lVar10;
  long *plVar11;
  long *******ppppppplVar12;
  long *plVar13;
  long **pplVar14;
  long lVar15;
  long *****ppppplVar16;
  long *******ppppppplStack_38;
  long *******ppppppplStack_30;
  long *******ppppppplStack_28;
  long *******ppppppplStack_20;
  long ****pppplStack_18;
  long ****pppplStack_10;
  int iStack_8;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  FUN_ffffff8008014090();
  ppppppplStack_28 = (long *******)&ppppppplStack_28;
  ppppppplStack_20 = (long *******)&ppppppplStack_28;
  FUN_ffffff8008683b40(0xffffff8008adb790);
  if (DAT_ffffff8008adb794 == '\0') {
    DAT_ffffff8008adb794 = 1;
    plVar13 = DAT_ffffff8008a753a8 + -99;
    plVar8 = (long *)(*DAT_ffffff8008a753a8 + -0x318);
    if ((long **)DAT_ffffff8008a753a8 != &DAT_ffffff8008a753a8) {
      lVar15 = *(long *)(*(long *)(DAT_ffffff8008a753a8[-0x1e] + 0x18) + 0x38);
      lVar10 = DAT_ffffff8008a753a8[2];
      if (lVar10 < 1) {
LAB_ffffff800859f510:
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f514);
        (*pcVar7)();
      }
      if (lVar15 < lVar10) {
LAB_ffffff800859f518:
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f51c);
        (*pcVar7)();
      }
      pplVar14 = (long **)DAT_ffffff8008a753a8;
      if (lVar10 == lVar15) goto LAB_ffffff800859f4dc;
      while( true ) {
        plVar13 = plVar8;
        pplVar14 = (long **)(plVar13 + 99);
        plVar8 = (long *)(plVar13[99] + -0x318);
        if (pplVar14 == &DAT_ffffff8008a753a8) break;
        lVar15 = *(long *)(*(long *)(plVar13[0x45] + 0x18) + 0x38);
        lVar10 = plVar13[0x65];
        if (lVar10 < 1) goto LAB_ffffff800859f510;
        if (lVar15 < lVar10) goto LAB_ffffff800859f518;
        if (lVar10 == lVar15) {
LAB_ffffff800859f4dc:
          lVar10 = plVar13[99];
          plVar11 = (long *)plVar13[100];
          *(long **)(lVar10 + 8) = plVar11;
          *plVar11 = lVar10;
          plVar13[99] = (long)&DAT_ffffff8008a75398;
          plVar11 = DAT_ffffff8008a753a0;
          pplVar5 = pplVar14;
          plVar13[100] = (long)DAT_ffffff8008a753a0;
          DAT_ffffff8008a753a0 = (long *)pplVar5;
          *plVar11 = (long)pplVar14;
          plVar13[0x67] = plVar13[0x67] | 3;
        }
      }
    }
    ppppppplStack_38 = (long *******)&DAT_ffffff8008a75398;
    ppppplVar16 = (long *****)DAT_ffffff8008a75398;
    if ((long *****)DAT_ffffff8008a75398 != &DAT_ffffff8008a75398) {
      do {
        FUN_ffffff800859f008(ppppplVar16 + -99,FUN_ffffff800859ef10,0);
        ppppplVar16 = (long *****)*ppppplVar16;
      } while (ppppplVar16 != &DAT_ffffff8008a75398);
      ppppppplStack_38 = (long *******)DAT_ffffff8008a75398;
    }
    ppppppplStack_38[1] = (long ******)&ppppppplStack_38;
    ppppppplStack_30 = (long *******)&DAT_ffffff8008a75398;
    DAT_ffffff8008a75398 = (long ****)&ppppppplStack_38;
    while (ppppppplStack_38[1] = (long ******)ppppppplStack_30,
          ppppppplStack_38 != (long *******)&DAT_ffffff8008a75398) {
      *ppppppplStack_30 = (long ******)ppppppplStack_38;
      ppppppplVar9 = ppppppplStack_38 + -99;
      ppppppplVar12 = (long *******)*ppppppplStack_38;
      ppppppplVar12[1] = (long ******)&ppppppplStack_38;
      *ppppppplStack_38 = (long ******)&ppppppplStack_38;
      ppppppplStack_30 = ppppppplStack_38;
      if ((long)ppppppplStack_38[2] < 1) {
        ppppppplStack_38 = ppppppplVar12;
      }
      else {
        pppppplVar2 = *ppppppplStack_38;
        pppppplVar4 = ppppppplStack_38[1];
        pppppplVar2[1] = (long *****)pppppplVar4;
        *pppppplVar4 = (long *****)pppppplVar2;
        *ppppppplStack_38 = (long ******)&ppppppplStack_28;
        ppppppplStack_38[1] = (long ******)ppppppplStack_20;
        ppppppplVar6 = ppppppplStack_38;
        *ppppppplStack_20 = (long ******)ppppppplStack_38;
        ppppppplStack_20 = ppppppplVar6;
        ppppppplStack_38[4] = (long ******)((ulong)ppppppplStack_38[4] & 0xfffffffffffffffd);
        ppppppplStack_38 = ppppppplVar12;
        FUN_ffffff800859f008(ppppppplVar9,FUN_ffffff800859ef90,0);
      }
    }
    *ppppppplStack_30 = (long ******)&DAT_ffffff8008a75398;
    uStack_4 = 0;
    uStack_2 = 0;
    ppppppplStack_38 = (long *******)&DAT_dead000000000100;
    ppppppplStack_30 = (long *******)&DAT_dead000000000200;
    iStack_8 = 0;
    pppplStack_18 = (long ****)&pppplStack_18;
    pppplStack_10 = (long ****)&pppplStack_18;
    for (ppppplVar16 = (long *****)DAT_ffffff8008a75398; ppppplVar16 != &DAT_ffffff8008a75398;
        ppppplVar16 = (long *****)*ppppplVar16) {
      FUN_ffffff800859f008(ppppplVar16 + -99,FUN_ffffff800859ef50,&pppplStack_18);
    }
    ppppppplVar9 = ppppppplStack_28;
    while (ppppppplStack_28 = ppppppplVar9, &ppppppplStack_28 != (long ********)ppppppplVar9) {
      pppppplVar2 = *ppppppplVar9;
      pppppplVar4 = ppppppplVar9[1];
      ppppppplVar9[4] = (long ******)((ulong)ppppppplVar9[4] & 0xfffffffffffffffe);
      pppppplVar2[1] = (long *****)pppppplVar4;
      *pppppplVar4 = (long *****)pppppplVar2;
      *ppppppplVar9 = (long ******)&DAT_ffffff8008a753a8;
      ppppppplVar9[1] = (long ******)DAT_ffffff8008a753b0;
      *DAT_ffffff8008a753b0 = (long ***)ppppppplVar9;
      DAT_ffffff8008a753b0 = (long ****)ppppppplVar9;
      ppppppplVar9 = ppppppplStack_28;
    }
    FUN_ffffff8008683fb8(0xffffff8008adb790);
    if (pppplStack_18 != (long ****)0x0 && &pppplStack_18 != (long *****)pppplStack_18) {
      do {
        ppplVar1 = *pppplStack_18;
        ppplVar3 = pppplStack_18[1];
        *pppplStack_18 = (long ***)0x0;
        pppplStack_18[1] = (long ***)0x0;
        ppplVar1[1] = (long **)ppplVar3;
        *ppplVar3 = (long **)ppplVar1;
        iStack_8 = iStack_8 + -1;
        FUN_ffffff80084c9b70(pppplStack_18);
      } while (&pppplStack_18 != (long *****)pppplStack_18 && pppplStack_18 != (long ****)0x0);
    }
    FUN_ffffff8008683b40(0xffffff8008adb790);
    if ((long *****)DAT_ffffff8008a75398 != &DAT_ffffff8008a75398) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f760);
      (*pcVar7)();
    }
    DAT_ffffff8008adb794 = '\0';
    FUN_ffffff800806db08(&DAT_ffffff8008a753b8,3,1,0);
  }
  FUN_ffffff8008683fb8(0xffffff8008adb790);
  return;
}

