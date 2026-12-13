// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ccbe0
// address: 0xffffff80085ccbe0
// body: available
// range: 0xffffff80085ccbe0-0xffffff80085ccd03 inclusive
// range: 0xffffff80085ccd08-0xffffff80085ccd13 inclusive
// range: 0xffffff80085ccd18-0xffffff80085ccd43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085ccbe0(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if (1 < (byte)((*(byte *)(param_1 + 0x88) & 7) - 1)) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (uVar4 < 0x10) {
    if (*(uint *)(param_1 + 0x78) < 0x10) {
      return 0xffffffea;
    }
    lVar6 = FUN_ffffff80084cd3d0(param_1,0x10 - uVar4);
    if (lVar6 == 0) {
      return 0xffffffea;
    }
  }
  lVar6 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  uVar4 = FUN_ffffff80085ddc70(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8);
  if (((uVar4 & 0xffff) != 0) && ((uVar4 >> 5 & 1) == 0)) {
    return 0xffffffea;
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
  if (lVar7 == 0) {
    return 0xffffffed;
  }
  FUN_ffffff8008683f08(lVar7 + 0xe8);
  plVar8 = *(long **)(lVar7 + 0x18);
  if (plVar8 != (long *)0x0) {
    do {
      if (*(long *)(lVar6 + 8) == *plVar8 && *(long *)(lVar6 + 0x10) == plVar8[1]) {
        FUN_ffffff8008683b40((long)plVar8 + 0x84);
        iVar5 = FUN_ffffff80080919a8(plVar8 + 9);
        if (iVar5 != 0) {
          plVar1 = plVar8 + 0x10;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *(int *)plVar1 = (int)*plVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        *(uint *)(plVar8 + 0xf) = *(uint *)(plVar8 + 0xf) & 0xfffffffc;
        FUN_ffffff8008683fb8((long)plVar8 + 0x84);
        break;
      }
      plVar8 = (long *)plVar8[3];
    } while (plVar8 != (long *)0x0);
  }
  FUN_ffffff80086842f0(lVar7 + 0xe8);
  return 0;
}

