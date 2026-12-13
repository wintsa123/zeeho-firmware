// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080fc048
// address: 0xffffff80080fc048
// body: available
// range: 0xffffff80080fc048-0xffffff80080fc0fb inclusive
// range: 0xffffff80080fc100-0xffffff80080fc11b inclusive
// range: 0xffffff80080fc120-0xffffff80080fc15b inclusive
// range: 0xffffff80080fc160-0xffffff80080fc17b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080fc048(int *param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089bd888 == '\0') {
    FUN_ffffff80080fcfec
              (s__s_used_before_call_to_jump_labe_ffffff8008792038,
               s_static_key_slow_inc_ffffff80086a5ba8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080fc11c);
    (*pcVar3)();
  }
  iVar5 = *param_1;
  if (0 < iVar5) {
    Hint_Prefetch(param_1,2,0,1);
    do {
      iVar4 = *param_1;
      if (*param_1 != iVar5) goto LAB_ffffff80080fc0a4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = iVar5 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    iVar4 = iVar5;
LAB_ffffff80080fc0a4:
    if (iVar5 == iVar4) {
      return;
    }
    while (0 < iVar4) {
      Hint_Prefetch(param_1,2,0,1);
      do {
        iVar5 = *param_1;
        if (*param_1 != iVar4) goto LAB_ffffff80080fc0f0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = iVar4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      iVar5 = iVar4;
LAB_ffffff80080fc0f0:
      if (iVar5 == iVar4) {
        return;
      }
      iVar4 = iVar5;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff80089dca18);
  if (*param_1 == 0) {
    *param_1 = -1;
    FUN_ffffff80080fbae0(param_1);
    *param_1 = 1;
  }
  else {
    Hint_Prefetch(param_1,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = *param_1 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  FUN_ffffff8008681908(&DAT_ffffff80089dca18);
  return;
}

