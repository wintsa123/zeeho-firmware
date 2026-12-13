// 功能：功能未能确认；可见发出预取提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800808aed8
// address: 0xffffff800808aed8
// body: available
// range: 0xffffff800808aed8-0xffffff800808b0eb inclusive
// range: 0xffffff800808b190-0xffffff800808b1e7 inclusive
// range: 0xffffff800808b1f0-0xffffff800808b20b inclusive
// range: 0xffffff800808b2b0-0xffffff800808b2d3 inclusive
// range: 0xffffff800808b2d8-0xffffff800808b2f3 inclusive
// range: 0xffffff800808b2f8-0xffffff800808b323 inclusive
// range: 0xffffff800808b328-0xffffff800808b33b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808aed8(long *param_1,long *param_2,long param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  long unaff_x19;
  long *unaff_x20;
  long lVar9;
  long unaff_x22;
  ulong uVar10;
  long unaff_x24;
  undefined8 *unaff_x25;
  long unaff_x26;
  long *plVar11;
  long lVar12;
  long unaff_x29;
  
  do {
    if (param_4 != param_3) goto LAB_ffffff800808aec4;
LAB_ffffff800808aee0:
    *param_1 = (long)unaff_x20;
    param_1 = param_1 + -1;
    if (param_1 == unaff_x20) {
      do {
        daif = param_5;
        if (param_2 == (long *)0x0) {
          plVar11 = (long *)0x0;
          lVar9 = 0;
          lVar12 = 0;
        }
        else {
          lVar12 = 0;
          lVar9 = 0;
          puVar6 = (undefined8 *)sp_el0;
          do {
            plVar11 = (long *)*param_2;
            Hint_Prefetch(plVar11,0,0,0);
            pcVar8 = (code *)param_2[1];
            if (pcVar8 < (code *)0x1000) {
              lVar9 = lVar9 + 1;
              FUN_ffffff8008151e68((long)param_2 - (long)pcVar8);
            }
            else {
              (*pcVar8)(param_2);
            }
            lVar12 = lVar12 + 1;
          } while (((lVar12 < unaff_x22) ||
                   ((((uint)*puVar6 >> 1 & 1) == 0 && (*(int *)(puVar6 + 0x81) == 0)))) &&
                  (param_2 = plVar11, plVar11 != (long *)0x0));
        }
        uVar5 = daif;
        uVar10 = daif;
        daif = uVar10 | 0x80;
        if (plVar11 != (long *)0x0) {
          *unaff_x25 = *(undefined8 *)(unaff_x26 + 0x38);
          *(long **)(unaff_x26 + 0x38) = plVar11;
          puVar6 = (undefined8 *)(unaff_x26 + 0x40);
          do {
            if (unaff_x20 != (long *)*puVar6) break;
            puVar7 = puVar6 + 1;
            *puVar6 = unaff_x25;
            puVar6 = puVar7;
          } while ((undefined8 *)(unaff_x26 + 0x60) != puVar7);
        }
        DataMemoryBarrier(2,3);
        *(long *)(unaff_x26 + 0x80) = *(long *)(unaff_x26 + 0x80) - lVar9;
        *(long *)(unaff_x26 + 0x88) = *(long *)(unaff_x26 + 0x88) - lVar12;
        *(long *)(unaff_x26 + 0x98) = *(long *)(unaff_x26 + 0x98) + lVar12;
        if (*(long *)(unaff_x26 + 0xc0) == 0x7fffffffffffffff) {
          lVar9 = *(long *)(unaff_x26 + 0x88);
          if (lVar9 <= DAT_ffffff80089d4aa0) {
            *(undefined8 *)(unaff_x26 + 0xc0) = DAT_ffffff80089d4a80;
          }
        }
        else {
          lVar9 = *(long *)(unaff_x26 + 0x88);
        }
        if ((lVar9 == 0) && (*(long *)(unaff_x26 + 0x90) != 0)) {
          *(undefined8 *)(unaff_x26 + 0x90) = 0;
          *(undefined8 *)(unaff_x26 + 0xb8) = *(undefined8 *)(unaff_x19 + 0x4a8);
LAB_ffffff800808afd8:
          if ((*(long *)(unaff_x26 + 0x38) == 0) != (lVar9 == 0)) {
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
          if (*(long *)(unaff_x26 + 0x90) - DAT_ffffff80089d4aa8 <= lVar9)
          goto LAB_ffffff800808afd8;
          *(long *)(unaff_x26 + 0x90) = lVar9;
          if ((*(long *)(unaff_x26 + 0x38) == 0) != (lVar9 == 0)) goto LAB_ffffff800808b1cc;
        }
        daif = uVar5;
        if (*(long **)(unaff_x26 + 0x40) != (long *)0x0 && unaff_x20 != *(long **)(unaff_x26 + 0x40)
           ) {
          FUN_ffffff8008088b40();
        }
LAB_ffffff800808b00c:
        do {
          lVar9 = *(long *)(unaff_x19 + 0x500);
          unaff_x19 = lVar9 + -0x500;
          if (unaff_x24 + 0x980 == lVar9) {
            return;
          }
          lVar12 = tpidr_el1;
          unaff_x26 = *(long *)(lVar9 + -0x268) + lVar12;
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
              (lVar12 = tpidr_el1,
              *(long *)(unaff_x26 + 0x10) == *(long *)(*(long *)(unaff_x29 + 0x78) + lVar12))))) {
LAB_ffffff800808ae0c:
            uVar5 = daif;
            uVar10 = daif;
            daif = uVar10 | 0x80;
            cVar4 = FUN_ffffff8008088ff0(unaff_x19,unaff_x26);
            if (cVar4 != '\0') goto LAB_ffffff800808b0bc;
LAB_ffffff800808ae28:
            daif = uVar5;
          }
          else {
            lVar12 = *(long *)(unaff_x26 + 0x20);
            uVar5 = FUN_ffffff8008683c10(lVar12);
            if (((*(char *)(unaff_x26 + 0x18) != '\0') &&
                (lVar3 = tpidr_el1,
                *(long *)(unaff_x26 + 0x10) == *(long *)(*(long *)(unaff_x29 + 0x70) + lVar3))) ||
               (((*(long *)(unaff_x26 + 8) != *(long *)(lVar12 + 8) ||
                 (*(long *)(unaff_x26 + 8) == *(long *)(lVar12 + 0x10))) ||
                (*(char *)(unaff_x26 + 0x1c) != '\0')))) {
              *(undefined1 *)(unaff_x26 + 0x18) = 1;
              lVar3 = tpidr_el1;
              *(undefined8 *)(unaff_x26 + 0x10) = *(undefined8 *)(&DAT_ffffff8008984180 + lVar3);
              FUN_ffffff8008684008(lVar12,uVar5);
              goto LAB_ffffff800808ae0c;
            }
            uVar10 = *(ulong *)(unaff_x26 + 0x28);
            if ((uVar10 & *(ulong *)(lVar12 + 0x18)) == 0) {
              FUN_ffffff8008684008(lVar12,uVar5);
              goto LAB_ffffff800808ae0c;
            }
            *(undefined1 *)(unaff_x26 + 0x1a) = 0;
            cVar4 = FUN_ffffff800808a6d0(unaff_x19,lVar12,unaff_x26);
            FUN_ffffff8008088760(uVar10,unaff_x19,lVar12,*(undefined8 *)(lVar12 + 8),uVar5);
            if (cVar4 == '\0') goto LAB_ffffff800808ae0c;
            FUN_ffffff8008088350(unaff_x19);
            uVar5 = daif;
            uVar10 = daif;
            daif = uVar10 | 0x80;
            cVar4 = FUN_ffffff8008088ff0(unaff_x19,unaff_x26);
            if (cVar4 == '\0') goto LAB_ffffff800808ae28;
LAB_ffffff800808b0bc:
            FUN_ffffff8008683b40(unaff_x19);
            cVar4 = FUN_ffffff800808aa48(unaff_x19);
            FUN_ffffff8008684008(unaff_x19,uVar5);
            if (cVar4 != '\0') {
              FUN_ffffff8008088350(unaff_x19);
            }
          }
          unaff_x20 = (long *)(unaff_x26 + 0x38);
        } while ((*(long **)(unaff_x26 + 0x40) == (long *)0x0 ||
                  unaff_x20 == *(long **)(unaff_x26 + 0x40)) || (DAT_ffffff80089bd9a0 == 0));
        if (*(char *)(lVar9 + -0x200) != '\0') {
          if (*(char *)(*(long *)(unaff_x29 + 0x68) + 0xc) == '\0') {
            *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 0xc) = 1;
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b2f4);
            (*pcVar8)();
          }
          goto LAB_ffffff800808b00c;
        }
        param_5 = daif;
        uVar10 = daif;
        daif = uVar10 | 0x80;
        lVar9 = tpidr_el1;
        uVar2 = *(uint *)(&DAT_ffffff8008978018 + lVar9);
        uVar1 = uVar2 + 0x3f;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        if ((((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar1 >> 6] >> ((ulong)uVar2 & 0x3f) & 1) == 0) &&
           (*(char *)(*(long *)(unaff_x29 + 0x68) + 10) == '\0')) {
          *(undefined1 *)(*(long *)(unaff_x29 + 0x68) + 10) = 1;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800808b324);
          (*pcVar8)();
        }
        param_2 = *(long **)(unaff_x26 + 0x38);
        param_1 = (long *)(unaff_x26 + 0x58);
        unaff_x22 = *(long *)(unaff_x26 + 0xc0);
        *(undefined8 *)(unaff_x26 + 0x38) = **(undefined8 **)(unaff_x26 + 0x40);
        **(undefined8 **)(unaff_x26 + 0x40) = 0;
        unaff_x25 = *(undefined8 **)(unaff_x26 + 0x40);
        if (unaff_x25 == (undefined8 *)*param_1) goto LAB_ffffff800808aee0;
LAB_ffffff800808aec4:
        param_1 = param_1 + -1;
        if (param_1 != unaff_x20) break;
      } while( true );
    }
    param_4 = *(long *)(unaff_x26 + 0x40);
    param_3 = *param_1;
  } while( true );
}

