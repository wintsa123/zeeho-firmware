// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ad5b60 的操作。
// rea decompile_all
// name: FUN_ffffff800887c968
// address: 0xffffff800887c968
// body: available
// range: 0xffffff800887c968-0xffffff800887ca6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800887c968(void)

{
  long lVar1;
  
  _DAT_ffffff8008ad5b60 = FUN_ffffff8008224240(&DAT_ffffff80087ded30,0);
  if (_DAT_ffffff8008ad5b60 == 0 || 0xfffffffffffff000 < _DAT_ffffff8008ad5b60) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ded38);
    _DAT_ffffff8008ad5b60 = 0;
  }
  else {
    lVar1 = FUN_ffffff80082240c8
                      (s_codecs_ffffff80087ded68,0x124,_DAT_ffffff8008ad5b60,0,&DAT_ffffff80086fe820
                      );
    if (lVar1 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087ded70);
    }
    lVar1 = FUN_ffffff80082240c8
                      (&DAT_ffffff80087deda8,0x124,_DAT_ffffff8008ad5b60,0,&DAT_ffffff80086fe910);
    if (lVar1 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087dedb0);
    }
    lVar1 = FUN_ffffff80082240c8
                      (s_platforms_ffffff80087dede0,0x124,_DAT_ffffff8008ad5b60,0,
                       &DAT_ffffff80086fea00);
    if (lVar1 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087dedf0);
    }
  }
  FUN_ffffff800887cd34();
  FUN_ffffff8008377948(&DAT_ffffff8008a670e8,0);
  return;
}

