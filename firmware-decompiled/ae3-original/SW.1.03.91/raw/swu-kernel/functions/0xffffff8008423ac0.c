// 功能：功能未能确认；通过 param_2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008423ac0
// address: 0xffffff8008423ac0
// body: available
// range: 0xffffff8008423ac0-0xffffff8008423cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008423ac0(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  
  FUN_ffffff8008014090();
  puVar4 = *(ulong **)(param_2 + 0x50);
  uVar3 = *puVar4;
  if (uVar3 != 0) goto LAB_ffffff8008423b20;
LAB_ffffff8008423af8:
  if (puVar4[0x17] != 0) {
    while ((((((((uint)uVar3 >> 2 & 1) != 0 &&
               (*(short *)((long)puVar4 + 0xc) != *(short *)(param_1 + 0x1c))) ||
              ((((uint)uVar3 >> 3 & 1) != 0 &&
               (*(short *)((long)puVar4 + 0xe) != *(short *)(param_1 + 0x1e))))) ||
             (((((~*(ulong *)(param_1 + 0x28) & 0x7fffffff & puVar4[2]) != 0 ||
                (iVar2 = FUN_ffffff800827ea30(puVar4 + 3,param_1 + 0x30,0x2ff), iVar2 == 0)) ||
               ((~*(ulong *)(param_1 + 0x90) & 0x7fff & puVar4[0xf]) != 0)) ||
              (((~*(ulong *)(param_1 + 0x98) & 0x7fffffffffffffff & puVar4[0x10]) != 0 ||
               ((~*(ulong *)(param_1 + 0xa0) & 0x7f & puVar4[0x11]) != 0)))))) ||
            (((~*(ulong *)(param_1 + 0xa8) & 0x7fff & puVar4[0x12]) != 0 ||
             (((~*(ulong *)(param_1 + 0xb0) & 0x7f & puVar4[0x13]) != 0 ||
              (iVar2 = FUN_ffffff800827ea30(puVar4 + 0x14,param_1 + 0xb8,0x7f), iVar2 == 0)))))) ||
           (((~*(ulong *)(param_1 + 200) & 0x7fff & puVar4[0x16]) != 0 ||
            ((*(code **)(param_2 + 0x20) != (code *)0x0 &&
             (cVar1 = (**(code **)(param_2 + 0x20))(param_2,param_1), cVar1 == '\0'))))))) {
      do {
        puVar4 = puVar4 + 0x18;
        uVar3 = *puVar4;
        if (uVar3 == 0) goto LAB_ffffff8008423af8;
LAB_ffffff8008423b20:
      } while ((((uVar3 & 1) != 0) && ((short)puVar4[1] != *(short *)(param_1 + 0x18))) ||
              ((((uint)uVar3 >> 1 & 1) != 0 &&
               (*(short *)((long)puVar4 + 10) != *(short *)(param_1 + 0x1a)))));
    }
    if (puVar4 != (ulong *)0x0) {
      iVar2 = (**(code **)(param_2 + 0x28))(param_2,param_1,puVar4);
      if (iVar2 == 0 || iVar2 == -0x13) {
        return iVar2;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cf0e8,*(undefined8 *)(param_2 + 0x48),
                 *(undefined8 *)(param_1 + 0x238),iVar2);
      return iVar2;
    }
  }
  return -0x13;
}

