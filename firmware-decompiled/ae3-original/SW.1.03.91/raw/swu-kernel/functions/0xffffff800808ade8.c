// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800808ade8
// address: 0xffffff800808ade8
// body: available
// range: 0xffffff800808ade8-0xffffff800808aed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808ade8(undefined1 param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  code *pcVar8;
  long unaff_x19;
  long unaff_x20;
  undefined8 uVar9;
  undefined8 unaff_x21;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long unaff_x24;
  undefined8 *puVar13;
  long unaff_x26;
  long *plVar14;
  long lVar15;
  long unaff_x29;
  
code_r0xffffff800808ade8:
  *(undefined1 *)(unaff_x26 + 0x18) = param_1;
  lVar11 = tpidr_el1;
  *(undefined8 *)(unaff_x26 + 0x10) = *(undefined8 *)(&DAT_ffffff8008984180 + lVar11);
  FUN_ffffff8008684008(unaff_x20,unaff_x21);
LAB_ffffff800808ae0c:
  uVar9 = daif;
  uVar12 = daif;
  daif = uVar12 | 0x80;
  cVar4 = FUN_ffffff8008088ff0(unaff_x19,unaff_x26);
  if (cVar4 != '\0') goto LAB_ffffff800808b0bc;
  do {
    daif = uVar9;
LAB_ffffff800808ae2c:
    plVar1 = (long *)(unaff_x26 + 0x38);
    if ((*(long **)(unaff_x26 + 0x40) != (long *)0x0 && plVar1 != *(long **)(unaff_x26 + 0x40)) &&
       (DAT_ffffff80089bd9a0 != 0)) {
      if (*(char *)(unaff_x19 + 0x300) == '\0') {
        uVar9 = daif;
        uVar12 = daif;
        daif = uVar12 | 0x80;
        lVar11 = tpidr_el1;
        uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar11);
        uVar2 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        if ((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar2 >> 6] >> ((ulong)uVar3 & 0x3f) & 1) == 0) &&
           (*(char *)(*(long *)(unaff_x29 + 0x68) + 10) == '\0')) {
          *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 10) = 1;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b324);
          (*pcVar8)();
        }
        plVar7 = *(long **)(unaff_x26 + 0x38);
        plVar14 = (long *)(unaff_x26 + 0x58);
        lVar11 = *(long *)(unaff_x26 + 0xc0);
        *(undefined8 *)(unaff_x26 + 0x38) = **(undefined8 **)(unaff_x26 + 0x40);
        **(undefined8 **)(unaff_x26 + 0x40) = 0;
        puVar13 = *(undefined8 **)(unaff_x26 + 0x40);
        if (puVar13 == (undefined8 *)*plVar14) goto LAB_ffffff800808aee0;
        while (plVar14 = plVar14 + -1, plVar14 != plVar1) {
          while (*(long *)(unaff_x26 + 0x40) == *plVar14) {
LAB_ffffff800808aee0:
            *plVar14 = (long)plVar1;
            plVar14 = plVar14 + -1;
            if (plVar14 == plVar1) goto LAB_ffffff800808aef0;
          }
        }
