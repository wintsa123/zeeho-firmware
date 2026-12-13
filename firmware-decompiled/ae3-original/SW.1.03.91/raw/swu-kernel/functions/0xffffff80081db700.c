// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081db700
// address: 0xffffff80081db700
// body: available
// range: 0xffffff80081db700-0xffffff80081db79b inclusive
// range: 0xffffff80081db7a0-0xffffff80081db823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081db700(long param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar8 = *(long *)(param_1 + 0x78);
    FUN_ffffff8008681dc8(*(long *)(param_1 + 0x30) + 0xa0);
    plVar9 = (long *)(lVar8 + 0x18);
    plVar6 = (long *)*plVar9;
    if (plVar6 != plVar9) {
LAB_ffffff80081db74c:
      plVar7 = plVar6 + -1;
      if (plVar6[6] == 0) goto LAB_ffffff80081db768;
      uVar5 = FUN_ffffff80081db5f0(plVar7);
      iVar4 = FUN_ffffff8008270830(uVar5,param_2);
      if (iVar4 != 0) goto LAB_ffffff80081db768;
      FUN_ffffff8008683b40(0xffffff8008abc418);
      lVar8 = *plVar6;
      plVar9 = (long *)plVar6[1];
      *(long **)(lVar8 + 8) = plVar9;
      *plVar9 = lVar8;
      *plVar6 = (long)plVar6;
      plVar6[1] = (long)plVar6;
      FUN_ffffff8008683fb8(0xffffff8008abc418);
      FUN_ffffff80081db668(plVar7,param_1);
      if ((int)*plVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081db824);
        (*pcVar3)();
      }
      Hint_Prefetch(plVar7,2,0,1);
      do {
        iVar4 = (int)*plVar7 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *(int *)plVar7 = iVar4;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar4 == 0) && ((*(uint *)(plVar6 + 7) & 1) == 0)) {
        FUN_ffffff8008151e68(plVar6[9]);
        FUN_ffffff80081518f0(_DAT_ffffff8008abc420,plVar7);
      }
    }
LAB_ffffff80081db77c:
    FUN_ffffff8008071a58(*(long *)(param_1 + 0x30) + 0xa0);
  }
  return;
LAB_ffffff80081db768:
  plVar6 = (long *)*plVar6;
  if (plVar6 == plVar9) goto LAB_ffffff80081db77c;
  goto LAB_ffffff80081db74c;
}

