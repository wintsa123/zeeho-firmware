// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800860fd40
// address: 0xffffff800860fd40
// body: available
// range: 0xffffff800860fd40-0xffffff800860fdc3 inclusive
// range: 0xffffff800860fdc8-0xffffff800860fe0b inclusive
// range: 0xffffff800860fe10-0xffffff800860fe9b inclusive
// range: 0xffffff800860fea0-0xffffff800860fed3 inclusive
// range: 0xffffff800860fed8-0xffffff800860ff13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff800860fd40(long param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long *plVar5;
  uint uVar6;
  
  param_2 = param_2 & 0xffff;
  FUN_ffffff8008014090();
  uVar6 = (uint)*(ushort *)(param_1 + 200);
  if (*(char *)(param_1 + 0x9b) == '\x01') {
    iVar2 = -uVar6;
    if (param_2 < uVar6) {
      iVar2 = (*(ushort *)(param_1 + 0x8a) + 1) - uVar6;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x88) <= (int)(param_2 + iVar2)) {
      return ((uint)*(ushort *)(param_1 + 0x88) <= *(ushort *)(param_1 + 0x8a) + 1 >> 1) + '\x06';
    }
    if (*(ushort *)(param_1 + 0x2c8) == param_2) {
      return '\x01';
    }
    for (plVar5 = *(long **)(param_1 + 0x2b0); (long *)(param_1 + 0x2b0) != plVar5;
        plVar5 = (long *)*plVar5) {
      if (*(ushort *)((long)plVar5 + 0x34) == param_2) {
        if (plVar5 != (long *)0x0) {
          return '\x05';
        }
        break;
      }
    }
    if (*(short *)(*(long *)(param_1 + 0x2d0) + (ulong)(param_2 & *(ushort *)(param_1 + 0x2cc)) * 2)
        != -1) {
      return '\x03';
    }
  }
  uVar1 = *(ushort *)(param_1 + 0xc2);
  if (param_2 == uVar1) {
    if (param_2 < uVar6) {
      iVar2 = (*(ushort *)(param_1 + 0x8a) + 1) - uVar6;
    }
    else {
      iVar2 = -uVar6;
    }
    cVar4 = '\x06';
    if ((int)(iVar2 + param_2) < (int)(uint)*(ushort *)(param_1 + 0x88)) {
      cVar4 = '\0';
    }
    return cVar4;
  }
  iVar2 = -uVar6;
  if (param_2 < uVar6) {
    iVar2 = (*(ushort *)(param_1 + 0x8a) + 1) - uVar6;
  }
  if (uVar1 < uVar6) {
    iVar3 = (*(ushort *)(param_1 + 0x8a) + 1) - uVar6;
  }
  else {
    iVar3 = -uVar6;
  }
  cVar4 = '\x04';
  if ((int)((uint)uVar1 + iVar3) <= (int)(param_2 + iVar2)) {
    if (param_2 < uVar6) {
      iVar2 = (*(ushort *)(param_1 + 0x8a) + 1) - uVar6;
    }
    else {
      iVar2 = -uVar6;
    }
    cVar4 = '\x02';
    if ((int)(uint)*(ushort *)(param_1 + 0x88) <= (int)(param_2 + iVar2)) {
      cVar4 = ((uint)*(ushort *)(param_1 + 0x88) <= *(ushort *)(param_1 + 0x8a) + 1 >> 1) + '\x06';
    }
  }
  return cVar4;
}

