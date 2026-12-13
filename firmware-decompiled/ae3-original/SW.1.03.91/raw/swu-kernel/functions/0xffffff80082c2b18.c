// 功能：功能未能确认；函数体调用了 FUN_ffffff80082ca668、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80082c2b18
// address: 0xffffff80082c2b18
// body: available
// range: 0xffffff80082c2b18-0xffffff80082c2c0b inclusive
// range: 0xffffff80082c2c10-0xffffff80082c2c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80082c2b18(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_6 + 0x124) != 2) {
    return 0xffffffea;
  }
  if (0xf < param_1) {
    return 0;
  }
  uVar1 = (param_2 & (1 << (ulong)(*(uint *)(param_6 + 0x84) & 0x1f)) - 1U) <<
          (ulong)(*(uint *)(param_6 + 0x80) & 0x1f) |
          (param_5 & (1 << (ulong)(*(uint *)(param_6 + 0xa8) & 0x1f)) - 1U) <<
          (ulong)(*(uint *)(param_6 + 0xa4) & 0x1f) |
          (param_4 & (1 << (ulong)(*(uint *)(param_6 + 0x9c) & 0x1f)) - 1U) <<
          (ulong)(*(uint *)(param_6 + 0x98) & 0x1f) |
          (param_3 & (1 << (ulong)(*(uint *)(param_6 + 0x90) & 0x1f)) - 1U) <<
          (ulong)(*(uint *)(param_6 + 0x8c) & 0x1f);
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_sunxi_fb_setcolreg_ffffff80086cb378,0x4de);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abc18,param_1,param_5,param_2,param_3,param_4,uVar1);
  }
  *(uint *)(*(long *)(param_6 + 0x2e0) + (ulong)param_1 * 4) = uVar1;
  return 0;
}

