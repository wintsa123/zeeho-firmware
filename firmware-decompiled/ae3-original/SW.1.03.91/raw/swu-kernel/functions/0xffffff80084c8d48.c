// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c8d48
// address: 0xffffff80084c8d48
// body: available
// range: 0xffffff80084c8d48-0xffffff80084c8db3 inclusive
// range: 0xffffff80084c8db8-0xffffff80084c8e9b inclusive
// range: 0xffffff80084c8ea0-0xffffff80084c8eb7 inclusive
// range: 0xffffff80084c8ebc-0xffffff80084c8ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c8d48(long param_1,long param_2,char param_3)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x738) = 0;
  lVar1 = lVar7 + 0x398;
  FUN_ffffff8008683ea0(lVar1);
  *(int *)(lVar7 + 0x39c) = *(int *)(lVar7 + 0x39c) + -1;
  *(undefined1 *)(param_2 + 0x110) = 0;
  if (*(long *)(param_2 + 0xd0) == 0) {
    if ((param_3 == '\0') || (*(char *)(lVar7 + 0x12) != '\n')) {
      FUN_ffffff80086842b0(lVar1);
      piVar2 = (int *)(param_2 + 0x80);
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
      if ((*(int *)(param_2 + 0x80) != 0) && (DAT_ffffff8008a8b6b0 == '\0')) {
        DAT_ffffff8008a8b6b0 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084c8eb8);
        (*pcVar6)();
      }
      (**(code **)(*(long *)(param_2 + 200) + 0x30))(param_2);
      if (*(long *)(param_2 + 0x60) != 0) {
        piVar2 = (int *)(*(long *)(param_2 + 0x60) + 0x80);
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
        if (iVar3 + -1 == 0) {
          FUN_ffffff80084c7930();
        }
      }
      FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0xd8));
      FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(param_2 + 200) + 8),param_2);
      return;
    }
    *(long *)(param_2 + 0xa8) = DAT_ffffff80089b6a80 + 15000;
    if (*(long *)(lVar7 + 0x388) == 0) {
      *(long *)(lVar7 + 0x388) = param_2;
    }
    else {
      *(long *)(*(long *)(lVar7 + 0x390) + 0x88) = param_2;
    }
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(long *)(lVar7 + 0x390) = param_2;
    *(int *)(lVar7 + 0x39c) = *(int *)(lVar7 + 0x39c) + 1;
  }
  FUN_ffffff80086842b0(lVar1);
  return;
}

