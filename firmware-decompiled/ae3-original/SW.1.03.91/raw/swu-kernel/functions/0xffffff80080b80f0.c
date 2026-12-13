// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080b80f0
// address: 0xffffff80080b80f0
// body: available
// range: 0xffffff80080b80f0-0xffffff80080b813b inclusive
// range: 0xffffff80080b8140-0xffffff80080b81b3 inclusive
// range: 0xffffff80080b81b8-0xffffff80080b81c3 inclusive
// range: 0xffffff80080b81c8-0xffffff80080b81e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080b80f0(undefined8 param_1,char *param_2)

{
  undefined *puVar1;
  char cVar2;
  code *pcVar3;
  long lVar4;
  char *pcVar5;
  
  FUN_ffffff8008014090();
  cVar2 = *param_2;
  pcVar5 = param_2;
  do {
    if (cVar2 == '\0') {
      return 0;
    }
    while( true ) {
      if ((*(long *)(pcVar5 + 0x58) != 0) || (*(long *)(pcVar5 + 0x70) != 0)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080b815c);
        (*pcVar3)();
      }
      puVar1 = &DAT_ffffff80089d7c28;
      if (*(long *)(pcVar5 + 0xa0) == 0) {
        puVar1 = &DAT_ffffff80089d7c88;
      }
      if ((*(ulong *)(pcVar5 + 0x48) & 0xffffffffffffefff) == 0) break;
      lVar4 = FUN_ffffff800811e8e0(puVar1,0x60,0x24000c0);
      if (lVar4 == 0) {
        FUN_ffffff80080b7498(param_2);
        return 0xfffffff4;
      }
      *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(pcVar5 + 0x48);
      *(undefined8 *)(pcVar5 + 0x58) = param_1;
      *(long *)(pcVar5 + 0x70) = lVar4;
      pcVar5 = pcVar5 + 0xd8;
      if (*pcVar5 == '\0') {
        return 0;
      }
    }
    *(undefined8 *)(pcVar5 + 0x58) = param_1;
    *(undefined **)(pcVar5 + 0x70) = puVar1;
    pcVar5 = pcVar5 + 0xd8;
    cVar2 = *pcVar5;
  } while( true );
}

