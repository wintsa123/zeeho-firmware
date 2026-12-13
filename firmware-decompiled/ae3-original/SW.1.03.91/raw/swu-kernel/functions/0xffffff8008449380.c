// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008449380
// address: 0xffffff8008449380
// body: available
// range: 0xffffff8008449380-0xffffff800844940b inclusive
// range: 0xffffff8008449410-0xffffff8008449453 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008449380(long param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_ffffff8008014090();
  pcVar6 = *(char **)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x38);
  pcVar1 = pcVar6 + *(uint *)(param_1 + 0x18);
  do {
    pcVar5 = *(char **)(param_1 + 0x30);
    pcVar3 = pcVar5 + 1;
    *(char **)(param_1 + 0x30) = pcVar3;
    cVar2 = *pcVar5;
    if (pcVar1 <= pcVar3) {
      *(char **)(param_1 + 0x30) = pcVar6;
      pcVar3 = pcVar6;
    }
    iVar4 = iVar4 + -1;
    *(int *)(param_1 + 0x38) = iVar4;
    while (cVar2 != -1) {
      pcVar5 = pcVar3 + 1;
      iVar4 = iVar4 + -1;
      *(char **)(param_1 + 0x30) = pcVar5;
      cVar2 = *pcVar3;
      pcVar3 = pcVar5;
      if (pcVar1 <= pcVar5) {
        *(char **)(param_1 + 0x30) = pcVar6;
        pcVar3 = pcVar6;
      }
      *(int *)(param_1 + 0x38) = iVar4;
    }
    while( true ) {
      iVar4 = iVar4 + -1;
      *(char **)(param_1 + 0x30) = pcVar3 + 1;
      cVar2 = *pcVar3;
      if (pcVar1 <= pcVar3 + 1) {
        *(char **)(param_1 + 0x30) = pcVar6;
      }
      *(int *)(param_1 + 0x38) = iVar4;
      if (cVar2 != -1) break;
      pcVar3 = *(char **)(param_1 + 0x30);
    }
  } while (cVar2 == '\0');
  *(char *)(param_1 + 0x784) = cVar2;
  return 1;
}

