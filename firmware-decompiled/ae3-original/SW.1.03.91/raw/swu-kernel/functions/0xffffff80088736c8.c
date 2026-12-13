// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80088736c8
// address: 0xffffff80088736c8
// body: available
// range: 0xffffff80088736c8-0xffffff8008873813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80088736c8(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  
  _DAT_ffffff8008acff60 =
       FUN_ffffff8008127c68(s_sunxi_iopte_cache_ffffff80087b81c0,0x400,0x400,0x2000,0);
  if (_DAT_ffffff8008acff60 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b81d8,s_sunxi_iommu_of_setup_ffffff80086eb130);
    return 0xfffffff4;
  }
  uVar1 = FUN_ffffff8008377948(&DAT_ffffff8008a48c50,0);
  if (uVar1 == 0) {
    uVar2 = FUN_ffffff800846f6d0(param_1,0,DAT_ffffff8008a493f0);
    if (0xfffffffffffff000 < uVar2) {
      FUN_ffffff8008377ad8(&DAT_ffffff8008a48c50);
      FUN_ffffff8008127258(_DAT_ffffff8008acff60);
      return uVar2 & 0xffffffff;
    }
    uVar1 = FUN_ffffff8008367380
                      (&PTR_s_e_ffffff8008828b86_0xa_ffffff8008a493e0,&DAT_ffffff8008a48d40);
    if (uVar1 == 0) {
      FUN_ffffff800836b848(param_1,&DAT_ffffff8008a48d40);
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b8238,s_sunxi_iommu_of_setup_ffffff80086eb130);
    FUN_ffffff8008377ad8(&DAT_ffffff8008a48c50);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b8208,s_sunxi_iommu_of_setup_ffffff80086eb130);
  }
  FUN_ffffff8008127258(_DAT_ffffff8008acff60);
  return (ulong)uVar1;
}

