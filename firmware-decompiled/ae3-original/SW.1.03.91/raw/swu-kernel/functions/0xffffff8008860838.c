// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008860838
// address: 0xffffff8008860838
// body: available
// range: 0xffffff8008860838-0xffffff80088609db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80088608c8) */
/* WARNING: Removing unreachable block (ram,0xffffff8008860894) */
/* WARNING: Removing unreachable block (ram,0xffffff8008860888) */
/* WARNING: Removing unreachable block (ram,0xffffff8008860898) */
/* WARNING: Removing unreachable block (ram,0xffffff8008860900) */
/* WARNING: Removing unreachable block (ram,0xffffff8008860928) */

void FUN_ffffff8008860838(undefined1 *param_1)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = DAT_ffffff80089b8400;
  if (DAT_ffffff80089b8400 < 0) {
    lVar1 = 0;
  }
  if (param_1 == (undefined1 *)0x0) {
    pcVar2 = &DAT_ffffff800879ae00;
    param_1 = &DAT_ffffff800879ae00;
  }
  else {
    pcVar2 = s_4_s__partition_table_beyond_EOD__ffffff80087a49b1 + 0x1f;
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008792fc0,lVar1 << 2,DAT_ffffff8008a86a50 << 2,0x1a3e,0x3ac,0x6c0,0x580,
             0x109,((DAT_ffffff8008a86a50 - DAT_ffffff80089be7f8) - DAT_ffffff80089be830) * 4,
             DAT_ffffff80089be830 << 2,pcVar2,param_1);
  return;
}

