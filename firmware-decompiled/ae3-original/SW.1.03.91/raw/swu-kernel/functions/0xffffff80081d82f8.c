// 功能：功能未能确认；可见将 1 写入 plVar3 偏移 0x13 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d82f8
// address: 0xffffff80081d82f8
// body: available
// range: 0xffffff80081d82f8-0xffffff80081d83bb inclusive
// range: 0xffffff80081d83c0-0xffffff80081d8407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081d82f8(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  FUN_ffffff8008014090();
  plVar3 = *(long **)(*(long *)(param_1 + 200) + 0x80);
  if ((*(ushort *)(*plVar3 + 0x68) >> 7 & 1) == 0) {
    return -0x13;
  }
  FUN_ffffff8008681820(plVar3 + 4);
  lVar2 = FUN_ffffff80081d7040(*plVar3);
  if (lVar2 == 0) {
    iVar1 = -0x13;
    goto LAB_ffffff80081d8370;
  }
  iVar1 = (**(code **)(*(long *)(*plVar3 + 0x40) + 0x58))(plVar3,param_2);
  if ((iVar1 == 0) && (param_1 == *(long *)(param_2 + 0xa0))) {
    if ((char)plVar3[0x13] == '\0') {
      lVar2 = *(long *)(param_2 + 0x90);
    }
    else {
      lVar2 = *(long *)(param_2 + 0x90);
      if (plVar3[0x14] != lVar2) {
        iVar1 = -0x16;
        goto LAB_ffffff80081d8368;
      }
    }
    if ((lVar2 == 0) || (*(long *)(lVar2 + 8) == 0)) {
      *(undefined1 *)(plVar3 + 0x13) = 1;
      plVar3[0x14] = *(long *)(param_2 + 0x90);
      *(undefined **)(param_2 + 0x90) = &DAT_ffffff80086b2b80;
    }
    else {
      iVar1 = -0x16;
    }
  }
LAB_ffffff80081d8368:
  FUN_ffffff80081d70c0(*plVar3);
LAB_ffffff80081d8370:
  FUN_ffffff8008681908(plVar3 + 4);
  return iVar1;
}

