// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084c9f9c
// address: 0xffffff80084c9f9c
// body: available
// range: 0xffffff80084c9f9c-0xffffff80084ca027 inclusive
// range: 0xffffff80084ca0c0-0xffffff80084ca0db inclusive
// range: 0xffffff80084ca0e0-0xffffff80084ca113 inclusive
// range: 0xffffff80084ca118-0xffffff80084ca12f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c9f9c(long param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (param_2 == 0) {
      FUN_ffffff80084dc868(param_1,0);
    }
    else {
      if (*(int *)(param_1 + 0xd4) == 1) {
        DataMemoryBarrier(2,1);
      }
      else {
        piVar2 = (int *)(param_1 + 0xd4);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 != 0) {
          return;
        }
      }
      if ((*(byte *)(param_1 + 0x86) & 0xc) != 0) {
        FUN_ffffff80084c9dd8(param_1);
        FUN_ffffff80084c9510(param_1);
        return;
      }
      lVar6 = tpidr_el1;
      FUN_ffffff80084c9dd8(param_1);
      lVar7 = *(long *)(&DAT_ffffff8008982920 + lVar6);
      lVar1 = lVar7 + 1;
      *(long *)(&DAT_ffffff8008982920 + lVar6) = lVar1;
      *(long *)(&DAT_ffffff8008982908 + (lVar7 + 4) * 8 + lVar6) = param_1;
      Hint_Prefetch(param_1,2,0,0);
      if (lVar1 == 0x40) {
        FUN_ffffff8008151b68(DAT_ffffff80089bf858,0x40,lVar6 + -0x7ff767d6d8);
        *(undefined8 *)(&DAT_ffffff8008982920 + lVar6) = 0;
      }
    }
  }
  return;
}

