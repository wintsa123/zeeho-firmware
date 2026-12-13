// 功能：功能未能确认；检查条件 param_2 == 8。
// rea decompile_all
// name: FUN_ffffff8008342bb0
// address: 0xffffff8008342bb0
// body: available
// range: 0xffffff8008342bb0-0xffffff8008342c8b inclusive
// range: 0xffffff8008342c90-0xffffff8008342ce3 inclusive
// range: 0xffffff8008342ce8-0xffffff8008342cf3 inclusive
// range: 0xffffff8008342cf8-0xffffff8008342d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008342bb0(undefined8 param_1,byte param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  FUN_ffffff8008014090();
  uVar3 = _DAT_ffffff8008acd764;
  if (DAT_ffffff8008acd760 != '\0') {
    return;
  }
  if (param_2 == 8) {
    if (param_3 != '\0') {
      uVar4 = 1;
      uVar5 = 0;
      goto LAB_ffffff8008342bfc;
    }
    uVar4 = 1;
    uVar5 = 0;
    bVar2 = *(byte *)(DAT_ffffff8008a422d0 + 2);
    *(byte *)(DAT_ffffff8008a422d0 + 2) = bVar2 & 0xe0 | bVar2 & 1 | (bVar2 >> 1 & 0xb) << 1;
LAB_ffffff8008342cc8:
    cVar1 = (&DAT_ffffff8008acd768)[(int)uVar5] + '\x01';
    (&DAT_ffffff8008acd768)[(int)uVar5] = cVar1;
LAB_ffffff8008342c18:
    if (cVar1 != '\0') {
      _DAT_ffffff8008acd764 = _DAT_ffffff8008acd764 | uVar4;
      goto LAB_ffffff8008342c28;
    }
  }
  else {
    uVar4 = 1 << (ulong)(param_2 & 0x1f);
    if (param_3 == '\0') goto LAB_ffffff8008342cc8;
LAB_ffffff8008342bfc:
    if ((&DAT_ffffff8008acd768)[(int)uVar5] != '\0') {
      cVar1 = (&DAT_ffffff8008acd768)[(int)uVar5] + -1;
      (&DAT_ffffff8008acd768)[(int)uVar5] = cVar1;
      goto LAB_ffffff8008342c18;
    }
  }
  _DAT_ffffff8008acd764 = _DAT_ffffff8008acd764 & (uVar4 ^ 0xffffffff);
LAB_ffffff8008342c28:
  if (((param_3 != '\0') && (uVar3 != _DAT_ffffff8008acd764)) && (DAT_ffffff8008a42308 != -1)) {
    if ((*(byte *)(DAT_ffffff8008a422d0 + 3) & 0x70) == 0x30) {
      FUN_ffffff80083429a0(param_1);
    }
    else {
      FUN_ffffff8008341c68(param_1,(char)DAT_ffffff8008a42308);
    }
    DAT_ffffff8008a42308 = -1;
  }
  return;
}

