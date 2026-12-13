// 功能：功能未能确认；通过 lVar4 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80084a884c
// address: 0xffffff80084a884c
// body: available
// range: 0xffffff80084a884c-0xffffff80084a884f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a884c(long param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
  *(int *)(lVar4 + 0x290) = *(int *)(lVar4 + 0x290) + 1;
  plVar5 = *(long **)(param_1 + 0xe0);
  do {
    if ((long *)(param_1 + 0xe0) == plVar5) {
      return 0;
    }
    lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
    *(int *)(lVar4 + 0x298) = *(int *)(lVar4 + 0x298) + 1;
    if (((*(byte *)(plVar5 + -2) >> 2 & 1) == 0) &&
       (((code *)plVar5[-1] == (code *)0x0 ||
        (iVar3 = (*(code *)plVar5[-1])(plVar5[-4],plVar5[-3]), iVar3 != 0)))) {
      lVar4 = plVar5[-3];
      bVar1 = *(byte *)(lVar4 + 100);
      bVar2 = bVar1 >> 6 & 1;
      if (-1 < (char)bVar1) {
        if ((bVar1 >> 4 & 1) == 0) {
          bVar2 = (**(code **)(lVar4 + 0x70))(lVar4);
          bVar2 = bVar2 & 1;
          *(byte *)(lVar4 + 100) =
               *(byte *)(lVar4 + 100) & 0x80 | *(byte *)(lVar4 + 100) & 0x3f | bVar2 << 6;
        }
        else {
          bVar2 = 1;
          *(byte *)(lVar4 + 100) = bVar1 | 0x40;
        }
        *(byte *)(lVar4 + 100) = *(byte *)(lVar4 + 100) | 0x80;
      }
      if (bVar2 != 0) {
        return 1;
      }
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

