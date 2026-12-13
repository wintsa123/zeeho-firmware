// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800808acc0
// address: 0xffffff800808acc0
// body: available
// range: 0xffffff800808acc0-0xffffff800808ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808acc0(void)

{
  long *plVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  code *pcVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar13 = tpidr_el1;
  uVar4 = *(uint *)(&DAT_ffffff8008978018 + lVar13);
  uVar3 = uVar4 + 0x3f;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  if ((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar3 >> 6] >> ((ulong)uVar4 & 0x3f) & 1) != 0) &&
     (ppuVar12 = (undefined **)PTR_DAT_ffffff80089d3980,
     (undefined **)PTR_DAT_ffffff80089d3980 != &PTR_DAT_ffffff80089d3980)) {
    do {
      ppuVar11 = ppuVar12 + -0xa0;
      lVar13 = tpidr_el1;
      puVar2 = ppuVar12[-0x4d] + lVar13;
      if ((puVar2[0x1b] == '\0') && (DAT_ffffff8008a8b530 == '\0')) {
        DAT_ffffff8008a8b530 = 1;
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b20c);
        (*pcVar10)();
      }
      FUN_ffffff800808ac00(ppuVar11,puVar2);
      if ((puVar2[0x1a] == '\0') ||
         ((puVar2[0x18] != '\0' &&
          (lVar13 = tpidr_el1, *(long *)(puVar2 + 0x10) == *(long *)(&DAT_ffffff8008984180 + lVar13)
          )))) {
LAB_ffffff800808ae0c:
        uVar6 = daif;
        uVar15 = daif;
        daif = uVar15 | 0x80;
        cVar5 = FUN_ffffff8008088ff0(ppuVar11,puVar2);
        if (cVar5 != '\0') goto LAB_ffffff800808b0bc;
LAB_ffffff800808ae28:
        daif = uVar6;
      }
      else {
        lVar13 = *(long *)(puVar2 + 0x20);
        uVar6 = FUN_ffffff8008683c10(lVar13);
        if (((puVar2[0x18] != '\0') &&
            (lVar14 = tpidr_el1,
            *(long *)(puVar2 + 0x10) == *(long *)(&DAT_ffffff8008984180 + lVar14))) ||
           (((*(long *)(puVar2 + 8) != *(long *)(lVar13 + 8) ||
             (*(long *)(puVar2 + 8) == *(long *)(lVar13 + 0x10))) || (puVar2[0x1c] != '\0')))) {
          puVar2[0x18] = 1;
          lVar14 = tpidr_el1;
          *(undefined8 *)(puVar2 + 0x10) = *(undefined8 *)(&DAT_ffffff8008984180 + lVar14);
          FUN_ffffff8008684008(lVar13,uVar6);
          goto LAB_ffffff800808ae0c;
        }
        uVar15 = *(ulong *)(puVar2 + 0x28);
        if ((uVar15 & *(ulong *)(lVar13 + 0x18)) == 0) {
          FUN_ffffff8008684008(lVar13,uVar6);
          goto LAB_ffffff800808ae0c;
        }
        puVar2[0x1a] = 0;
        cVar5 = FUN_ffffff800808a6d0(ppuVar11,lVar13,puVar2);
        FUN_ffffff8008088760(uVar15,ppuVar11,lVar13,*(undefined8 *)(lVar13 + 8),uVar6);
        if (cVar5 == '\0') goto LAB_ffffff800808ae0c;
        FUN_ffffff8008088350(ppuVar11);
        uVar6 = daif;
        uVar15 = daif;
        daif = uVar15 | 0x80;
        cVar5 = FUN_ffffff8008088ff0(ppuVar11,puVar2);
        if (cVar5 == '\0') goto LAB_ffffff800808ae28;
LAB_ffffff800808b0bc:
        FUN_ffffff8008683b40(ppuVar11);
        cVar5 = FUN_ffffff800808aa48(ppuVar11);
        FUN_ffffff8008684008(ppuVar11,uVar6);
        if (cVar5 != '\0') {
          FUN_ffffff8008088350(ppuVar11);
        }
      }
      plVar1 = (long *)(puVar2 + 0x38);
      if ((*(long **)(puVar2 + 0x40) != (long *)0x0 && plVar1 != *(long **)(puVar2 + 0x40)) &&
         (DAT_ffffff80089bd9a0 != 0)) {
        if (*(char *)(ppuVar12 + -0x40) == '\0') {
          uVar6 = daif;
          uVar15 = daif;
          daif = uVar15 | 0x80;
          lVar13 = tpidr_el1;
          uVar4 = *(uint *)(&DAT_ffffff8008978018 + lVar13);
          uVar3 = uVar4 + 0x3f;
          if (-1 < (int)uVar4) {
            uVar3 = uVar4;
          }
          if ((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar3 >> 6] >> ((ulong)uVar4 & 0x3f) & 1) == 0)
             && (DAT_ffffff8008a8b531 == '\0')) {
            DAT_ffffff8008a8b531 = 1;
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b324);
            (*pcVar10)();
          }
          plVar9 = *(long **)(puVar2 + 0x38);
          plVar17 = (long *)(puVar2 + 0x58);
          lVar13 = *(long *)(puVar2 + 0xc0);
          *(undefined8 *)(puVar2 + 0x38) = **(undefined8 **)(puVar2 + 0x40);
          **(undefined8 **)(puVar2 + 0x40) = 0;
          puVar16 = *(undefined8 **)(puVar2 + 0x40);
          if (puVar16 == (undefined8 *)*plVar17) goto LAB_ffffff800808aee0;
          while (plVar17 = plVar17 + -1, plVar17 != plVar1) {
            while (*(long *)(puVar2 + 0x40) == *plVar17) {
LAB_ffffff800808aee0:
              *plVar17 = (long)plVar1;
              plVar17 = plVar17 + -1;
              if (plVar17 == plVar1) goto LAB_ffffff800808aef0;
            }
          }
