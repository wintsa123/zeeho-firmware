// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085045e0
// address: 0xffffff80085045e0
// body: available
// range: 0xffffff80085045e0-0xffffff80085046e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085045e0(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0x98) + 8;
  FUN_ffffff8008683b40(lVar1);
  lVar2 = *(long *)(param_1 + 8);
  plVar7 = *(long **)(param_1 + 0x10);
  *(long **)(lVar2 + 8) = plVar7;
  *plVar7 = lVar2;
  *(undefined1 **)(param_1 + 0x10) = &DAT_dead000000000200;
  FUN_ffffff8008683fb8(lVar1);
  plVar10 = (long *)(param_1 + 0x80);
  plVar7 = (long *)*plVar10;
  plVar9 = (long *)*plVar7;
  while (bVar5 = plVar7 != plVar10, plVar8 = plVar7, plVar7 = plVar9, bVar5) {
    while( true ) {
      puVar6 = (undefined8 *)plVar8[1];
      plVar7[1] = (long)puVar6;
      *puVar6 = plVar7;
      plVar8[1] = (long)&DAT_dead000000000200;
      if (*(code **)(param_1 + 0x48) != (code *)0x0) {
        (**(code **)(param_1 + 0x48))(plVar8);
      }
      plVar9 = plVar8 + 9;
      Hint_Prefetch(plVar9,2,0,1);
      do {
        iVar4 = (int)*plVar9 + -1;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar5) {
          *(int *)plVar9 = iVar4;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 != 0) break;
      FUN_ffffff800808c418(plVar8 + 0x10,0x80);
      bVar5 = plVar7 == plVar10;
      plVar8 = plVar7;
      plVar7 = (long *)*plVar7;
      if (bVar5) goto LAB_ffffff80085046c4;
    }
    plVar9 = (long *)*plVar7;
  }
LAB_ffffff80085046c4:
  FUN_ffffff800808c418(param_1 + 0xa0,0xa0);
  return;
}

