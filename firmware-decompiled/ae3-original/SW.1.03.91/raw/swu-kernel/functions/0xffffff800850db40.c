// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800850db40
// address: 0xffffff800850db40
// body: available
// range: 0xffffff800850db40-0xffffff800850dbfb inclusive
// range: 0xffffff800850dc00-0xffffff800850dc27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850db40(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar2 = DAT_ffffff80089c0a48 + (ulong)*(byte *)(param_1 + 0x149) * 0x108;
  lVar7 = *(long *)(lVar2 + 200);
  if ((lVar7 != 0) && (*(int *)(lVar2 + 0xd4) + 0x3fU >> 6 != 0)) {
    uVar5 = 0;
    do {
      while( true ) {
        uVar4 = (uint)uVar5;
        if (*(long *)(lVar2 + 0xc0) == 0) break;
        lVar3 = *(long *)(lVar2 + 0xc0) + -0x18;
        uVar6 = 0;
        if (lVar3 != 0) {
          do {
            if (uVar4 < *(int *)(lVar3 + 700) + 0x3fU >> 6) {
              uVar6 = uVar6 | *(ulong *)(*(long *)(lVar3 + 0x2c0) + uVar5 * 8);
            }
            plVar1 = (long *)(lVar3 + 0x18);
            lVar3 = *plVar1 + -0x18;
          } while ((*plVar1 != 0) && (lVar3 != 0));
        }
        lVar3 = uVar5 + 2;
        uVar5 = (ulong)(uVar4 + 1);
        *(ulong *)(lVar7 + lVar3 * 8) = uVar6;
        if (*(int *)(lVar2 + 0xd4) + 0x3fU >> 6 <= uVar4 + 1) {
          return;
        }
      }
      lVar3 = uVar5 + 2;
      uVar5 = (ulong)(uVar4 + 1);
      *(undefined8 *)(lVar7 + lVar3 * 8) = 0;
    } while (uVar4 + 1 < *(int *)(lVar2 + 0xd4) + 0x3fU >> 6);
  }
  return;
}

