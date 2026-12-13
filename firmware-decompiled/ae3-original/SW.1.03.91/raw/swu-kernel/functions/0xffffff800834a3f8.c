// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800834a3f8
// address: 0xffffff800834a3f8
// body: available
// range: 0xffffff800834a3f8-0xffffff800834a48b inclusive
// range: 0xffffff800834a490-0xffffff800834a493 inclusive
// range: 0xffffff800834a498-0xffffff800834a4cb inclusive
// range: 0xffffff800834a4d0-0xffffff800834a4db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800834a3f8(void)

{
  code *pcVar1;
  int iVar2;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff8008079780();
  if ((iVar2 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800834a494);
    (*pcVar1)();
  }
  FUN_ffffff80080919a8(&DAT_ffffff8008a42ee8);
  _DAT_ffffff8008ace7b0 = 0;
  if (((_DAT_ffffff8008ace7d8 == 0) &&
      (*(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28) != 0)) &&
     (*(char *)(*(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28) + 0x1b4) !=
      '\x01')) {
    if (_DAT_ffffff8008acd908 == 0) {
      if (DAT_ffffff8008a42f64 != 0) {
        FUN_ffffff8008092968
                  (&DAT_ffffff8008a42ee8,DAT_ffffff80089b6a80 + DAT_ffffff8008a42f64 * 0xfa);
        _DAT_ffffff8008ace7a8 = 1;
        return;
      }
    }
    else {
      FUN_ffffff8008349368(0);
    }
  }
  return;
}

