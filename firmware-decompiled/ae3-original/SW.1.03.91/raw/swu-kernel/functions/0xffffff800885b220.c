// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008096080。
// rea decompile_all
// name: FUN_ffffff800885b220
// address: 0xffffff800885b220
// body: available
// range: 0xffffff800885b220-0xffffff800885b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800885b220(void)

{
  undefined1 auStack_230 [80];
  code *pcStack_1e0;
  undefined8 uStack_1d8;
  code *pcStack_1d0;
  undefined8 uStack_1c8;
  code *pcStack_1c0;
  code *pcStack_1b8;
  code *pcStack_1b0;
  code *pcStack_1a8;
  code *pcStack_1a0;
  code *pcStack_198;
  code *pcStack_190;
  undefined8 uStack_188;
  code *pcStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  code *pcStack_140;
  undefined8 uStack_138;
  code *pcStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  code *pcStack_f0;
  undefined8 uStack_e8;
  code *pcStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  code *pcStack_a0;
  undefined8 uStack_98;
  code *pcStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  code *pcStack_78;
  code *pcStack_70;
  code *pcStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  undefined8 uStack_48;
  code *pcStack_40;
  undefined8 uStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  FUN_ffffff8008270300(auStack_230,&DAT_ffffff800869aa50,0x50);
  uStack_1c8 = 0;
  uStack_178 = 0;
  uStack_138 = 0;
  pcStack_1d0 = FUN_ffffff8008095d90;
  pcStack_180 = FUN_ffffff80080959a8;
  uStack_128 = 0;
  pcStack_130 = FUN_ffffff8008095978;
  uStack_e8 = 0;
  pcStack_140 = FUN_ffffff80080958a0;
  pcStack_f0 = FUN_ffffff80080958a0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_1d8 = 0;
  uStack_188 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  pcStack_1c0 = FUN_ffffff8008095b60;
  pcStack_1b8 = FUN_ffffff8008095d40;
  uStack_c0 = 0;
  uStack_b8 = 0;
  pcStack_1b0 = FUN_ffffff80086831b8;
  pcStack_1a8 = FUN_ffffff8008095b98;
  pcStack_1a0 = FUN_ffffff8008095b28;
  pcStack_198 = FUN_ffffff80080959d8;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pcStack_1e0 = FUN_ffffff8008095868;
  pcStack_190 = FUN_ffffff8008095868;
  pcStack_e0 = FUN_ffffff8008095948;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  pcStack_a0 = FUN_ffffff8008095868;
  pcStack_90 = FUN_ffffff8008095910;
  uStack_48 = 0;
  pcStack_50 = FUN_ffffff8008095868;
  pcStack_80 = FUN_ffffff8008095b60;
  pcStack_78 = FUN_ffffff8008095d40;
  uStack_38 = 0;
  pcStack_70 = FUN_ffffff80086831b8;
  pcStack_68 = FUN_ffffff8008095b98;
  pcStack_60 = FUN_ffffff8008095b28;
  pcStack_58 = FUN_ffffff80080959d8;
  pcStack_30 = FUN_ffffff8008095b60;
  pcStack_28 = FUN_ffffff8008095d40;
  pcStack_20 = FUN_ffffff80086831b8;
  pcStack_18 = FUN_ffffff8008095b98;
  pcStack_40 = FUN_ffffff80080958d8;
  pcStack_10 = FUN_ffffff8008095b28;
  pcStack_8 = FUN_ffffff80080959d8;
  FUN_ffffff8008096080(0,auStack_230);
  FUN_ffffff8008096080(1,&pcStack_1e0);
  FUN_ffffff8008096080(4,&pcStack_190);
  FUN_ffffff8008096080(5,&pcStack_140);
  FUN_ffffff8008096080(6,&pcStack_f0);
  FUN_ffffff8008096080(7,&pcStack_50);
  FUN_ffffff8008096080(0xb,&pcStack_a0);
  _DAT_ffffff8008aac490 =
       FUN_ffffff8008127c68(s_posix_timers_cache_ffffff800878c658,0xe0,0,0x40000,0);
  return 0;
}

