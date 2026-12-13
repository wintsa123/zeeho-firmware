// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008221184
// address: 0xffffff8008221184
// body: available
// range: 0xffffff8008221184-0xffffff8008221187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008221184(long param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(0xffffff8008abc7b8);
  lVar2 = sp_el0;
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1af8,*(undefined4 *)(lVar2 + 0x408));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b20,*(undefined8 *)(param_1 + 0xcc8));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b38,*(undefined4 *)(param_1 + 0xc60));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b50,*(undefined4 *)(param_1 + 0xc5c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b68,*(undefined4 *)(param_1 + 0xc64));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b80,*(undefined4 *)(param_1 + 0xc68));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1b98,*(byte *)(param_1 + 0x3e0) & 1);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1bb0,*(undefined4 *)(param_1 + 0xc74));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1bc8,*(undefined4 *)(param_1 + 0xc6c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1be0,*(undefined4 *)(param_1 + 0xc70));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1bf8,*(undefined4 *)(param_1 + 0xcc0));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c10,*(undefined4 *)(param_1 + 0xcbc));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c28,*(undefined4 *)(param_1 + 0xd90));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c40,*(undefined4 *)(param_1 + 0xc44));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c58,*(undefined4 *)(param_1 + 0xc48));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c70,*(undefined4 *)(param_1 + 0xc4c));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1c88,*(undefined4 *)(param_1 + 0xc50));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1ca0,*(undefined4 *)(param_1 + 0xc54));
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1cb8,*(undefined4 *)(param_1 + 0xc58));
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1cd0,*(undefined4 *)(param_1 + 0xca8),*(undefined4 *)(param_1 + 0xcac)
            );
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1cf0,*(undefined4 *)(param_1 + 0xcb0),*(undefined4 *)(param_1 + 0xcb4)
            );
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1d10,*(undefined4 *)(param_1 + 0xd78),*(undefined4 *)(param_1 + 0xd7c)
            );
  if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a1d30,*(undefined4 *)(param_1 + 0xd94),
               *(undefined4 *)(param_1 + 0xd98));
  }
  if (0 < *(int *)(param_1 + 0x92c)) {
    iVar5 = 0;
    do {
      lVar4 = (long)iVar5;
      lVar2 = *(long *)(param_1 + 0xd80) + lVar4 * 0xc;
      iVar1 = iVar5 + *(int *)(param_1 + 0x930);
      iVar5 = iVar5 + 1;
      bVar3 = *(byte *)(lVar2 + 8);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087a1d50,iVar1,
                 *(undefined4 *)(*(long *)(param_1 + 0xd80) + lVar4 * 0xc),
                 *(undefined4 *)(lVar2 + 4),bVar3 & 1,bVar3 >> 1 & 1);
    } while (iVar5 < *(int *)(param_1 + 0x92c));
  }
  FUN_ffffff8008683fb8(0xffffff8008abc7b8);
  return;
}