LAB_ffffff800808aef0:
          daif = uVar6;
          if (plVar9 == (long *)0x0) {
            plVar17 = (long *)0x0;
            lVar14 = 0;
            lVar18 = 0;
          }
          else {
            lVar18 = 0;
            lVar14 = 0;
            puVar7 = (undefined8 *)sp_el0;
            do {
              plVar17 = (long *)*plVar9;
              Hint_Prefetch(plVar17,0,0,0);
              pcVar10 = (code *)plVar9[1];
              if (pcVar10 < (code *)0x1000) {
                lVar14 = lVar14 + 1;
                FUN_ffffff8008151e68((long)plVar9 - (long)pcVar10);
              }
              else {
                (*pcVar10)(plVar9);
              }
              lVar18 = lVar18 + 1;
            } while (((lVar18 < lVar13) ||
                     ((((uint)*puVar7 >> 1 & 1) == 0 && (*(int *)(puVar7 + 0x81) == 0)))) &&
                    (plVar9 = plVar17, plVar17 != (long *)0x0));
          }
          uVar6 = daif;
          uVar15 = daif;
          daif = uVar15 | 0x80;
          if (plVar17 != (long *)0x0) {
            *puVar16 = *(undefined8 *)(puVar2 + 0x38);
            *(long **)(puVar2 + 0x38) = plVar17;
            puVar7 = (undefined8 *)(puVar2 + 0x40);
            do {
              if (plVar1 != (long *)*puVar7) break;
              puVar8 = puVar7 + 1;
              *puVar7 = puVar16;
              puVar7 = puVar8;
            } while ((undefined8 *)(puVar2 + 0x60) != puVar8);
          }
          DataMemoryBarrier(2,3);
          *(long *)(puVar2 + 0x80) = *(long *)(puVar2 + 0x80) - lVar14;
          *(long *)(puVar2 + 0x88) = *(long *)(puVar2 + 0x88) - lVar18;
          *(long *)(puVar2 + 0x98) = *(long *)(puVar2 + 0x98) + lVar18;
          if (*(long *)(puVar2 + 0xc0) == 0x7fffffffffffffff) {
            lVar13 = *(long *)(puVar2 + 0x88);
            if (lVar13 <= DAT_ffffff80089d4aa0) {
              *(undefined8 *)(puVar2 + 0xc0) = DAT_ffffff80089d4a80;
            }
          }
          else {
            lVar13 = *(long *)(puVar2 + 0x88);
          }
          if ((lVar13 == 0) && (*(long *)(puVar2 + 0x90) != 0)) {
            *(undefined8 *)(puVar2 + 0x90) = 0;
            *(undefined **)(puVar2 + 0xb8) = ppuVar12[-0xb];
LAB_ffffff800808afd8:
            if ((*(long *)(puVar2 + 0x38) == 0) != (lVar13 == 0)) {
LAB_ffffff800808b1cc:
              if (DAT_ffffff8008a8b532 == '\0') {
                DAT_ffffff8008a8b532 = 1;
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b1e8);
                (*pcVar10)();
              }
            }
          }
          else {
            if (*(long *)(puVar2 + 0x90) - DAT_ffffff80089d4aa8 <= lVar13)
            goto LAB_ffffff800808afd8;
            *(long *)(puVar2 + 0x90) = lVar13;
            if ((*(long *)(puVar2 + 0x38) == 0) != (lVar13 == 0)) goto LAB_ffffff800808b1cc;
          }
          daif = uVar6;
          if (*(long **)(puVar2 + 0x40) != (long *)0x0 && plVar1 != *(long **)(puVar2 + 0x40)) {
            FUN_ffffff8008088b40();
          }
        }
        else if (DAT_ffffff8008a8b533 == '\0') {
          DAT_ffffff8008a8b533 = 1;
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b2f4);
          (*pcVar10)();
        }
      }
      ppuVar12 = (undefined **)*ppuVar12;
    } while (ppuVar12 != &PTR_DAT_ffffff80089d3980);
  }
  return;
}

