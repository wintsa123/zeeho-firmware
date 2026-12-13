// 功能：功能未能确认；函数体调用了 FUN_ffffff8008499c98、FUN_ffffff800849b560。
// rea decompile_all
// name: FUN_ffffff800849d7e0
// address: 0xffffff800849d7e0
// body: available
// range: 0xffffff800849d7e0-0xffffff800849d893 inclusive
// range: 0xffffff800849d898-0xffffff800849d8b3 inclusive
// range: 0xffffff800849d8b8-0xffffff800849d903 inclusive
// range: 0xffffff800849d908-0xffffff800849d917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849d7e0(long param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  piVar1 = *(int **)(param_2 + 0x100);
  plVar2 = *(long **)(param_2 + 0x108);
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar3 = (*(long *)(piVar1 + 2) + *(long *)(param_2 + 0x80)) - *plVar2;
    uVar5 = *(ulong *)(param_2 + 0xd8);
    uVar4 = uVar3;
    if (-1 < (long)uVar3) {
      uVar4 = uVar3 - uVar5;
      if (uVar3 < uVar5) {
        uVar4 = uVar3;
      }
      goto LAB_ffffff800849d830;
    }
  }
  else {
    uVar4 = *(long *)(piVar1 + 2) - *plVar2;
    if (-1 < (long)uVar4) goto LAB_ffffff800849d830;
    uVar5 = *(ulong *)(param_2 + 0xd8);
  }
  uVar4 = uVar4 + uVar5;
LAB_ffffff800849d830:
  if (*(ulong *)(param_2 + 0x20) < uVar4) {
    *(ulong *)(param_2 + 0x20) = uVar4;
  }
  if (*piVar1 == 5) {
    if (*(ulong *)(param_2 + 0x80) <= uVar4) {
      FUN_ffffff8008499c98(param_1);
      return 0xffffffe0;
    }
  }
  else if (*(ulong *)(param_2 + 0xc0) <= uVar4) {
    FUN_ffffff800849b560(param_1);
    return 0xffffffe0;
  }
  if (*(ulong *)(param_2 + 0x110) == 0) {
    if ((ulong)plVar2[1] <= uVar4) {
      FUN_ffffff800806db08(param_2 + 0x118,3,1,0);
    }
  }
  else if (*(ulong *)(param_2 + 0x110) <= uVar4) {
    FUN_ffffff800806db08(param_2 + 0x130,3,1,0);
    return 0;
  }
  return 0;
}

