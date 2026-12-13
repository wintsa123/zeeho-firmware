// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008347760
// address: 0xffffff8008347760
// body: available
// range: 0xffffff8008347760-0xffffff800834781b inclusive
// range: 0xffffff8008347820-0xffffff800834784f inclusive
// range: 0xffffff8008347854-0xffffff800834785b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008347760(void)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  long *plVar4;
  
  FUN_ffffff8008014090();
  plVar4 = (long *)&DAT_ffffff8008ace510;
  FUN_ffffff80080780b8();
  do {
    while ((*(uint *)((long)plVar4 + 0x24) >> 3 & 1) == 0) {
      plVar4 = plVar4 + 5;
      if (plVar4 == (long *)&DAT_ffffff8008ace790) goto LAB_ffffff8008347804;
    }
    FUN_ffffff8008079870();
    uVar2 = _DAT_ffffff8008ace7a0;
    *(uint *)((long)plVar4 + 0x24) = *(uint *)((long)plVar4 + 0x24) & 0xfffffffb;
    FUN_ffffff8008370de8(uVar2,(int)plVar4[3]);
    FUN_ffffff80080780b8();
    if (*plVar4 == 0) {
      iVar1 = *(int *)((long)plVar4 + 0x24);
      plVar4[1] = 0;
      plVar4[2] = 0;
      *(undefined4 *)(plVar4 + 3) = 0;
    }
    else {
      if (DAT_ffffff8008a8b688 == '\0') {
        DAT_ffffff8008a8b688 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800834785c);
        (*pcVar3)();
      }
      *plVar4 = 0;
      iVar1 = *(int *)((long)plVar4 + 0x24);
      plVar4[1] = 0;
      plVar4[2] = 0;
      *(undefined4 *)(plVar4 + 3) = 0;
    }
    if ((iVar1 != 8) && (DAT_ffffff8008a8b689 == '\0')) {
      DAT_ffffff8008a8b689 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008347850);
      (*pcVar3)();
    }
    *(undefined4 *)((long)plVar4 + 0x24) = 0;
    *(undefined4 *)((long)plVar4 + 0x1c) = 0;
    *(undefined4 *)(plVar4 + 4) = 0;
    plVar4 = plVar4 + 5;
  } while (plVar4 != (long *)&DAT_ffffff8008ace790);
LAB_ffffff8008347804:
  FUN_ffffff8008079870();
  return;
}

