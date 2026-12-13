// 功能：功能未能确认；函数体调用了 FUN_ffffff80084397c8。
// rea decompile_all
// name: FUN_ffffff80082efbb8
// address: 0xffffff80082efbb8
// body: available
// range: 0xffffff80082efbb8-0xffffff80082f0053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082efbb8(void)

{
  FUN_ffffff8008014090();
  DAT_ffffff8008ac6090 = '\0';
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x49,0xffffffff);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff87);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x19,0x31);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1a,0x36);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1b,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1c,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,2,0x42);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,3,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,3,1);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff87);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xc,0x10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,9,0xfffffffc);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,9,0xfffffffd);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff87);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xc,0x11);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff87);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x13,0xffffff83);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x14,0x41);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x16,10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x18,10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x19,0x33);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x3e,0xffffffa1);
  if (DAT_ffffff8008ac6090 == -0x80) {
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,99,0xffffff84);
    FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x67,0x40);
  }
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffb0,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffc3,0x20);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,5,0xffffffae);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,5,0xfffffffe);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff81);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,7,0xfffffffe);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,7,0xffffffff);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,10,0xfffffffc);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,10,0xfffffffe);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffd8);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x10,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x11,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1f,0x20);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x11,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x13,0x10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x14,0xc);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x14,8);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x13,0x20);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xe,0x35);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x12,0x33);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffa8);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x27,0x10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x17,0x10);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x18,0x20);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffffa0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0,8);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,1,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff85);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x1b,5);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffc0,0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffc1,0x24);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0xffffffff,0xffffff82);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x5a,1);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x5b,0xffffffc0);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x60,0x14);
  FUN_ffffff80084397c8(_DAT_ffffff8008ac6088,0x61,0xffffff80);
  return;
}

