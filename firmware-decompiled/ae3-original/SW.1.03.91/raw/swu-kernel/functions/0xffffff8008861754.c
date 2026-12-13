// 功能：功能未能确认；函数体调用了 FUN_ffffff8008021038、FUN_ffffff8008021260。
// rea decompile_all
// name: FUN_ffffff8008861754
// address: 0xffffff8008861754
// body: available
// range: 0xffffff8008861754-0xffffff8008861947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008861754(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008021038();
  FUN_ffffff8008021260(&PTR_FUN_ffffff80089e0188);
  FUN_ffffff8008021198();
  iVar1 = -1;
  do {
    iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1));
  } while (iVar1 < DAT_ffffff80089bda00);
  iVar1 = -1;
  FUN_ffffff8008021cd8();
  while( true ) {
    iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1));
    if (DAT_ffffff80089bda00 <= iVar1) break;
    *(undefined8 *)(&DAT_ffffff8008981180 + (&DAT_ffffff80089be8c8)[iVar1]) = 0xfffffffe0;
    lVar2 = (&DAT_ffffff80089be8c8)[iVar1];
    *(undefined **)(&DAT_ffffff8008981188 + lVar2) = &DAT_ffffff8008981188 + lVar2;
    *(undefined **)(&DAT_ffffff8008981190 + lVar2) = &DAT_ffffff8008981188 + lVar2;
    *(code **)(&DAT_ffffff8008981198 + (&DAT_ffffff80089be8c8)[iVar1]) = FUN_ffffff8008121868;
    FUN_ffffff80080921b8((&DAT_ffffff80089be8c8)[iVar1] + -0x7ff767ee60,0x280000);
    lVar2 = (&DAT_ffffff80089be8c8)[iVar1];
    *(code **)(&DAT_ffffff80089811b8 + lVar2) = FUN_ffffff800803c040;
    *(undefined **)(&DAT_ffffff80089811c0 + lVar2) = &DAT_ffffff8008981180 + lVar2;
  }
  _DAT_ffffff8008ab1200 = FUN_ffffff800803f7d8(s_vmstat_ffffff8008793dc8,0xc,0,0,0);
  uVar3 = FUN_ffffff800808ffb8((long)DAT_ffffff80089be860);
  FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,&DAT_ffffff80089e0128,uVar3);
  FUN_ffffff8008021060();
  FUN_ffffff80081cbe88(s_buddyinfo_ffffff8008793dd0,0x124,0,&DAT_ffffff80086a7158,0);
  FUN_ffffff80081cbe88(s_pagetypeinfo_ffffff8008793de0,0x124,0,&DAT_ffffff80086a7248,0);
  FUN_ffffff80081cbe88(s_vmstat_ffffff8008793dc8,0x124,0,&DAT_ffffff80086a7338,0);
  FUN_ffffff80081cbe88(s_zoneinfo_ffffff8008793df0,0x124,0,&DAT_ffffff80086a7428,0);
  return 0;
}

