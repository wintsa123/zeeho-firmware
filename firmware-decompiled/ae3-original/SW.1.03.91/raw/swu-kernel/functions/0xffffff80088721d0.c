// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acd90c 的操作。
// rea decompile_all
// name: FUN_ffffff80088721d0
// address: 0xffffff80088721d0
// body: available
// range: 0xffffff80088721d0-0xffffff80088723fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088721d0(void)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  
  FUN_ffffff80080780b8();
  if ((_DAT_ffffff8008ace790 == 0) ||
     (lVar2 = (**(code **)(_DAT_ffffff8008ace790 + 8))(), lVar2 == 0)) {
    _DAT_ffffff8008acd90c = 0;
    FUN_ffffff8008079870();
  }
  else {
    uVar5 = 0;
    do {
      lVar7 = uVar5 * 0x28;
      uVar3 = uVar5 & 0xffffffff;
      uVar5 = uVar5 + 1;
      if (*(long *)(&DAT_ffffff8008ace510 + lVar7) == 0) {
        lVar7 = uVar3 * 0x28;
        *(long *)(&DAT_ffffff8008ace510 + lVar7) = _DAT_ffffff8008ace790;
        *(long *)(&DAT_ffffff8008ace518 + lVar7) = lVar2;
        *(undefined4 *)(&DAT_ffffff8008ace52c + lVar7) = 0;
        *(undefined4 *)(&DAT_ffffff8008ace530 + lVar7) = 0x3e;
        *(undefined4 *)(&DAT_ffffff8008ace534 + lVar7) = 2;
        break;
      }
    } while (uVar5 != 0x10);
    lVar1 = _DAT_ffffff8008ace790;
    lVar7 = 0;
    do {
      *(long *)(&DAT_ffffff8008acd918 + lVar7) = lVar1;
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x1f8);
    if (DAT_ffffff8008a42f64 != 0) {
      _DAT_ffffff8008ace7a8 = 1;
      FUN_ffffff8008092968(&DAT_ffffff8008a42ee8,DAT_ffffff80089b6a80 + DAT_ffffff8008a42f64 * 0xfa)
      ;
    }
    lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x2008000,800);
    _DAT_ffffff8008acdb38 = &DAT_ffffff8008acdb38;
    _DAT_ffffff8008acdb30 = 0xfffffffe0;
    _DAT_ffffff8008acdb40 = &DAT_ffffff8008acdb38;
    _DAT_ffffff8008acdb48 = FUN_ffffff800833f6f8;
    _DAT_ffffff8008acdb28 = lVar7;
    FUN_ffffff800833b2e8();
    FUN_ffffff8008347488(lVar7,0,1);
    uVar4 = FUN_ffffff8008150d68(*(undefined4 *)(lVar7 + 0x1b0),0x2008000);
    *(undefined8 *)(lVar7 + 0x1a8) = uVar4;
    FUN_ffffff80083483a8
              (lVar7,*(undefined4 *)(lVar7 + 0x170),*(undefined4 *)(lVar7 + 0x16c),
               *(long *)(*(long *)(lVar7 + 0x1a0) + 0x98) == 0);
    lVar7 = _DAT_ffffff8008acdb28;
    _DAT_ffffff8008acd90c = 0;
    _DAT_ffffff8008ace798 = _DAT_ffffff8008acdb28;
    FUN_ffffff8008347368(_DAT_ffffff8008acdb28);
    FUN_ffffff8008347310(lVar7);
    FUN_ffffff8008346a48(lVar7,*(undefined4 *)(lVar7 + 0x1c4),*(undefined4 *)(lVar7 + 0x1c8));
    FUN_ffffff8008348098(lVar7,0);
    FUN_ffffff8008347e68(lVar7,0);
    if (*(char *)(lVar7 + 0x282) < '\0') {
      pcVar6 = s_colour_ffffff80087b4318;
    }
    else {
      pcVar6 = &DAT_ffffff800878fcf0;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b4320,pcVar6,lVar2,*(undefined4 *)(lVar7 + 0x16c),
               *(undefined4 *)(lVar7 + 0x170));
    _DAT_ffffff8008ace7c8 = 1;
    FUN_ffffff8008079870();
    FUN_ffffff800807b088(&DAT_ffffff8008a42f68);
  }
  return 0;
}

