// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80083c9ab8
// address: 0xffffff80083c9ab8
// body: available
// range: 0xffffff80083c9ab8-0xffffff80083c9b1b inclusive
// range: 0xffffff80083c9b20-0xffffff80083c9bb3 inclusive
// range: 0xffffff80083c9bb8-0xffffff80083c9bd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083c9ab8(long param_1,long param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(&DAT_ffffff80087c2ac0,param_3,*(undefined8 *)(param_1 + 0x38));
  if (0 < param_3) {
    lVar4 = 0;
    iVar5 = 0;
    do {
      iVar2 = iVar5 + 1;
      uVar3 = FUN_ffffff80083c8f70(param_1,param_2,iVar5,lVar4);
      if (0xfffffffffffff000 < uVar3) {
        FUN_ffffff80083c99c8(param_1);
        return uVar3 & 0xffffffff;
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a58f50);
      lVar4 = DAT_ffffff8008a58f78;
      plVar1 = (long *)(DAT_ffffff8008a58f78 + 8);
      DAT_ffffff8008a58f78 = uVar3 + 0x460;
      *plVar1 = uVar3 + 0x460;
      *(long *)(uVar3 + 0x460) = lVar4;
      *(long **)(uVar3 + 0x468) = &DAT_ffffff8008a58f78;
      FUN_ffffff8008681908(&DAT_ffffff8008a58f50);
      FUN_ffffff80083c6208(uVar3);
      FUN_ffffff80083c9620(uVar3);
      lVar4 = *(long *)(uVar3 + 0x458) + *(long *)(uVar3 + 8);
      param_2 = param_2 + 0x20;
      iVar5 = iVar2;
    } while (param_3 != iVar2);
  }
  return 0;
}