LAB_ffffff800808aef0:
        daif = uVar9;
        if (plVar7 == (long *)0x0) {
          plVar14 = (long *)0x0;
          lVar10 = 0;
          lVar15 = 0;
        }
        else {
          lVar15 = 0;
          lVar10 = 0;
          puVar5 = (undefined8 *)sp_el0;
          do {
            plVar14 = (long *)*plVar7;
            Hint_Prefetch(plVar14,0,0,0);
            pcVar8 = (code *)plVar7[1];
            if (pcVar8 < (code *)0x1000) {
              lVar10 = lVar10 + 1;
              FUN_ffffff8008151e68((long)plVar7 - (long)pcVar8);
            }
            else {
              (*pcVar8)(plVar7);
            }
            lVar15 = lVar15 + 1;
          } while (((lVar15 < lVar11) ||
                   ((((uint)*puVar5 >> 1 & 1) == 0 && (*(int *)(puVar5 + 0x81) == 0)))) &&
                  (plVar7 = plVar14, plVar14 != (long *)0x0));
        }
        uVar9 = daif;
        uVar12 = daif;
        daif = uVar12 | 0x80;
        if (plVar14 != (long *)0x0) {
          *puVar13 = *(undefined8 *)(unaff_x26 + 0x38);
          *(long **)(unaff_x26 + 0x38) = plVar14;
          puVar5 = (undefined8 *)(unaff_x26 + 0x40);
          do {
            if (plVar1 != (long *)*puVar5) break;
            puVar6 = puVar5 + 1;
            *puVar5 = puVar13;
            puVar5 = puVar6;
          } while ((undefined8 *)(unaff_x26 + 0x60) != puVar6);
        }
        DataMemoryBarrier(2,3);
        *(long *)(unaff_x26 + 0x80) = *(long *)(unaff_x26 + 0x80) - lVar10;
        *(long *)(unaff_x26 + 0x88) = *(long *)(unaff_x26 + 0x88) - lVar15;
        *(long *)(unaff_x26 + 0x98) = *(long *)(unaff_x26 + 0x98) + lVar15;
        if (*(long *)(unaff_x26 + 0xc0) == 0x7fffffffffffffff) {
          lVar11 = *(long *)(unaff_x26 + 0x88);
          if (lVar11 <= DAT_ffffff80089d4aa0) {
            *(undefined8 *)(unaff_x26 + 0xc0) = DAT_ffffff80089d4a80;
          }
        }
        else {
          lVar11 = *(long *)(unaff_x26 + 0x88);
        }
        if ((lVar11 == 0) && (*(long *)(unaff_x26 + 0x90) != 0)) {
          *(undefined8 *)(unaff_x26 + 0x90) = 0;
          *(undefined8 *)(unaff_x26 + 0xb8) = *(undefined8 *)(unaff_x19 + 0x4a8);
LAB_ffffff800808afd8:
          if ((*(long *)(unaff_x26 + 0x38) == 0) != (lVar11 == 0)) {
LAB_ffffff800808b1cc:
            if (*(char *)(*(long *)(unaff_x29 + 0x68) + 0xb) == '\0') {
              *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 0xb) = 1;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b1e8);
              (*pcVar8)();
            }
          }
        }
        else {
          if (*(long *)(unaff_x26 + 0x90) - DAT_ffffff80089d4aa8 <= lVar11)
          goto LAB_ffffff800808afd8;
          *(long *)(unaff_x26 + 0x90) = lVar11;
          if ((*(long *)(unaff_x26 + 0x38) == 0) != (lVar11 == 0)) goto LAB_ffffff800808b1cc;
        }
        daif = uVar9;
        if (*(long **)(unaff_x26 + 0x40) != (long *)0x0 && plVar1 != *(long **)(unaff_x26 + 0x40)) {
          FUN_ffffff8008088b40();
        }
      }
      else if (*(char *)(*(long *)(unaff_x29 + 0x68) + 0xc) == '\0') {
        *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 0xc) = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b2f4);
        (*pcVar8)();
      }
    }
    lVar11 = *(long *)(unaff_x19 + 0x500);
    unaff_x19 = lVar11 + -0x500;
    if (unaff_x24 + 0x980 == lVar11) {
      return;
    }
    lVar10 = tpidr_el1;
    unaff_x26 = *(long *)(lVar11 + -0x268) + lVar10;
    if ((*(char *)(unaff_x26 + 0x1b) == '\0') &&
       (*(char *)(*(long *)(unaff_x29 + 0x68) + 9) == '\0')) {
      *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 9) = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b20c);
      (*pcVar8)();
    }
    FUN_ffffff800808ac00(unaff_x19,unaff_x26);
    if ((*(char *)(unaff_x26 + 0x1a) == '\0') ||
       ((*(char *)(unaff_x26 + 0x18) != '\0' &&
        (lVar11 = tpidr_el1,
        *(long *)(unaff_x26 + 0x10) == *(long *)(*(long *)(unaff_x29 + 0x78) + lVar11)))))
    goto LAB_ffffff800808ae0c;
    unaff_x20 = *(long *)(unaff_x26 + 0x20);
    unaff_x21 = FUN_ffffff8008683c10(unaff_x20);
    if (((*(char *)(unaff_x26 + 0x18) != '\0') &&
        (lVar11 = tpidr_el1,
        *(long *)(unaff_x26 + 0x10) == *(long *)(*(long *)(unaff_x29 + 0x70) + lVar11))) ||
       (((*(long *)(unaff_x26 + 8) != *(long *)(unaff_x20 + 8) ||
         (*(long *)(unaff_x26 + 8) == *(long *)(unaff_x20 + 0x10))) ||
        (*(char *)(unaff_x26 + 0x1c) != '\0')))) {
      param_1 = 1;
      goto code_r0xffffff800808ade8;
    }
    uVar12 = *(ulong *)(unaff_x26 + 0x28);
    if ((uVar12 & *(ulong *)(unaff_x20 + 0x18)) == 0) {
      FUN_ffffff8008684008(unaff_x20,unaff_x21);
      goto LAB_ffffff800808ae0c;
    }
    *(undefined1 *)(unaff_x26 + 0x1a) = 0;
    cVar4 = FUN_ffffff800808a6d0(unaff_x19,unaff_x20,unaff_x26);
    FUN_ffffff8008088760(uVar12,unaff_x19,unaff_x20,*(undefined8 *)(unaff_x20 + 8),unaff_x21);
    if (cVar4 == '\0') goto LAB_ffffff800808ae0c;
    FUN_ffffff8008088350(unaff_x19);
    uVar9 = daif;
    uVar12 = daif;
    daif = uVar12 | 0x80;
    cVar4 = FUN_ffffff8008088ff0(unaff_x19,unaff_x26);
  } while (cVar4 == '\0');
LAB_ffffff800808b0bc:
  FUN_ffffff8008683b40(unaff_x19);
  cVar4 = FUN_ffffff800808aa48(unaff_x19);
  FUN_ffffff8008684008(unaff_x19,uVar9);
  if (cVar4 != '\0') {
    FUN_ffffff8008088350(unaff_x19);
  }
  goto LAB_ffffff800808ae2c;
}

