// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80080213e0
// address: 0xffffff80080213e0
// body: available
// range: 0xffffff80080213e0-0xffffff80080214ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080213e0(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = 0;
  uVar6 = 0;
  lVar8 = 0;
  FUN_ffffff8008681820(&DAT_ffffff80089cabe0);
  ppuVar4 = &PTR_DAT_ffffff80089c9c50;
  do {
    lVar5 = *(long *)((long)ppuVar4 + lVar7);
    uVar1 = uVar6;
    lVar2 = lVar7;
    while( true ) {
      lVar7 = lVar2 + 0x28;
      uVar6 = uVar1 + 1;
      if (lVar5 != 0) {
        iVar3 = FUN_ffffff800827cc18(param_3,s__3d___s_ffffff8008786f48,uVar1,lVar5);
        param_3 = param_3 + iVar3;
        lVar8 = lVar8 + iVar3;
      }
      if (uVar6 == 0x96) {
        FUN_ffffff8008681908(&DAT_ffffff80089cabe0);
        return lVar8;
      }
      ppuVar4 = (undefined **)&DAT_ffffff80089c84e0;
      if (0x2e < uVar6 && uVar6 != 0x5f) break;
      lVar5 = *(long *)((long)&PTR_PTR_ffffff80089c9c78 + lVar2);
      uVar1 = uVar6;
      lVar2 = lVar7;
    }
  } while( true );
}

