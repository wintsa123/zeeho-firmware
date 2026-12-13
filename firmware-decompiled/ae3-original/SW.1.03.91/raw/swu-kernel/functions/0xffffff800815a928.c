// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800815a928
// address: 0xffffff800815a928
// body: available
// range: 0xffffff800815a928-0xffffff800815a97b inclusive
// range: 0xffffff800815a980-0xffffff800815a9cb inclusive
// range: 0xffffff800815a9d0-0xffffff800815aa0b inclusive
// range: 0xffffff800815aa10-0xffffff800815aa6b inclusive
// range: 0xffffff800815aa70-0xffffff800815aa87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800815a928(long param_1,ulong param_2,undefined4 param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  
  FUN_ffffff8008014090();
  uVar1 = param_2;
  switch(param_3) {
  case 1:
    if (param_2 == 0) {
      return *(ulong *)(param_1 + 0x70);
    }
    FUN_ffffff8008683b40(param_1 + 0x30);
    param_2 = param_2 + *(ulong *)(param_1 + 0x70);
    if ((((long)param_2 < 0) && ((*(uint *)(param_1 + 0x44) >> 0xd & 1) == 0)) ||
       (param_4 < (long)param_2)) {
      param_2 = 0xffffffffffffffea;
    }
    else if (*(ulong *)(param_1 + 0x70) != param_2) {
      *(ulong *)(param_1 + 0x70) = param_2;
      *(undefined8 *)(param_1 + 0xc0) = 0;
    }
    FUN_ffffff8008683fb8(param_1 + 0x30);
    return param_2;
  case 2:
    uVar1 = param_2 + param_5;
    goto joined_r0xffffff800815a98c;
  case 3:
    break;
  case 4:
    uVar1 = param_5;
    break;
  default:
    goto joined_r0xffffff800815a98c;
  }
  if (param_5 <= param_2) {
    return 0xfffffffffffffffa;
  }
joined_r0xffffff800815a98c:
  if (((long)uVar1 < 0) && ((*(uint *)(param_1 + 0x44) >> 0xd & 1) == 0)) {
    return 0xffffffffffffffea;
  }
  uVar2 = 0xffffffffffffffea;
  if (((long)uVar1 <= param_4) && (uVar2 = uVar1, uVar1 != *(ulong *)(param_1 + 0x70))) {
    *(ulong *)(param_1 + 0x70) = uVar1;
    *(undefined8 *)(param_1 + 0xc0) = 0;
  }
  return uVar2;
}

