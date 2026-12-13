// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083886d0
// address: 0xffffff80083886d0
// body: available
// range: 0xffffff80083886d0-0xffffff800838875f inclusive
// range: 0xffffff8008388768-0xffffff80083887db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80083886d0(long param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  cVar1 = DAT_ffffff80089bf6a0;
  *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
  if (cVar1 != '\0') {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 1;
  }
  if ((*(byte *)(param_1 + 0xb0) & 1) == 0) {
    if ((*(code **)(param_1 + 0x40) == FUN_ffffff8008388eb8) &&
       (param_1 == *(long *)(param_1 + 0x48))) {
      FUN_ffffff80080760b8();
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 1;
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
      uVar4 = FUN_ffffff8008099b58();
      *(undefined8 *)(param_1 + 0x70) = uVar4;
      if ((*(byte *)(param_1 + 0xb0) >> 1 & 1) != 0) {
        *(undefined8 *)(param_1 + 0x78) = uVar4;
      }
      Hint_Prefetch(0xffffff8008ad0138,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008ad0138,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ad0138 = _DAT_ffffff8008ad0138 + 1;
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      return;
    }
    if (DAT_ffffff8008a8b690 == '\0') {
      DAT_ffffff8008a8b690 = 1;
      FUN_ffffff80080fcfec(s_unregistered_wakeup_source_ffffff80087b97f8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008388760);
      (*pcVar3)();
    }
  }
  return;
}

