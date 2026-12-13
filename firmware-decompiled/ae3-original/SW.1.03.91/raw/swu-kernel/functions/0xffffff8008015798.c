// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x1d0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008015798
// address: 0xffffff8008015798
// body: available
// range: 0xffffff8008015798-0xffffff8008015873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008015798(long param_1)

{
  FUN_ffffff8008014090();
  *(code **)(param_1 + 0x130) = FUN_ffffff8008015580;
  *(code **)(param_1 + 0x138) = FUN_ffffff80080150f0;
  *(code **)(param_1 + 0x140) = FUN_ffffff8008015180;
  *(code **)(param_1 + 0x148) = FUN_ffffff8008015c90;
  *(code **)(param_1 + 0x160) = FUN_ffffff8008014ff0;
  *(code **)(param_1 + 0x168) = FUN_ffffff8008015070;
  *(code **)(param_1 + 0x170) = FUN_ffffff80080151f8;
  *(code **)(param_1 + 0x178) = FUN_ffffff8008015258;
  *(code **)(param_1 + 0x180) = FUN_ffffff8008015330;
  *(undefined8 *)(param_1 + 0x1d0) = 0xffffffff;
  *(char **)(param_1 + 0x128) = s_armv8_cavium_thunder_ffffff8008784ba8;
  *(code **)(param_1 + 0x158) = FUN_ffffff80080152b0;
  *(code **)(param_1 + 0x198) = FUN_ffffff8008015460;
  *(undefined ***)(param_1 + 0x228) = &PTR_DAT_ffffff80089c7440;
  *(undefined ***)(param_1 + 0x230) =
       &PTR_s_odify_user_hw_breakpoint_ffffff800882094f_1_ffffff80089c7468;
  FUN_ffffff80080a97d0(param_1 + 0x118,FUN_ffffff8008015bf8,param_1,1);
  return;
}

