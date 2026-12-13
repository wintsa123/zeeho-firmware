// 功能：功能未能确认；函数体调用了 FUN_ffffff8008224840、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008399840
// address: 0xffffff8008399840
// body: available
// range: 0xffffff8008399840-0xffffff80083998a3 inclusive
// range: 0xffffff80083998a8-0xffffff800839993b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008399840(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x100) != 0) {
    FUN_ffffff8008224840();
    FUN_ffffff8008681820(param_1 + 0x130);
    FUN_ffffff8008398930(param_1);
    FUN_ffffff8008681908(param_1 + 0x130);
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x108));
    return;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a4aee0);
  plVar2 = (long *)*DAT_ffffff8008a4af08;
  plVar4 = DAT_ffffff8008a4af08;
  if ((long **)DAT_ffffff8008a4af08 != &DAT_ffffff8008a4af08) {
    do {
      plVar3 = plVar2;
      if (param_1 == plVar4[-2]) {
        lVar1 = *plVar4;
        plVar2 = (long *)plVar4[1];
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        *plVar4 = (long)&DAT_dead000000000100;
        plVar4[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar4 + -2);
      }
      plVar2 = (long *)*plVar3;
      plVar4 = plVar3;
    } while ((long **)plVar3 != &DAT_ffffff8008a4af08);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a4aee0);
  return;
}

