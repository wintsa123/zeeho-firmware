// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80088543ec
// address: 0xffffff80088543ec
// body: available
// range: 0xffffff80088543ec-0xffffff8008854407 inclusive
// range: 0xffffff8008854420-0xffffff80088545fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088543ec(void)

{
  undefined8 uVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar1 = 0xe8000000000f0f;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xe800000000070f;
  }
  iVar7 = 0;
  uVar8 = DAT_ffffff800888e8c8 >> 0xc;
  uVar5 = DAT_ffffff800888e8c8 - 1 >> 0xc;
  if (uVar5 != 0) {
    iVar7 = 0x40 - (int)LZCOUNT(uVar5);
  }
  if (_DAT_ffffff8008ad0078 == 0) {
    uVar5 = FUN_ffffff8008108e18(1,iVar7,&DAT_ffffff8008a86a00,0);
  }
  else {
    uVar5 = FUN_ffffff800837e590(0,uVar8,iVar7);
  }
  uVar2 = DAT_ffffff800888e8c8;
  if (uVar5 != 0) {
    uVar9 = (uVar5 & 0xffffffff) << 6 | 0xffffffc000000000;
    FUN_ffffff8008270600(uVar9,0,DAT_ffffff800888e8c8);
    FUN_ffffff800801a7b0(uVar9,uVar2);
    _DAT_ffffff8008a9f7b8 = FUN_ffffff800828bbd8(0xc,0xffffffff);
    if (_DAT_ffffff8008a9f7b8 != 0) {
      lVar6 = FUN_ffffff800838e338(uVar5,DAT_ffffff800888e8c8,8,uVar1,FUN_ffffff80088543ec);
      if (lVar6 != 0) {
        iVar4 = FUN_ffffff800828bc38
                          (_DAT_ffffff8008a9f7b8,lVar6,
                           ((long)((DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 + uVar5) >> 6
                           ) << 0xc,DAT_ffffff800888e8c8,0xffffffff);
        if (iVar4 == 0) {
          FUN_ffffff800828be90(_DAT_ffffff8008a9f7b8,FUN_ffffff800828c4d0,0xc);
          FUN_ffffff80080fcfec(&DAT_ffffff80087852d8,DAT_ffffff800888e8c8 >> 10);
          return 0;
        }
        FUN_ffffff800838e438(lVar6,DAT_ffffff800888e8c8,8);
      }
      FUN_ffffff800828c630(_DAT_ffffff8008a9f7b8);
      _DAT_ffffff8008a9f7b8 = 0;
    }
    cVar3 = FUN_ffffff800837e608(0,uVar5,uVar8 & 0xffffffff);
    if (cVar3 == '\0') {
      FUN_ffffff8008107888(uVar5,iVar7);
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008785318,DAT_ffffff800888e8c8 >> 10);
  return 0xfffffff4;
}

