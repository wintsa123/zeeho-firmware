// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80084177e8
// address: 0xffffff80084177e8
// body: available
// range: 0xffffff80084177e8-0xffffff800841788b inclusive
// range: 0xffffff8008417890-0xffffff80084178df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80084177e8(long param_1,char param_2)

{
  undefined8 *puVar1;
  
  FUN_ffffff8008014090();
  puVar1 = *(undefined8 **)(param_1 + 0xc0);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd7b0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd808);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd838);
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd858);
    puVar1 = (undefined8 *)0xffffffffffffffea;
  }
  else {
    *puVar1 = &DAT_ffffff80087cd8a0;
    puVar1[1] = &DAT_ffffff8008a5dbc8;
    if (param_2 == '\0') {
      puVar1[2] = &DAT_ffffff8008a5dc68;
      puVar1[3] = &DAT_ffffff8008a5dc90;
      puVar1[4] = &DAT_ffffff8008a5dcb8;
    }
    else {
      puVar1[2] = &DAT_ffffff8008a5dbd8;
      puVar1[3] = &DAT_ffffff8008a5dc00;
      puVar1[4] = &DAT_ffffff8008a5dc28;
    }
    puVar1[9] = FUN_ffffff8008417bd0;
    puVar1[10] = FUN_ffffff8008417750;
    puVar1[0xb] = FUN_ffffff8008415c88;
    puVar1[0xd] = FUN_ffffff8008417628;
    puVar1[0xf] = FUN_ffffff80084175d0;
    puVar1[0x10] = FUN_ffffff8008417910;
  }
  return puVar1;
}

