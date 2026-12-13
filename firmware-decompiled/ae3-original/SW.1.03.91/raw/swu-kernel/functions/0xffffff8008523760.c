// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008523760
// address: 0xffffff8008523760
// body: available
// range: 0xffffff8008523760-0xffffff80085237a3 inclusive
// range: 0xffffff80085237a8-0xffffff80085237f3 inclusive
// range: 0xffffff80085237f8-0xffffff8008523823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008523760(byte param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar1 = _DAT_ffffff8008ad8378 + (ulong)param_1 * 0x80;
  lVar7 = *(long *)(lVar1 + 0x70);
  iVar4 = *(int *)(lVar1 + 0x7c) + -1;
  if (-1 < iVar4) {
    iVar5 = 0;
    do {
      while( true ) {
        uVar2 = iVar5 + iVar4 >> 1;
        uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        uVar3 = *(uint *)(lVar7 + uVar6);
        if (uVar3 < param_2) break;
        if (uVar3 <= param_2) {
          if (uVar2 == 0) {
            return 0;
          }
          return *(undefined4 *)(lVar7 + uVar6 + -4);
        }
        iVar4 = uVar2 - 1;
        if (iVar4 < iVar5) goto LAB_ffffff80085237dc;
      }
      iVar5 = uVar2 + 1;
    } while (iVar5 <= iVar4);
LAB_ffffff80085237dc:
    if (iVar5 != 0) {
      return *(undefined4 *)(lVar7 + (long)iVar5 * 8 + -4);
    }
  }
  return 0;
}

