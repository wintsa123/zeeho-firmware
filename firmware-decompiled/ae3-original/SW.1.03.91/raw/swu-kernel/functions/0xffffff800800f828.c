// 功能：功能未能确认；函数体调用了 FUN_ffffff80080104c0、FUN_ffffff800801bd00。
// rea decompile_all
// name: FUN_ffffff800800f828
// address: 0xffffff800800f828
// body: available
// range: 0xffffff800800f828-0xffffff800800f8df inclusive
// range: 0xffffff800800f8f8-0xffffff800800f913 inclusive
// range: 0xffffff800800f918-0xffffff800800f96f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800800f828(void)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  undefined **ppuVar4;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080104c0();
  FUN_ffffff800801bd00();
  if (DAT_ffffff8008a9f6b0 == '\0') {
    FUN_ffffff800800e628();
    return;
  }
  FUN_ffffff800800e550();
  uVar3 = 3;
  ppuVar4 = &PTR_PTR_ffffff8008693d00;
  while( true ) {
    if ((uint)uVar3 < 0x14) {
      if ((*(ulong *)(&DAT_ffffff8008a9f4a8 + (uVar3 >> 6) * 8) >> (uVar3 & 0x3f) & 1) != 0) {
        cVar2 = FUN_ffffff800800e808(&PTR_PTR_ffffff8008693d00,uVar3);
        if (cVar2 == '\0') {
          lVar1 = tpidr_el1;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008783d88,*(undefined4 *)(&DAT_ffffff8008978018 + lVar1),*ppuVar4);
          FUN_ffffff8008010af8();
        }
        if ((code *)ppuVar4[3] != (code *)0x0) {
          (*(code *)ppuVar4[3])(ppuVar4);
        }
      }
    }
    if (ppuVar4[8] == (undefined *)0x0) break;
    uVar3 = (ulong)*(ushort *)(ppuVar4 + 7);
    ppuVar4 = ppuVar4 + 6;
  }
  FUN_ffffff800800eb60(&PTR_PTR_ffffff8008693ee0);
  if (((uint)_DAT_ffffff8008a9f4a8 >> 0xd & 1) == 0) {
    return;
  }
  FUN_ffffff800800eb60(&PTR_PTR_ffffff80086941e0);
  return;
}

