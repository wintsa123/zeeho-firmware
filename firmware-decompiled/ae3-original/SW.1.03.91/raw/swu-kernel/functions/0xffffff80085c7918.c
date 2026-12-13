// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80085c7918
// address: 0xffffff80085c7918
// body: available
// range: 0xffffff80085c7918-0xffffff80085c796b inclusive
// range: 0xffffff80085c7970-0xffffff80085c7a13 inclusive
// range: 0xffffff80085c7a18-0xffffff80085c7a33 inclusive
// range: 0xffffff80085c7a38-0xffffff80085c7a63 inclusive
// range: 0xffffff80085c7a68-0xffffff80085c7a7b inclusive
// range: 0xffffff80085c7a80-0xffffff80085c7a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80085c7918(long param_1,long param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 1:
  case 2:
    bVar1 = false;
    if (((param_4 == 0 && param_5 == 0) &&
        (((*(uint *)(param_1 + 0x78) >> 4 & 1) == 0 || (*(char *)(param_2 + 0x28) != '\0')))) &&
       (bVar1 = true, *(int *)(param_1 + 0x30) != 1)) {
      if (*(long *)(param_2 + 0x20) == 0) {
        bVar1 = *(long *)(param_1 + 0x38) == *(long *)(param_2 + 0x18);
      }
      else {
        bVar1 = param_3 == 1;
      }
    }
    break;
  case 3:
    bVar1 = false;
    if (param_4 == 0 && param_5 == 0) {
      bVar1 = *(long *)(param_2 + 0x20) != 0;
    }
    break;
  case 4:
    bVar1 = false;
    if (((param_4 == 0 && param_5 == 0) && (*(long *)(param_1 + 0x38) != 0)) &&
       (*(long *)(param_2 + 0x20) == 0)) {
      bVar1 = *(long *)(param_2 + 0x18) == *(long *)(param_1 + 0x38);
    }
    break;
  case 5:
    bVar1 = false;
    if ((param_4 == 0) && (*(char *)(param_2 + 0x2a) != '\0')) {
      bVar1 = (*(int *)(param_1 + 0x30) == 1) != param_5;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x30) == 1) {
      bVar1 = true;
      if (param_4 == 0) {
        bVar1 = *(char *)(param_2 + 0x2a) != '\0' && param_5 != 0;
      }
    }
    else {
      bVar1 = false;
      if (*(char *)(param_2 + 0x2a) != '\0') {
        bVar1 = param_4 == 0 && param_5 == 0;
      }
    }
    break;
  default:
    bVar1 = false;
  }
  return bVar1;
}

