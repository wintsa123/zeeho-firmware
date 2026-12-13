// 功能：功能未能确认；可见将 param_2 写入 DAT_ffffff8008aa3ca0 的操作。
// rea decompile_all
// name: FUN_ffffff80080782a8
// address: 0xffffff80080782a8
// body: available
// range: 0xffffff80080782a8-0xffffff80080783cb inclusive
// range: 0xffffff80080783d0-0xffffff80080783df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_ffffff80080782a8(undefined1 param_1,undefined1 param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008aa3c80 == 0) {
    if ((_DAT_ffffff8008aa3cb0 != 0) || (0x3e0 < param_4)) {
      if ((DAT_ffffff8008aa3ca8 & 1) != 0) {
        return 0;
      }
      goto LAB_ffffff8008078370;
    }
    _DAT_ffffff8008aa3c90 = sp_el0;
    DAT_ffffff8008aa3ca0 = param_2;
    DAT_ffffff8008aa3ca1 = param_1;
    _DAT_ffffff8008aa3c98 = FUN_ffffff80080a3b20();
    DAT_ffffff8008aa3ca8 = DAT_ffffff8008aa3ca8 & 0xfe;
    _DAT_ffffff8008aa3c88 = 0;
    _DAT_ffffff8008aa3ca4 = 0;
  }
  else {
    if ((DAT_ffffff8008aa3ca8 & 1) != 0) {
      return 0;
    }
    if ((_DAT_ffffff8008aa3cb0 != 0) || (0x3e0 < _DAT_ffffff8008aa3c80 + param_4)) {
LAB_ffffff8008078370:
      FUN_ffffff8008078200(8);
      return 0;
    }
  }
  FUN_ffffff8008270300(_DAT_ffffff8008aa3c80 + -0x7ff755c760,param_3,param_4);
  bVar1 = 1;
  _DAT_ffffff8008aa3c80 = param_4 + _DAT_ffffff8008aa3c80;
  if ((0x319 < _DAT_ffffff8008aa3c80) &&
     (bVar1 = DAT_ffffff8008aa3ca8 & 1, (DAT_ffffff8008aa3ca8 & 1) == 0)) {
    FUN_ffffff8008078200(8);
    bVar1 = 1;
  }
  return bVar1;
}

