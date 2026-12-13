// 功能：功能未能确认；可见返回表达式 uVar5 | uVar4。
// rea decompile_all
// name: FUN_ffffff8008276e40
// address: 0xffffff8008276e40
// body: available
// range: 0xffffff8008276e40-0xffffff8008276f8b inclusive
// range: 0xffffff8008276f90-0xffffff8008276fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008276e40(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 4) == 0) {
    pcVar2 = *(char **)(param_2 + 8);
    if (*(char **)(param_2 + 8) == (char *)0x0) {
      pcVar2 = param_2;
LAB_ffffff8008276eac:
      param_1[2] = 0;
      param_1[3] = 0;
      *param_1 = *param_1 & 0x3ffffff;
      FUN_ffffff800808c3d0(pcVar2 + 8,FUN_ffffff8008275df8);
      return 1;
    }
    while( true ) {
      pcVar1 = pcVar2 + (ulong)(byte)param_2[1] * 8 + 0x28;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 4) + -1;
      FUN_ffffff800808c3d0(param_2 + 8,FUN_ffffff8008275df8);
      param_2 = pcVar2;
      if (*(int *)(pcVar2 + 4) != 0) break;
      if (*(char **)(pcVar2 + 8) == (char *)0x0) goto LAB_ffffff8008276eac;
      pcVar2 = *(char **)(pcVar2 + 8);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  pcVar2 = (char *)(*(ulong *)(param_1 + 2) & 0xfffffffffffffffe);
  if ((((pcVar2 == param_2) && ((*(ulong *)(param_1 + 2) & 3) == 1)) && (*(int *)(param_2 + 4) == 1)
      ) && (uVar3 = *(ulong *)(param_2 + 0x28), uVar3 != 0)) {
    uVar4 = 0;
    do {
      if ((uVar3 & 3) == 1) {
        *(undefined8 *)((uVar3 & 0xfffffffffffffffe) + 8) = 0;
        *(ulong *)(param_1 + 2) = uVar3;
      }
      else {
        if (*pcVar2 != '\0') {
          return uVar5 | uVar4;
        }
        *(ulong *)(param_1 + 2) = uVar3;
        pcVar2[0x28] = '\x01';
        pcVar2[0x29] = '\0';
        pcVar2[0x2a] = '\0';
        pcVar2[0x2b] = '\0';
        pcVar2[0x2c] = '\0';
        pcVar2[0x2d] = '\0';
        pcVar2[0x2e] = '\0';
        pcVar2[0x2f] = '\0';
      }
      FUN_ffffff800808c3d0(pcVar2 + 8,FUN_ffffff8008275df8);
      pcVar2 = (char *)(*(ulong *)(param_1 + 2) & 0xfffffffffffffffe);
      if ((*(ulong *)(param_1 + 2) & 3) != 1) {
        return 1;
      }
      if (*(int *)(pcVar2 + 4) != 1) {
        return 1;
      }
      uVar3 = *(ulong *)(pcVar2 + 0x28);
      uVar4 = 1;
    } while (uVar3 != 0);
    uVar5 = 1;
  }
  return uVar5;
}

