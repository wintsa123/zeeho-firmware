// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800813d5d8
// address: 0xffffff800813d5d8
// body: available
// range: 0xffffff800813d5d8-0xffffff800813d6c3 inclusive
// range: 0xffffff800813d6c8-0xffffff800813d767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800813d5d8(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x88) == 0) {
    lVar8 = *(long *)(param_1 + 0x40);
    plVar4 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab13c0,0x24000c0);
    if (plVar4 == (long *)0x0) {
      return 0xfffffff4;
    }
    plVar5 = (long *)FUN_ffffff8008138020(param_1);
    if (plVar5 == (long *)0x0) {
      plVar6 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab13b8,0x24000c0);
      if (plVar6 == (long *)0x0) {
        FUN_ffffff80081518f0(_DAT_ffffff8008ab13c0,plVar4);
        return 0xfffffff4;
      }
      *plVar6 = (long)plVar6;
      *(undefined4 *)(plVar6 + 6) = 1;
      *(undefined4 *)((long)plVar6 + 0x34) = 1;
      plVar6[7] = (long)plVar6;
      plVar5 = plVar6;
      plVar9 = plVar6;
    }
    else {
      plVar6 = (long *)*plVar5;
      plVar9 = (long *)0x0;
    }
    lVar8 = lVar8 + 100;
    FUN_ffffff8008681dc8(plVar6 + 1);
    FUN_ffffff8008683b40(lVar8);
    if (*(long *)(param_1 + 0x88) == 0) {
      lVar7 = *(long *)(param_1 + 0x78);
      *(long **)(param_1 + 0x88) = plVar5;
      *plVar4 = param_1;
      plVar4[1] = (long)plVar5;
      *(long **)(lVar7 + 8) = plVar4 + 2;
      *(long **)(param_1 + 0x78) = plVar4 + 2;
      plVar4[2] = lVar7;
      plVar4[3] = param_1 + 0x78;
      FUN_ffffff800812ce88(plVar4,plVar5 + 8);
      *(int *)((long)plVar5 + 0x34) = *(int *)((long)plVar5 + 0x34) + 1;
      FUN_ffffff8008683fb8(lVar8);
      FUN_ffffff8008071a58(*plVar5 + 8);
      return 0;
    }
    FUN_ffffff8008683fb8(lVar8);
    FUN_ffffff8008071a58(*plVar5 + 8);
    if (plVar9 != (long *)0x0) {
      plVar5 = plVar9 + 6;
      Hint_Prefetch(plVar5,2,0,1);
      do {
        iVar3 = (int)*plVar5 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar2) {
          *(int *)plVar5 = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 == 0) {
        FUN_ffffff800813d520(plVar9);
      }
    }
    FUN_ffffff80081518f0(_DAT_ffffff8008ab13c0,plVar4);
  }
  return 0;
}

