// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800856a740
// address: 0xffffff800856a740
// body: available
// range: 0xffffff800856a740-0xffffff800856a883 inclusive
// range: 0xffffff800856a888-0xffffff800856a893 inclusive
// range: 0xffffff800856a898-0xffffff800856a89b inclusive
// range: 0xffffff800856a8a4-0xffffff800856a8a7 inclusive
// range: 0xffffff800856a8b0-0xffffff800856a8b3 inclusive
// range: 0xffffff800856a8bc-0xffffff800856a8bf inclusive
// range: 0xffffff800856a8c4-0xffffff800856a8d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800856a740(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  
  plVar1 = (long *)(param_1 + 0xa8);
  FUN_ffffff8008014090();
  plVar5 = *(long **)(param_1 + 0xa8);
  if (plVar5 != (long *)0x0 && plVar1 != plVar5) {
    do {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      lVar2 = *plVar5;
      plVar3 = (long *)plVar5[1];
      *plVar5 = 0;
      plVar5[1] = 0;
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      FUN_ffffff80084c9b70(plVar5);
      plVar5 = (long *)*plVar1;
    } while (plVar5 != (long *)0x0 && plVar1 != plVar5);
  }
  plVar5 = *(long **)(param_1 + 0x188);
  plVar1 = (long *)(param_1 + 0x188);
  if (plVar1 != plVar5 && plVar5 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
      lVar2 = *plVar5;
      plVar3 = (long *)plVar5[1];
      *plVar5 = 0;
      plVar5[1] = 0;
      *(long **)(lVar2 + 8) = plVar3;
      *plVar3 = lVar2;
      FUN_ffffff80084c9b70(plVar5);
      plVar5 = (long *)*plVar1;
    } while (plVar1 != plVar5 && plVar5 != (long *)0x0);
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  if ((*(short *)(param_1 + 0x14a) == 1) && (*(char *)(param_1 + 0x12) != '\a')) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7cd8,*(undefined1 *)(param_1 + 0x12),param_1);
  }
  else if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7d10,param_1);
  }
  else {
    if (*(int *)(param_1 + 0xc0) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800856a89c);
      (*pcVar4)();
    }
    if (*(int *)(param_1 + 0x120) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800856a8a8);
      (*pcVar4)();
    }
    if (*(int *)(param_1 + 0x14c) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800856a8b4);
      (*pcVar4)();
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800856a8c0);
      (*pcVar4)();
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x2c0));
    FUN_ffffff80084ec600(*(undefined8 *)(param_1 + 0x118));
    FUN_ffffff80084ec600(*(undefined8 *)(param_1 + 0x110));
  }
  return;
}

