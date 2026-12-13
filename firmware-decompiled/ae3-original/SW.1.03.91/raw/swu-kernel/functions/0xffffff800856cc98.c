// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800856cc98
// address: 0xffffff800856cc98
// body: available
// range: 0xffffff800856cc98-0xffffff800856cceb inclusive
// range: 0xffffff800856ccf0-0xffffff800856cd83 inclusive
// range: 0xffffff800856cd88-0xffffff800856cdd3 inclusive
// range: 0xffffff800856cdd8-0xffffff800856cdeb inclusive
// range: 0xffffff800856cdf0-0xffffff800856ce07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800856cc98(long param_1,long param_2,int param_3,int param_4,uint param_5)

{
  FUN_ffffff8008014090();
  switch(param_3) {
  case 1:
  case 2:
    if (param_4 == 0 && param_5 == 0) {
      if ((*(char *)(param_1 + 0x80) != '\0') && (*(char *)(param_2 + 0x20) == '\0')) {
        return 0;
      }
      if (*(int *)(param_1 + 0xc) == 1) {
        return 1;
      }
      if (*(long *)(param_2 + 0x18) == 0) {
        return (uint)(*(long *)(param_1 + 0x20) == *(long *)(param_2 + 0x10));
      }
      return (uint)(param_3 == 1);
    }
    break;
  case 3:
    if (param_4 == 0 && param_5 == 0) {
      return (uint)(*(long *)(param_2 + 0x18) != 0);
    }
    return 0;
  case 4:
    if (param_4 == 0 && param_5 == 0) {
      if (*(long *)(param_1 + 0x20) == 0) {
        return 0;
      }
      if (*(long *)(param_2 + 0x18) == 0) {
        return (uint)(*(long *)(param_2 + 0x10) == *(long *)(param_1 + 0x20));
      }
      return 0;
    }
    break;
  case 5:
    if (param_4 != 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x22) == '\0') {
      return 0;
    }
    return *(int *)(param_1 + 0xc) == 1 ^ param_5;
  case 6:
    if (*(int *)(param_1 + 0xc) == 1) {
      if (param_4 == 0) {
        return (uint)(*(char *)(param_2 + 0x22) != '\0' && param_5 != 0);
      }
      return 1;
    }
    if (*(char *)(param_2 + 0x22) == '\0') {
      return 0;
    }
    return (uint)(param_4 == 0 && param_5 == 0);
  }
  return 0;
}

