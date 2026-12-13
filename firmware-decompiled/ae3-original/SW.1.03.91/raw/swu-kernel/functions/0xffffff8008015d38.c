// 功能：功能未能确认；可见同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff8008015d38
// address: 0xffffff8008015d38
// body: available
// range: 0xffffff8008015d38-0xffffff8008015d8b inclusive
// range: 0xffffff8008015d90-0xffffff8008015fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008015d38(int param_1,int param_2,undefined8 param_3)

{
  FUN_ffffff8008014090();
  switch(param_1 + param_2) {
  case 0:
    dbgbvr0_el1 = param_3;
    break;
  case 1:
    dbgbvr1_el1 = param_3;
    break;
  case 2:
    dbgbvr2_el1 = param_3;
    break;
  case 3:
    dbgbvr3_el1 = param_3;
    break;
  case 4:
    dbgbvr4_el1 = param_3;
    break;
  case 5:
    dbgbvr5_el1 = param_3;
    break;
  case 6:
    dbgbvr6_el1 = param_3;
    break;
  case 7:
    dbgbvr7_el1 = param_3;
    break;
  case 8:
    dbgbvr8_el1 = param_3;
    break;
  case 9:
    dbgbvr9_el1 = param_3;
    break;
  case 10:
    dbgbvr10_el1 = param_3;
    break;
  case 0xb:
    dbgbvr11_el1 = param_3;
    break;
  case 0xc:
    dbgbvr12_el1 = param_3;
    break;
  case 0xd:
    dbgbvr13_el1 = param_3;
    break;
  case 0xe:
    dbgbvr14_el1 = param_3;
    break;
  case 0xf:
    dbgbvr15_el1 = param_3;
    break;
  case 0x10:
    dbgbcr0_el1 = param_3;
    break;
  case 0x11:
    dbgbcr1_el1 = param_3;
    break;
  case 0x12:
    dbgbcr2_el1 = param_3;
    break;
  case 0x13:
    dbgbcr3_el1 = param_3;
    break;
  case 0x14:
    dbgbcr4_el1 = param_3;
    break;
  case 0x15:
    dbgbcr5_el1 = param_3;
    break;
  case 0x16:
    dbgbcr6_el1 = param_3;
    break;
  case 0x17:
    dbgbcr7_el1 = param_3;
    break;
  case 0x18:
    dbgbcr8_el1 = param_3;
    break;
  case 0x19:
    dbgbcr9_el1 = param_3;
    break;
  case 0x1a:
    dbgbcr10_el1 = param_3;
    break;
  case 0x1b:
    dbgbcr11_el1 = param_3;
    break;
  case 0x1c:
    dbgbcr12_el1 = param_3;
    break;
  case 0x1d:
    dbgbcr13_el1 = param_3;
    break;
  case 0x1e:
    dbgbcr14_el1 = param_3;
    break;
  case 0x1f:
    dbgbcr15_el1 = param_3;
    break;
  case 0x20:
    dbgwvr0_el1 = param_3;
    break;
  case 0x21:
    dbgwvr1_el1 = param_3;
    break;
  case 0x22:
    dbgwvr2_el1 = param_3;
    break;
  case 0x23:
    dbgwvr3_el1 = param_3;
    break;
  case 0x24:
    dbgwvr4_el1 = param_3;
    break;
  case 0x25:
    dbgwvr5_el1 = param_3;
    break;
  case 0x26:
    dbgwvr6_el1 = param_3;
    break;
  case 0x27:
    dbgwvr7_el1 = param_3;
    break;
  case 0x28:
    dbgwvr8_el1 = param_3;
    break;
  case 0x29:
    dbgwvr9_el1 = param_3;
    break;
  case 0x2a:
    dbgwvr10_el1 = param_3;
    break;
  case 0x2b:
    dbgwvr11_el1 = param_3;
    break;
  case 0x2c:
    dbgwvr12_el1 = param_3;
    break;
  case 0x2d:
    dbgwvr13_el1 = param_3;
    break;
  case 0x2e:
    dbgwvr14_el1 = param_3;
    break;
  case 0x2f:
    dbgwvr15_el1 = param_3;
    break;
  case 0x30:
    dbgwcr0_el1 = param_3;
    break;
  case 0x31:
    dbgwcr1_el1 = param_3;
    break;
  case 0x32:
    dbgwcr2_el1 = param_3;
    break;
  case 0x33:
    dbgwcr3_el1 = param_3;
    break;
  case 0x34:
    dbgwcr4_el1 = param_3;
    break;
  case 0x35:
    dbgwcr5_el1 = param_3;
    break;
  case 0x36:
    dbgwcr6_el1 = param_3;
    break;
  case 0x37:
    dbgwcr7_el1 = param_3;
    break;
  case 0x38:
    dbgwcr8_el1 = param_3;
    break;
  case 0x39:
    dbgwcr9_el1 = param_3;
    break;
  case 0x3a:
    dbgwcr10_el1 = param_3;
    break;
  case 0x3b:
    dbgwcr11_el1 = param_3;
    break;
  case 0x3c:
    dbgwcr12_el1 = param_3;
    break;
  case 0x3d:
    dbgwcr13_el1 = param_3;
    break;
  case 0x3e:
    dbgwcr14_el1 = param_3;
    break;
  case 0x3f:
    dbgwcr15_el1 = param_3;
    break;
  default:
    FUN_ffffff80080fcfec(&DAT_ffffff8008784f70,param_2);
  }
  InstructionSynchronizationBarrier();
  return;
}

