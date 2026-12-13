// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800859f2e0
// address: 0xffffff800859f2e0
// body: available
// range: 0xffffff800859f2e0-0xffffff800859f34b inclusive
// range: 0xffffff800859f350-0xffffff800859f3e3 inclusive
// range: 0xffffff800859f3e8-0xffffff800859f3eb inclusive
// range: 0xffffff800859f3f0-0xffffff800859f3f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800859f2e0(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  ushort *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  puVar5 = *(ushort **)(param_2 + 0x20);
  if (((((*puVar5 & 0xf000) == 0xc000) && ((*(uint *)(param_2 + 0x44) >> 0xe & 1) == 0)) &&
      (lVar8 = *(long *)(puVar5 + -8), lVar8 != 0)) &&
     ((*(int **)(puVar5 + -4) != (int *)0x0 && (**(int **)(puVar5 + -4) == 1)))) {
    FUN_ffffff8008683b40(0xffffff8008adb790);
    if (*(long *)(lVar8 + 0x328) == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f3ec);
      (*pcVar4)();
    }
    lVar1 = lVar8 + 0x318;
    if (lVar1 == *(long *)(lVar8 + 0x318)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f3f4);
      (*pcVar4)();
    }
    plVar7 = (long *)(lVar8 + 0x328);
    Hint_Prefetch(plVar7,2,0,1);
    do {
      lVar6 = *plVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *plVar7 = lVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar6 + -1 == 0) {
      lVar6 = *(long *)(lVar8 + 0x318);
      plVar7 = *(long **)(lVar8 + 800);
      *(long **)(lVar6 + 8) = plVar7;
      *plVar7 = lVar6;
      *(long *)(lVar8 + 0x318) = lVar1;
      *(long *)(lVar8 + 800) = lVar1;
    }
    _DAT_ffffff8008adb788 = _DAT_ffffff8008adb788 + -1;
  }
  else {
    FUN_ffffff8008683b40(0xffffff8008adb790);
  }
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  FUN_ffffff8008683fb8(0xffffff8008adb790);
  return;
}

