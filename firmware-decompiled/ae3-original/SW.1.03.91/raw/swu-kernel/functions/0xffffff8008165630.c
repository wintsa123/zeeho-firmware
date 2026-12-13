// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008165630
// address: 0xffffff8008165630
// body: available
// range: 0xffffff8008165630-0xffffff80081657db inclusive
// range: 0xffffff80081657e0-0xffffff80081657ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008165630(void)

{
  ulong *puVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  piVar7 = *(int **)(*(long *)(lVar5 + 0x5c0) + 0x50);
  Hint_Prefetch(piVar7,2,0,1);
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar3) {
      *piVar7 = *piVar7 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x25080c0,0x90);
  if (lVar5 != 0) {
    if ((DAT_ffffff80089e7260 < 0x10000) && (cVar4 = FUN_ffffff800802b418(0x18), cVar4 == '\0')) {
      uVar9 = (ulong)(DAT_ffffff80089e7260 >> 0xc);
    }
    else {
      uVar9 = 0x10;
    }
    puVar1 = (ulong *)(piVar7 + 0xc);
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar8 = *puVar1 + uVar9;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = uVar8;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if ((DAT_ffffff80089e7268 != 0 && DAT_ffffff80089e7268 < uVar8) &&
       (cVar4 = FUN_ffffff8008164b40(), cVar4 != '\0')) {
      puVar1 = (ulong *)(piVar7 + 0xc);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar8 = *puVar1 + (1 - uVar9);
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = uVar8;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      uVar9 = 1;
    }
    if ((uVar8 <= _DAT_ffffff8008ab5a30 || _DAT_ffffff8008ab5a30 == 0) ||
       (cVar4 = FUN_ffffff8008164b40(), cVar4 == '\0')) {
      lVar6 = FUN_ffffff8008150d68(uVar9 * 0x28,0x25080c0);
      *(long *)(lVar5 + 0x80) = lVar6;
      if (lVar6 != 0) {
        FUN_ffffff800806d8e8(lVar5 + 0x28,s__pipe_>wait_ffffff80087981f8,0xffffff8008ab5a38);
        *(int *)(lVar5 + 0x48) = (int)uVar9;
        *(int **)(lVar5 + 0x88) = piVar7;
        *(undefined4 *)(lVar5 + 0x5c) = 1;
        *(undefined4 *)(lVar5 + 0x60) = 1;
        FUN_ffffff8008071340(lVar5,s__pipe_>mutex_ffffff8008798208,0xffffff8008ab5a38);
        return lVar5;
      }
    }
    plVar2 = (long *)(piVar7 + 0xc);
    Hint_Prefetch(plVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar3) {
        *plVar2 = *plVar2 - uVar9;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    FUN_ffffff8008151e68(lVar5);
  }
  FUN_ffffff800802dbd0(piVar7);
  return 0;
}

