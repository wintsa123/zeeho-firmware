// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff800820c490
// address: 0xffffff800820c490
// body: available
// range: 0xffffff800820c490-0xffffff800820c4e3 inclusive
// range: 0xffffff800820c4e8-0xffffff800820c5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800820c490(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  byte bVar4;
  long lVar5;
  
  lVar1 = param_1 + 0xb80;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  lVar5 = *(long *)(param_1 + 0xb48);
  while( true ) {
    while( true ) {
      if (lVar5 == 0) {
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80082239b8(param_1,s_missing_orphan_ino__lu_ffffff800879eef8,param_2);
        FUN_ffffff8008271810();
        return;
      }
      if (*(ulong *)(lVar5 + 0x48) <= param_2) break;
      lVar5 = *(long *)(lVar5 + 0x10);
    }
    if (param_2 <= *(ulong *)(lVar5 + 0x48)) break;
    lVar5 = *(long *)(lVar5 + 8);
  }
  bVar4 = *(byte *)(lVar5 + 0x50);
  if ((bVar4 >> 2 & 1) != 0) {
    FUN_ffffff8008683fb8(lVar1);
    return;
  }
  if ((bVar4 >> 1 & 1) != 0) {
    *(byte *)(lVar5 + 0x50) = bVar4 | 4;
    *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(param_1 + 0xb78);
    *(long *)(param_1 + 0xb78) = lVar5;
    FUN_ffffff8008683fb8(lVar1);
    return;
  }
  FUN_ffffff8008277638(lVar5,param_1 + 0xb48);
  lVar2 = *(long *)(lVar5 + 0x18);
  plVar3 = *(long **)(lVar5 + 0x20);
  *(long **)(lVar2 + 8) = plVar3;
  *plVar3 = lVar2;
  *(undefined1 **)(lVar5 + 0x18) = &DAT_dead000000000100;
  *(undefined1 **)(lVar5 + 0x20) = &DAT_dead000000000200;
  *(int *)(param_1 + 0xb98) = *(int *)(param_1 + 0xb98) + -1;
  if ((*(byte *)(lVar5 + 0x50) & 1) != 0) {
    lVar2 = *(long *)(lVar5 + 0x28);
    plVar3 = *(long **)(lVar5 + 0x30);
    *(long **)(lVar2 + 8) = plVar3;
    *plVar3 = lVar2;
    *(undefined1 **)(lVar5 + 0x28) = &DAT_dead000000000100;
    *(undefined1 **)(lVar5 + 0x30) = &DAT_dead000000000200;
    *(int *)(param_1 + 0xb90) = *(int *)(param_1 + 0xb90) + -1;
  }
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff8008151e68(lVar5);
  return;
}

