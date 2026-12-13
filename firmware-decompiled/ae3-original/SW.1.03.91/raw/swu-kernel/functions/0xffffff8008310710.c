// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff800830db88。
// rea decompile_all
// name: FUN_ffffff8008310710
// address: 0xffffff8008310710
// body: available
// range: 0xffffff8008310710-0xffffff8008310803 inclusive
// range: 0xffffff8008310808-0xffffff800831081b inclusive
// range: 0xffffff8008310820-0xffffff800831084f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008310710(void)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008accc18 != '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aff58);
    return 0;
  }
  FUN_ffffff800830db88();
  plVar2 = _DAT_ffffff8008accc68;
  if (_DAT_ffffff8008accc68 == (long *)0x0) {
    if (_DAT_ffffff8008accc60 == 0) goto LAB_ffffff80083107e0;
LAB_ffffff800831076c:
    lVar4 = _DAT_ffffff8008accc60 + -0xa8;
    if (lVar4 != 0) {
      do {
        FUN_ffffff8008310510(lVar4);
        plVar2 = (long *)(lVar4 + 0xa8);
        lVar4 = *plVar2 + -0xa8;
        if (*plVar2 == 0) break;
      } while (lVar4 != 0);
      plVar2 = _DAT_ffffff8008accc68;
      if (_DAT_ffffff8008accc68 != (long *)0x0) goto LAB_ffffff80083107a0;
      goto LAB_ffffff80083107b8;
    }
    if (_DAT_ffffff8008accc68 == (long *)0x0) goto LAB_ffffff80083107e0;
    plVar3 = _DAT_ffffff8008accc68 + -0x15;
    if (plVar3 != (long *)0x0) goto LAB_ffffff80083107a4;
    lVar4 = _DAT_ffffff8008accc60 + -0xa8;
    bVar1 = lVar4 == 0;
  }
  else {
    do {
      if (plVar2 + -0x15 == (long *)0x0) break;
      FUN_ffffff8008310510(plVar2 + -0x15);
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
    if (_DAT_ffffff8008accc60 != 0) goto LAB_ffffff800831076c;
    if ((_DAT_ffffff8008accc68 == (long *)0x0) ||
       (plVar3 = _DAT_ffffff8008accc68 + -0x15, plVar3 == (long *)0x0)) goto LAB_ffffff80083107e0;
LAB_ffffff80083107a4:
    do {
      FUN_ffffff800830f868(plVar3);
      plVar2 = (long *)plVar3[0x15];
      if ((long *)plVar3[0x15] == (long *)0x0) break;
LAB_ffffff80083107a0:
      plVar3 = plVar2 + -0x15;
    } while (plVar3 != (long *)0x0);
LAB_ffffff80083107b8:
    if (_DAT_ffffff8008accc60 == 0) goto LAB_ffffff80083107e0;
    lVar4 = _DAT_ffffff8008accc60 + -0xa8;
    bVar1 = lVar4 == 0;
  }
  do {
    if (bVar1) break;
    FUN_ffffff800830f868(lVar4);
    plVar2 = (long *)(lVar4 + 0xa8);
    lVar4 = *plVar2 + -0xa8;
    bVar1 = lVar4 == 0;
  } while (*plVar2 != 0);
LAB_ffffff80083107e0:
  FUN_ffffff800830e018();
  return 0;
}

