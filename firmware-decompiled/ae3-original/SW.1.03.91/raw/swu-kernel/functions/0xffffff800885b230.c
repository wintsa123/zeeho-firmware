// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008096080。
// rea decompile_all
// name: FUN_ffffff800885b230
// address: 0xffffff800885b230
// body: available
// range: 0xffffff800885b230-0xffffff800885b41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800885b230(void)

{
  undefined1 uStack0000000000000000;
  undefined8 uStack0000000000000050;
  undefined8 in_stack_00000058;
  code *in_stack_00000060;
  undefined8 in_stack_00000068;
  code *in_stack_00000070;
  code *in_stack_00000078;
  code *in_stack_00000080;
  code *in_stack_00000088;
  code *in_stack_00000090;
  code *in_stack_00000098;
  undefined8 uStack00000000000000a0;
  undefined8 in_stack_000000a8;
  code *in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  undefined8 in_stack_000000e8;
  undefined8 uStack00000000000000f0;
  undefined8 in_stack_000000f8;
  code *in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  undefined8 in_stack_00000118;
  undefined8 in_stack_00000120;
  undefined8 in_stack_00000128;
  undefined8 in_stack_00000130;
  undefined8 in_stack_00000138;
  undefined8 uStack0000000000000140;
  undefined8 in_stack_00000148;
  code *in_stack_00000150;
  undefined8 in_stack_00000158;
  undefined8 in_stack_00000160;
  undefined8 in_stack_00000168;
  undefined8 in_stack_00000170;
  undefined8 in_stack_00000178;
  undefined8 in_stack_00000180;
  undefined8 in_stack_00000188;
  undefined8 uStack0000000000000190;
  undefined8 in_stack_00000198;
  code *in_stack_000001a0;
  undefined8 in_stack_000001a8;
  code *in_stack_000001b0;
  code *in_stack_000001b8;
  code *in_stack_000001c0;
  code *in_stack_000001c8;
  code *in_stack_000001d0;
  code *in_stack_000001d8;
  undefined8 uStack00000000000001e0;
  undefined8 in_stack_000001e8;
  
  FUN_ffffff8008270300(&uStack0000000000000000);
  in_stack_00000068 = 0;
  in_stack_000000b8 = 0;
  in_stack_000000f8 = 0;
  in_stack_00000060 = FUN_ffffff8008095d90;
  in_stack_000000b0 = FUN_ffffff80080959a8;
  in_stack_00000108 = 0;
  in_stack_00000100 = FUN_ffffff8008095978;
  in_stack_00000148 = 0;
  uStack00000000000000f0 = FUN_ffffff80080958a0;
  uStack0000000000000140 = FUN_ffffff80080958a0;
  in_stack_00000110 = 0;
  in_stack_00000118 = 0;
  in_stack_00000120 = 0;
  in_stack_00000128 = 0;
  in_stack_00000130 = 0;
  in_stack_00000138 = 0;
  in_stack_00000058 = 0;
  in_stack_000000a8 = 0;
  in_stack_00000160 = 0;
  in_stack_00000168 = 0;
  in_stack_00000158 = 0;
  in_stack_00000070 = FUN_ffffff8008095b60;
  in_stack_00000078 = FUN_ffffff8008095d40;
  in_stack_00000170 = 0;
  in_stack_00000178 = 0;
  in_stack_00000080 = FUN_ffffff80086831b8;
  in_stack_00000088 = FUN_ffffff8008095b98;
  in_stack_00000090 = FUN_ffffff8008095b28;
  in_stack_00000098 = FUN_ffffff80080959d8;
  in_stack_00000180 = 0;
  in_stack_00000188 = 0;
  uStack0000000000000050 = FUN_ffffff8008095868;
  uStack00000000000000a0 = FUN_ffffff8008095868;
  in_stack_00000150 = FUN_ffffff8008095948;
  in_stack_000000c0 = 0;
  in_stack_000000c8 = 0;
  in_stack_000000d0 = 0;
  in_stack_000000d8 = 0;
  in_stack_000000e0 = 0;
  in_stack_000000e8 = 0;
  in_stack_00000198 = 0;
  in_stack_000001a8 = 0;
  uStack0000000000000190 = FUN_ffffff8008095868;
  in_stack_000001a0 = FUN_ffffff8008095910;
  in_stack_000001e8 = 0;
  uStack00000000000001e0 = FUN_ffffff8008095868;
  in_stack_000001b0 = FUN_ffffff8008095b60;
  in_stack_000001b8 = FUN_ffffff8008095d40;
  in_stack_000001c0 = FUN_ffffff80086831b8;
  in_stack_000001c8 = FUN_ffffff8008095b98;
  in_stack_000001d0 = FUN_ffffff8008095b28;
  in_stack_000001d8 = FUN_ffffff80080959d8;
  FUN_ffffff8008096080(0,&uStack0000000000000000);
  FUN_ffffff8008096080(1,&uStack0000000000000050);
  FUN_ffffff8008096080(4,&uStack00000000000000a0);
  FUN_ffffff8008096080(5,&uStack00000000000000f0);
  FUN_ffffff8008096080(6,&uStack0000000000000140);
  FUN_ffffff8008096080(7,&uStack00000000000001e0);
  FUN_ffffff8008096080(0xb,&uStack0000000000000190);
  _DAT_ffffff8008aac490 =
       FUN_ffffff8008127c68(s_posix_timers_cache_ffffff800878c658,0xe0,0,0x40000,0);
  return 0;
}

