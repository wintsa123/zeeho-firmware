// 功能：功能未能确认；可见将 0xfffffffe0 写入 lVar1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff80088710bc
// address: 0xffffff80088710bc
// body: available
// range: 0xffffff80088710bc-0xffffff80088711ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80088710bc(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_ffffff8008359778(&DAT_ffffff8008a40730);
  if (iVar2 == 0) {
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,200);
    _DAT_ffffff8008acd028 = lVar3;
    if (lVar3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b1628);
      iVar2 = -1;
    }
    else {
      FUN_ffffff8008270600(lVar3,0,200);
      uVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
      lVar1 = _DAT_ffffff8008acd028;
      *(undefined8 *)(lVar3 + 0xb8) = uVar4;
      if (*(long *)(lVar1 + 0xb8) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b1640);
        iVar2 = -1;
      }
      else {
        FUN_ffffff8008270600(*(long *)(lVar1 + 0xb8),0,0x1000);
        *(long *)(lVar1 + 0x58) = lVar1 + 0x58;
        *(undefined8 *)(lVar1 + 0x50) = 0xfffffffe0;
        *(long *)(lVar1 + 0x60) = lVar1 + 0x58;
        *(code **)(lVar1 + 0x68) = FUN_ffffff80083210e8;
        *(undefined4 *)(lVar1 + 0x70) = 0;
        FUN_ffffff800806d8e8(lVar1 + 0x78,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008acd080);
        FUN_ffffff8008071340
                  (_DAT_ffffff8008acd028 + 0x90,s__nfcr_>mutex_ffffff80087b1668,
                   &DAT_ffffff8008acd080);
        iVar2 = 0;
      }
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b15f0,s_sunxi_efuse_init_ffffff80086de008,iVar2);
  }
  return iVar2;
}

