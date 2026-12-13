// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008363770
// address: 0xffffff8008363770
// body: available
// range: 0xffffff8008363770-0xffffff8008363993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008363770(undefined4 *param_1)

{
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(s_ROT_CTL___0x_x_ffffff80087b6c40,*param_1);
  FUN_ffffff80080fcfec(s_ROT_INT___0x_x_ffffff80087b6c58,param_1[1]);
  FUN_ffffff80080fcfec(s_ROT_TIMEOUT___0x_x_ffffff80087b6c70,param_1[2]);
  FUN_ffffff80080fcfec(s_ROT_IFMT___0x_x_ffffff80087b6c88,param_1[3]);
  FUN_ffffff80080fcfec(s_ROT_ISIZE___0x_x_ffffff80087b6ca0,param_1[4]);
  FUN_ffffff80080fcfec(s_ROT_IPITCH0___0x_x_ffffff80087b6cb8,param_1[5]);
  FUN_ffffff80080fcfec(s_ROT_IPITCH1___0x_x_ffffff80087b6cd0,param_1[6]);
  FUN_ffffff80080fcfec(s_ROT_IPITCH2___0x_x_ffffff80087b6ce8,param_1[7]);
  FUN_ffffff80080fcfec(s_ROT_ILADD0___0x_x_ffffff80087b6d00,param_1[8]);
  FUN_ffffff80080fcfec(s_ROT_IHADD0___0x_x_ffffff80087b6d18,param_1[9]);
  FUN_ffffff80080fcfec(s_ROT_ILADD1___0x_x_ffffff80087b6d30,param_1[10]);
  FUN_ffffff80080fcfec(s_ROT_IHADD1___0x_x_ffffff80087b6d48,param_1[0xb]);
  FUN_ffffff80080fcfec(s_ROT_ILADD2___0x_x_ffffff80087b6d60,param_1[0xc]);
  FUN_ffffff80080fcfec(s_ROT_IHADD2___0x_x_ffffff80087b6d78,param_1[0xd]);
  FUN_ffffff80080fcfec(s_ROT_OSIZE___0x_x_ffffff80087b6d90,param_1[0xe]);
  FUN_ffffff80080fcfec(s_ROT_OPITCH0___0x_x_ffffff80087b6da8,param_1[0xf]);
  FUN_ffffff80080fcfec(s_ROT_OPITCH1___0x_x_ffffff80087b6dc0,param_1[0x10]);
  FUN_ffffff80080fcfec(s_ROT_OPITCH2___0x_x_ffffff80087b6dd8,param_1[0x11]);
  FUN_ffffff80080fcfec(s_ROT_OLADD0___0x_x_ffffff80087b6df0,param_1[0x12]);
  FUN_ffffff80080fcfec(s_ROT_OHADD0___0x_x_ffffff80087b6e08,param_1[0x13]);
  FUN_ffffff80080fcfec(s_ROT_OLADD1___0x_x_ffffff80087b6e20,param_1[0x14]);
  FUN_ffffff80080fcfec(s_ROT_OHADD1___0x_x_ffffff80087b6e38,param_1[0x15]);
  FUN_ffffff80080fcfec(s_ROT_OLADD2___0x_x_ffffff80087b6e50,param_1[0x16]);
  FUN_ffffff80080fcfec(s_ROT_OHADD2___0x_x_ffffff80087b6e68,param_1[0x17]);
  FUN_ffffff80080fcfec(s_ROT_IRSC_CTL___0x_x_ffffff80087b6e80,param_1[0x18]);
  FUN_ffffff80080fcfec(s_ROT_IRSC_CLK___0x_x_ffffff80087b6e98,param_1[0x19]);
  FUN_ffffff80080fcfec(s_ROT_ORSC_CTL___0x_x_ffffff80087b6eb0,param_1[0x1a]);
  FUN_ffffff80080fcfec(s_ROT_ORSC_CLK___0x_x_ffffff80087b6ec8,param_1[0x1b]);
  FUN_ffffff80080fcfec(s_G2D_SCLK_GATE__0x_x_ffffff80087b6ee0,param_1[0x1c]);
  FUN_ffffff80080fcfec(s_G2D_HCLK_GATE__0x_x_ffffff80087b6ef8,param_1[0x1d]);
  FUN_ffffff80080fcfec(s_G2D_AHB_RESET__0x_x_ffffff80087b6f10,param_1[0x1e]);
  FUN_ffffff80080fcfec(s_G2D_SCLK_DIV___0x_x_ffffff80087b6f28,param_1[0x1f]);
  return;
}

