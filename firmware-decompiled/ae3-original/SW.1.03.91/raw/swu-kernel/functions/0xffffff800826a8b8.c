// 功能：功能未能确认；函数体调用了 FUN_ffffff800828b410、FUN_ffffff8008277e30。
// rea decompile_all
// name: FUN_ffffff800826a8b8
// address: 0xffffff800826a8b8
// body: available
// range: 0xffffff800826a8b8-0xffffff800826a9e3 inclusive
// range: 0xffffff800826a9e8-0xffffff800826aa77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800826a8b8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_2 + 0xbc) == 3) {
    return 0;
  }
  if ((*(uint *)(param_2 + 4) >> 8 & 1) == 0) {
    return 0;
  }
  uVar2 = FUN_ffffff800828b410(*(undefined4 *)(param_2 + 0xc4));
  if (4 < uVar2) {
    return 0;
  }
  if (*(int *)(*(long *)(param_2 + 0xe0) + 0x44) == 1) {
    return 0;
  }
  uVar8 = *(ulong *)(param_1 + 0x140);
  lVar4 = param_1 + ((ulong)*(ushort *)(param_2 + 0xba) + 0xc) * 8;
  if (*(long *)(lVar4 + 8) == 0) {
    return 0;
  }
  lVar7 = *(long *)(lVar4 + 8);
  lVar4 = 0;
  while (lVar1 = lVar7, lVar1 != 0) {
    plVar6 = (long *)(lVar1 + 0x10);
    lVar7 = lVar1 + -0x30;
    uVar3 = *(ulong *)(*(long *)(lVar1 + 0x28) + 0x60);
    if (uVar3 < uVar8) {
      plVar6 = (long *)(lVar1 + 8);
    }
    else if (uVar3 <= uVar8) {
      if (lVar7 != 0) {
        if (*(long *)(param_2 + 0xe0) != *(long *)(lVar1 + 0xb0)) {
          return 0;
        }
        goto LAB_ffffff800826aa00;
      }
      if (uVar3 - uVar8 < 0x2001) {
        return 0;
      }
      lVar4 = FUN_ffffff8008277e30(lVar1);
      goto LAB_ffffff800826a988;
    }
    lVar4 = lVar1;
    lVar7 = *plVar6;
  }
  lVar7 = lVar4 + -0x30;
  uVar3 = *(ulong *)(*(long *)(lVar4 + 0x28) + 0x60);
  if (uVar3 < uVar8) {
    if (uVar8 - uVar3 < 0x2001) goto LAB_ffffff800826a9b4;
    lVar4 = FUN_ffffff8008277dd0();
  }
  else {
    if (uVar3 - uVar8 < 0x2001) goto LAB_ffffff800826a9b4;
    lVar4 = FUN_ffffff8008277e30();
  }
LAB_ffffff800826a988:
  if (lVar4 == 0) {
    return 0;
  }
  lVar7 = lVar4 + -0x30;
  uVar3 = *(ulong *)(param_1 + 0x140);
  uVar5 = *(ulong *)(*(long *)(lVar4 + 0x28) + 0x60);
  uVar8 = uVar3 - uVar5;
  if (uVar3 <= uVar5) {
    uVar8 = uVar5 - uVar3;
  }
  if (0x2000 < uVar8) {
    return 0;
  }
LAB_ffffff800826a9b4:
  if ((lVar7 != 0) && (*(long *)(param_2 + 0xe0) == *(long *)(lVar7 + 0xe0))) {
LAB_ffffff800826aa00:
    if (((*(uint *)(lVar7 + 4) >> 8 & 1) != 0) &&
       ((uVar2 = FUN_ffffff800828b410(*(undefined4 *)(lVar7 + 0xc4)), uVar2 < 5 &&
        ((*(short *)(lVar7 + 0xbc) == 1) == (*(short *)(param_2 + 0xbc) == 1))))) {
      return lVar7;
    }
  }
  return 0;
}

