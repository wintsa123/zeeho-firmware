// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008594e58
// address: 0xffffff8008594e58
// body: available
// range: 0xffffff8008594e58-0xffffff8008594fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008594e58(long param_1,char param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  
  lVar3 = param_1 + 0x1580;
  uVar12 = 0;
  FUN_ffffff8008014090();
  iVar11 = 0;
  iVar7 = -3;
  FUN_ffffff8008683ea0(lVar3);
  lVar8 = *(long *)(param_1 + 0x1210);
  do {
    while (plVar9 = *(long **)(lVar8 + (-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3)),
          plVar9 != (long *)0x0) {
      while( true ) {
        plVar10 = plVar9 + -1;
        if (plVar10 == (long *)0x0) goto LAB_ffffff8008594ee8;
        if (((int)plVar9[0x2e] == 0) &&
           ((cVar4 = *(char *)((long)plVar9 + 0x4c), param_2 == cVar4 || param_2 == '\0' ||
            ((param_2 == -1 && ((byte)(cVar4 - 0x32U) < 2 || cVar4 == 'l')))))) break;
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_ffffff8008594ee8;
      }
      plVar2 = plVar9 + 6;
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *(int *)plVar2 = (int)*plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff80086842b0(lVar3);
      iVar7 = FUN_ffffff8008594bb8(plVar10);
      plVar9 = plVar9 + 6;
      Hint_Prefetch(plVar9,2,0,1);
      do {
        iVar6 = (int)*plVar9 + -1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar5) {
          *(int *)plVar9 = iVar6;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 == 0) {
        FUN_ffffff80085949e8(plVar10);
      }
      if (iVar7 == 0) {
        iVar11 = iVar11 + 1;
      }
      FUN_ffffff8008683ea0(lVar3);
      lVar8 = *(long *)(param_1 + 0x1210);
    }
LAB_ffffff8008594ee8:
    uVar1 = (int)uVar12 + 1;
    uVar12 = (ulong)uVar1;
    if (*(uint *)(param_1 + 0x1228) < uVar1) {
      if (iVar11 != 0) {
        iVar7 = 0;
      }
      FUN_ffffff80086842b0(lVar3);
      return iVar7;
    }
  } while( true );
}

