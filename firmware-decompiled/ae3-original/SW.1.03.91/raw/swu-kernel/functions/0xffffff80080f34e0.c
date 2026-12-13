// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f34e0
// address: 0xffffff80080f34e0
// body: available
// range: 0xffffff80080f34e0-0xffffff80080f35ab inclusive
// range: 0xffffff80080f35b0-0xffffff80080f3797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f34e0(void)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  lVar2 = tpidr_el1;
  uVar6 = daif;
  if (((uint)uVar6 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f3798);
    (*pcVar7)();
  }
  lVar9 = tpidr_el1;
  *(long *)(&DAT_ffffff8008980790 + lVar9) = *(long *)(&DAT_ffffff8008980790 + lVar9) + 1;
  lVar9 = tpidr_el1;
  iVar1 = *(int *)(&DAT_ffffff8008980798 + lVar9);
  *(undefined4 *)(&DAT_ffffff8008980798 + lVar9) = 0;
  plVar11 = *(long **)(&DAT_ffffff80089807d8 + lVar2);
  lVar9 = *plVar11;
  plVar12 = plVar11 + -7;
  do {
    if ((long *)(&DAT_ffffff80089807d8 + lVar2) == plVar11) {
      return;
    }
    while (plVar10 = (long *)(lVar9 + -0x38), iVar1 != 0 || (int)plVar12[0x11] != 0) {
      FUN_ffffff8008683b40(plVar12 + 1);
      FUN_ffffff80080f1b38(*plVar12);
      plVar8 = plVar12 + 0xd;
      for (plVar11 = (long *)*plVar8; plVar11 != plVar8; plVar11 = (long *)*plVar11) {
        while ((((int)plVar11[0x11] == 1 &&
                ((*(int *)((long)plVar11 + 0x26c) == -1 ||
                 (lVar9 = tpidr_el1,
                 *(int *)((long)plVar11 + 0x26c) == *(int *)(&DAT_ffffff8008978018 + lVar9))))) &&
               ((*(code **)(plVar11[0xf] + 0x100) == (code *)0x0 ||
                (iVar3 = (**(code **)(plVar11[0xf] + 0x100))(plVar11), iVar3 != 0))))) {
          for (plVar5 = (long *)plVar11[4]; plVar11 + 4 != plVar5; plVar5 = (long *)*plVar5) {
            if ((*(code **)(plVar5[0xd] + 0x100) != (code *)0x0) &&
               (iVar3 = (**(code **)(plVar5[0xd] + 0x100))(plVar5 + -2), iVar3 == 0))
            goto LAB_ffffff80080f35b0;
          }
          FUN_ffffff80080f1b38(plVar11[0xf]);
          if (plVar11[0x3e] == -1) {
            plVar11[0x3e] = 0;
            FUN_ffffff80080ecd18(plVar11,1);
            (**(code **)(plVar11[0xf] + 0x90))(plVar11,0);
          }
          if (((*(byte *)((long)plVar11 + 0xf9) >> 2 & 1) != 0) && (plVar11[0x1c] != 0)) {
            (**(code **)(plVar11[0xf] + 0x98))(plVar11,4);
            lVar9 = plVar11[0x40];
            plVar11[0x40] = plVar11[0x12];
            if (plVar11[0x12] - lVar9 < 1) {
              uVar6 = 0;
              pcVar7 = *(code **)(plVar11[0xf] + 0x90);
            }
            else {
              lVar4 = FUN_ffffff80080eeed8(plVar11[0x1c],4000000);
              lVar4 = lVar4 - plVar11[0x3a];
              lVar9 = lVar4 + 7;
              lVar4 = lVar4 + 0xe;
              if (-1 < lVar9) {
                lVar4 = lVar9;
              }
              lVar9 = plVar11[0x3a] + (lVar4 >> 3);
              if (lVar9 == 0) {
                plVar11[0x3a] = 1;
                if (8 < plVar11[0x3c]) goto LAB_ffffff80080f3724;
              }
              else {
                plVar11[0x3a] = lVar9;
                if (lVar9 * 8 < plVar11[0x3c]) {
LAB_ffffff80080f3724:
                  plVar11[0x3c] = 0;
                }
              }
              uVar6 = 2;
              pcVar7 = *(code **)(plVar11[0xf] + 0x90);
            }
            (*pcVar7)(plVar11,uVar6);
          }
          FUN_ffffff80080f1b98(plVar11[0xf]);
          plVar11 = (long *)*plVar11;
          if (plVar11 == plVar8) goto LAB_ffffff80080f3674;
        }
LAB_ffffff80080f35b0:
      }
LAB_ffffff80080f3674:
      FUN_ffffff80080f1b98(*plVar12);
      FUN_ffffff8008683fb8(plVar12 + 1);
      lVar9 = plVar10[7];
      plVar12 = plVar10;
      if ((long *)(&DAT_ffffff80089807d8 + lVar2) == plVar10 + 7) {
        return;
      }
    }
    plVar11 = plVar10 + 7;
    lVar9 = plVar10[7];
    plVar12 = plVar10;
  } while( true );
}

