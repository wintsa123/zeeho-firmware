// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082993b8
// address: 0xffffff80082993b8
// body: available
// range: 0xffffff80082993b8-0xffffff800829949b inclusive
// range: 0xffffff80082994a0-0xffffff80082994bf inclusive
// range: 0xffffff80082994c4-0xffffff80082994cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082993b8(void)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  auVar9 = FUN_ffffff8008299380();
  piVar7 = auVar9._0_8_;
  lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
  if (lVar8 == 0) {
    iVar6 = -0xc;
  }
  else {
    *(code **)(lVar8 + 0x28) = FUN_ffffff8008299348;
    *(code **)(lVar8 + 0x30) = FUN_ffffff8008299118;
    *(int **)(lVar8 + 0x38) = piVar7;
    Hint_Prefetch(piVar7,2,0,1);
    do {
      iVar6 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + 1 < 2) goto LAB_ffffff80082994a8;
    while( true ) {
      uVar1 = *(ushort *)((long)piVar7 + 6);
      if (uVar1 < *(ushort *)(piVar7 + 1)) break;
      FUN_ffffff8008299380();
LAB_ffffff80082994a8:
      if (DAT_ffffff8008a8b670 == '\0') {
        DAT_ffffff8008a8b670 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80082994c0);
        (*pcVar4)();
      }
    }
    *(ushort *)((long)piVar7 + 6) = uVar1 + 1;
    *(long *)(*(long *)(piVar7 + 2) + (ulong)uVar1 * 8) = lVar8;
    *(ushort *)(lVar8 + 0x40) = uVar1;
    iVar5 = FUN_ffffff800807cef8(auVar9._8_8_ & 0xffffffff,lVar8);
    iVar6 = 0;
    if (iVar5 != 0) {
      FUN_ffffff80082990d8(*(undefined8 *)(lVar8 + 0x38));
      FUN_ffffff8008151e68(lVar8);
      iVar6 = iVar5;
    }
  }
  return iVar6;
}

