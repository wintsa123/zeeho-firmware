// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff8008402958
// address: 0xffffff8008402958
// body: available
// range: 0xffffff8008402958-0xffffff8008402a3b inclusive
// range: 0xffffff8008402a40-0xffffff8008402a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008402958(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_2 + 0x68) == 0) || (*(long *)(param_2 + 0x78) == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    *(long *)(param_2 + 0x30) = param_1;
    plVar5 = *(long **)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = param_2 + 0xb0;
    *(long *)(param_2 + 0xb0) = param_1 + 0x48;
    *(long **)(param_2 + 0xb8) = plVar5;
    *plVar5 = param_2 + 0xb0;
    if (((*(byte *)(param_2 + 0xd0) & 1) != 0) &&
       (uVar3 = FUN_ffffff80084028d8(param_2), (int)uVar3 != 0)) {
      return uVar3;
    }
    uVar3 = 0;
    if ((*(code **)(param_2 + 0x48) == (code *)0x0) ||
       (uVar3 = (**(code **)(param_2 + 0x48))(param_1,param_2), -1 < (int)uVar3)) {
      bVar2 = *(byte *)(param_1 + 0x59);
    }
    else {
      lVar1 = *(long *)(param_2 + 0xb0);
      plVar5 = *(long **)(param_2 + 0xb8);
      *(long **)(lVar1 + 8) = plVar5;
      *plVar5 = lVar1;
      *(undefined8 *)(param_2 + 0x30) = 0;
      *(undefined1 **)(param_2 + 0xb0) = &DAT_dead000000000100;
      *(undefined1 **)(param_2 + 0xb8) = &DAT_dead000000000200;
      bVar2 = *(byte *)(param_1 + 0x59);
    }
    uVar4 = (uint)bVar2;
    if (((bVar2 >> 2 & 1) == 0) && (*(long *)(param_2 + 0x10) != 0)) {
      uVar4 = uVar4 | 4;
      *(char *)(param_1 + 0x59) = (char)uVar4;
    }
    if (((uVar4 >> 1 & 1) == 0) && (*(long *)(param_2 + 0x18) != 0)) {
      bVar2 = *(byte *)(param_1 + 0x59) | 2;
      *(byte *)(param_1 + 0x59) = bVar2;
      uVar4 = (uint)bVar2;
    }
    if (((uVar4 & 1) == 0) && (*(long *)(param_2 + 0x20) != 0)) {
      bVar2 = *(byte *)(param_1 + 0x59) | 1;
      *(byte *)(param_1 + 0x59) = bVar2;
      uVar4 = (uint)bVar2;
    }
    if (((uVar4 >> 3 & 1) == 0) && (*(long *)(param_2 + 0x28) != 0)) {
      *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) | 8;
    }
  }
  return uVar3;
}

