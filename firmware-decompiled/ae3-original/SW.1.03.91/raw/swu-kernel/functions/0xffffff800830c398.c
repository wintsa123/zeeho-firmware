// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800830c398
// address: 0xffffff800830c398
// body: available
// range: 0xffffff800830c398-0xffffff800830c48b inclusive
// range: 0xffffff800830c490-0xffffff800830c4b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800830c398(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return 0xfffffffffffffffe;
  }
  do {
    if (param_3 == 0) {
      iVar1 = 0;
LAB_ffffff800830c43c:
      iVar2 = FUN_ffffff800846e0c0
                        (param_1,s_clocks_ffffff80087a8bb0,s__clock_cells_ffffff80087a8ba0,iVar1,
                         auStack_50);
      uVar4 = (ulong)iVar2;
      if (iVar2 == 0) {
        uVar4 = FUN_ffffff80083124a0(auStack_50,param_2,param_3);
      }
      if (uVar4 < 0xfffffffffffff001) {
        return uVar4;
      }
      if (param_3 != 0) {
        if (uVar4 == 0xfffffffffffffdfb) {
          return 0xfffffffffffffdfb;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087afd08,*(undefined8 *)(param_1 + 0x18),param_3,iVar1);
        return uVar4;
      }
    }
    else {
      uVar4 = 0xffffffffffffffea;
      iVar1 = FUN_ffffff800846cae8(param_1,s_clock_names_ffffff80087afcf8,param_3);
      if (-1 < iVar1) goto LAB_ffffff800830c43c;
    }
    param_1 = *(long *)(param_1 + 0x40);
    if (param_1 == 0) {
      return uVar4;
    }
    lVar3 = FUN_ffffff800846b7b0(param_1,s_clock_ranges_ffffff80087afd30,0);
    if (lVar3 == 0) {
      return uVar4;
    }
  } while( true );
}

