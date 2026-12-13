// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008309090
// address: 0xffffff8008309090
// body: available
// range: 0xffffff8008309090-0xffffff80083092c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008309090(uint param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  *(uint *)(lVar3 + 0x94) =
       *(uint *)(lVar3 + 0x94) & 0xf0000000 |
       *(uint *)(lVar3 + 0x94) & 0xffff | (*(int *)(param_2 + 0x10) + -1) * 0x10000 & 0xfff0000U;
  uVar1 = *(byte *)(param_2 + 0x40) + 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = *(uint *)(param_2 + 0x14) / uVar1;
  }
  *(uint *)(lVar3 + 0x94) = *(uint *)(lVar3 + 0x94) & 0xfffff000 | uVar4 - 1 & 0xfff;
  *(uint *)(lVar3 + 0x98) =
       *(uint *)(lVar3 + 0x98) & 0xf0000000 |
       *(uint *)(lVar3 + 0x98) & 0xffff | (*(int *)(param_2 + 0x10) + -1) * 0x10000 & 0xfff0000U;
  uVar1 = *(byte *)(param_2 + 0x40) + 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = *(uint *)(param_2 + 0x14) / uVar1;
  }
  *(uint *)(lVar3 + 0x98) =
       *(uint *)(lVar3 + 0x98) & 0xfffff000 | uVar4 + *(int *)(param_2 + 0x44) + -1 & 0xfff;
  *(uint *)(lVar3 + 0x9c) =
       *(uint *)(lVar3 + 0x9c) & 0xf0000000 |
       *(uint *)(lVar3 + 0x9c) & 0xffff | (*(int *)(param_2 + 0x10) + -1) * 0x10000 & 0xfff0000U;
  uVar1 = *(byte *)(param_2 + 0x40) + 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = *(uint *)(param_2 + 0x14) / uVar1;
  }
  *(uint *)(lVar3 + 0x9c) =
       *(uint *)(lVar3 + 0x9c) & 0xfffff000 | uVar4 + *(int *)(param_2 + 0x44) + -1 & 0xfff;
  *(uint *)(lVar3 + 0xa0) =
       *(uint *)(lVar3 + 0xa0) & 0xe0000000 |
       *(uint *)(lVar3 + 0xa0) & 0xffff | (*(int *)(param_2 + 0x18) + -1) * 0x10000 & 0x1fff0000U;
  *(uint *)(lVar3 + 0xa0) =
       *(uint *)(lVar3 + 0xa0) & 0xfffff000 |
       (*(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x1c)) - 1U & 0xfff;
  iVar2 = *(int *)(param_2 + 0x28) * (2 - (uint)*(byte *)(param_2 + 0x40));
  *(uint *)(lVar3 + 0xa4) =
       *(uint *)(lVar3 + 0xa4) & 0xe0000000 |
       *(uint *)(lVar3 + 0xa4) & 0xffff |
       (iVar2 + iVar2 * (uint)(*(int *)(param_2 + 0x44) != 0)) * 0x10000 & 0x1fff0000;
  *(uint *)(lVar3 + 0xa4) =
       *(uint *)(lVar3 + 0xa4) & 0xfffff000 |
       (*(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x2c)) - 1U & 0xfff;
  *(uint *)(lVar3 + 0xa8) =
       *(uint *)(lVar3 + 0xa8) & 0xfc000000 |
       *(uint *)(lVar3 + 0xa8) & 0xffff | (*(int *)(param_2 + 0x24) + -1) * 0x10000 & 0x3ff0000U;
  *(uint *)(lVar3 + 0xa8) =
       *(uint *)(lVar3 + 0xa8) & 0xfffffc00 | *(int *)(param_2 + 0x34) - 1U & 0x3ff;
  *(uint *)(lVar3 + 0x88) =
       *(uint *)(lVar3 + 0x88) & 0xfc000000 |
       *(uint *)(lVar3 + 0x88) & 0xffffff |
       ((*(uint *)(param_2 + 0x38) | *(int *)(param_2 + 0x3c) << 1) & 3) << 0x18;
  *(uint *)(lVar3 + 0x90) =
       *(uint *)(lVar3 + 0x90) & 0xffe00000 |
       *(uint *)(lVar3 + 0x90) & 0xfffff | (*(byte *)(param_2 + 0x40) & 1) << 0x14;
  *(uint *)(lVar3 + 0x304) =
       *(uint *)(lVar3 + 0x304) & 0xff000000 | (*(int *)(param_2 + 0x28) + 1) * 0x1000 & 0xfff000U;
  *(uint *)(lVar3 + 0x308) =
       *(uint *)(lVar3 + 0x308) & 0xff000000 |
       (*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x44)) * 0x1000 & 0xfff000U;
  *(uint *)(lVar3 + 0x30c) = *(uint *)(lVar3 + 0x30c) & 0xff000000;
  *(uint *)(lVar3 + 0x300) =
       *(uint *)(lVar3 + 0x300) & 0x7fffffff | (uint)(*(int *)(param_2 + 0x44) != 0) << 0x1f;
  uVar1 = *(byte *)(param_2 + 0x40) + 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = (uint)(*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x14)) / uVar1;
  }
  uVar4 = uVar4 - 5;
  if (0x1f < uVar4) {
    uVar4 = 0x1f;
  }
  *(uint *)(lVar3 + 0x90) =
       *(uint *)(lVar3 + 0x90) & 0xfffffe00 | *(uint *)(lVar3 + 0x90) & 0xf | (uVar4 & 0x1f) << 4;
  return 0;
}

