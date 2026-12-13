// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ec628
// address: 0xffffff80080ec628
// body: available
// range: 0xffffff80080ec628-0xffffff80080ec6c3 inclusive
// range: 0xffffff80080ec6c8-0xffffff80080ec7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080ec628(long param_1,int param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  plVar1 = (long *)(param_1 + ((long)param_2 + 0xe4) * 8 + 8);
  while( true ) {
    uVar5 = daif;
    uVar6 = daif;
    daif = uVar6 | 0x80;
    *param_3 = uVar5;
    FUN_ffffff8008086b80();
    lVar11 = *plVar1;
    lVar2 = lVar11 + 8;
    if (lVar11 == 0) break;
    FUN_ffffff8008683b40(lVar2);
    lVar12 = *plVar1;
    if (lVar11 == lVar12) {
      if ((*(long *)(lVar12 + 0x98) == -1) || (iVar10 = *(int *)(lVar12 + 0x90), iVar10 == 0))
      goto LAB_ffffff80080ec754;
      piVar3 = (int *)(lVar12 + 0x90);
      Hint_Prefetch(piVar3,2,0,1);
      goto LAB_ffffff80080ec6f0;
    }
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008086d88();
    daif = *param_3;
  }
LAB_ffffff80080ec69c:
  FUN_ffffff8008086d88();
  daif = *param_3;
  return 0;
LAB_ffffff80080ec754:
  FUN_ffffff8008683fb8(lVar2);
  goto LAB_ffffff80080ec69c;
  while( true ) {
    cVar4 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar8) {
      *piVar3 = iVar10 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_ffffff80080ec6f0:
    iVar9 = *piVar3;
    if (*piVar3 != iVar10) goto LAB_ffffff80080ec70c;
  }
  DataMemoryBarrier(2,3);
  iVar9 = iVar10;
LAB_ffffff80080ec70c:
  if (iVar10 != iVar9) {
    do {
      if (iVar9 == 0) goto LAB_ffffff80080ec754;
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar10 = *piVar3;
        if (*piVar3 != iVar9) goto LAB_ffffff80080ec73c;
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = iVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar9;
LAB_ffffff80080ec73c:
      bVar8 = iVar9 != iVar10;
      iVar9 = iVar10;
    } while (bVar8);
  }
  if ((param_1 != *(long *)(lVar12 + 0x98)) && (DAT_ffffff8008a8b5b3 == '\0')) {
    DAT_ffffff8008a8b5b3 = 1;
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080ec7a4);
    (*pcVar7)();
  }
  FUN_ffffff8008086d88();
  return lVar12;
}

