// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800863af20
// address: 0xffffff800863af20
// body: available
// range: 0xffffff800863af20-0xffffff800863b053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800863af20(ushort *param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  puVar1 = param_1 + 2;
  uVar5 = *param_1 - 4;
  if ((int)uVar5 < 4) {
    return 0;
  }
  uVar3 = param_1[2];
  iVar6 = 0;
  if (3 < uVar3) {
    if ((int)(uint)uVar3 <= (int)uVar5) {
      if (uVar3 != 8) {
        return 0;
      }
      puVar8 = puVar1;
      uVar10 = uVar5;
      while( true ) {
        uVar10 = uVar10 - 8;
        puVar8 = puVar8 + 4;
        if ((((int)uVar10 < 4) || (uVar4 = *puVar8, uVar4 < 4)) || ((int)uVar10 < (int)(uint)uVar4))
        break;
        if (uVar4 != 8) {
          return 0;
        }
      }
    }
    if (uVar3 != uVar5 && (int)uVar5 <= (int)(uint)uVar3) {
      return 0;
    }
    iVar6 = 0;
    puVar8 = puVar1;
    uVar10 = uVar5;
    while( true ) {
      iVar6 = iVar6 + 1;
      puVar7 = puVar1;
      uVar9 = uVar5;
      do {
        if ((puVar7 != puVar8) && (*(int *)(puVar7 + 2) == *(int *)(puVar8 + 2))) {
          return 0;
        }
        uVar2 = *puVar7 + 3 & 0xfffffffc;
        uVar9 = uVar9 - uVar2;
        puVar7 = (ushort *)((long)puVar7 + (long)(int)uVar2);
      } while (((3 < (int)uVar9) && (3 < *puVar7)) && ((int)(uint)*puVar7 <= (int)uVar9));
      uVar9 = *puVar8 + 3 & 0xfffffffc;
      uVar10 = uVar10 - uVar9;
      if ((int)uVar10 < 4) break;
      puVar8 = (ushort *)((long)puVar8 + (long)(int)uVar9);
      if (*puVar8 < 4) {
        return iVar6;
      }
      if ((int)uVar10 < (int)(uint)*puVar8) {
        return iVar6;
      }
    }
  }
  return iVar6;
}

