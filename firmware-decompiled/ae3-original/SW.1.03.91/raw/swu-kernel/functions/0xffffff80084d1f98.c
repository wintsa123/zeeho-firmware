// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084d1f98
// address: 0xffffff80084d1f98
// body: available
// range: 0xffffff80084d1f98-0xffffff80084d2033 inclusive
// range: 0xffffff80084d2038-0xffffff80084d2043 inclusive
// range: 0xffffff80084d2048-0xffffff80084d205b inclusive
// range: 0xffffff80084d2060-0xffffff80084d206b inclusive
// range: 0xffffff80084d2070-0xffffff80084d20b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084d1f98(long param_1,long param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0xd4) == 1) {
    DataMemoryBarrier(2,1);
  }
  else {
    piVar1 = (int *)(param_2 + 0xd4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 != 0) {
      if (*(int *)(param_1 + 0x250) < 0) {
        return;
      }
      param_3 = *(int *)(param_1 + 0x250) - param_3;
      if (param_3 < 0) {
        param_3 = 0;
      }
      *(int *)(param_1 + 0x250) = param_3;
      return;
    }
  }
  cVar5 = FUN_ffffff80084c6a30(param_1);
  if (-1 < *(int *)(param_1 + 0x250)) {
    param_3 = *(int *)(param_1 + 0x250) - param_3;
    if (param_3 < 0) {
      param_3 = 0;
    }
    *(int *)(param_1 + 0x250) = param_3;
  }
  if (*(code **)(param_2 + 0x60) == (code *)0x0) {
    if (*(long *)(param_2 + 0x18) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084d206c);
      (*pcVar4)();
    }
  }
  else {
    (**(code **)(param_2 + 0x60))(param_2);
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x60) = 0;
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0x1000 < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1,*(int *)(param_1 + 0xd8) + -1);
  }
  if (cVar5 == '\0') {
    FUN_ffffff80086842b0(param_1 + 0x88);
  }
  else {
    FUN_ffffff80084c63a8(param_1);
  }
  FUN_ffffff80084c9e18(param_2);
  return;
}

