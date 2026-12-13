// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800833d0a0
// address: 0xffffff800833d0a0
// body: available
// range: 0xffffff800833d0a0-0xffffff800833d293 inclusive
// range: 0xffffff800833d298-0xffffff800833d2c3 inclusive
// range: 0xffffff800833d2c8-0xffffff800833d31f inclusive
// range: 0xffffff800833d328-0xffffff800833d33f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800833d0a0(long param_1,long param_2,char param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0x3a) != 1) {
    return 0xfffffffb;
  }
  iVar3 = *(int *)(param_2 + 0x20);
  lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x168);
  lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x168);
  if ((lVar7 != 0 && lVar8 != 0) &&
     (cVar6 = FUN_ffffff80080abf30(*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x10)), cVar6 != '\0'
     )) {
    lVar9 = FUN_ffffff80083337f8(*(undefined8 *)(param_1 + 0x78),iVar3);
    if (lVar9 != 0) {
      FUN_ffffff800833c310();
      if (param_3 == '\0') {
        *(undefined4 *)(param_2 + 0x184) = 0;
        *(undefined8 *)(param_2 + 0x15c) = 0;
        *(undefined8 *)(param_2 + 0x164) = 0;
        *(undefined8 *)(param_2 + 0x16c) = 0;
        *(undefined8 *)(param_2 + 0x174) = 0;
        *(undefined8 *)(param_2 + 0x17c) = 0;
        uVar2 = *(undefined8 *)(param_1 + 0x44);
        *(undefined8 *)(param_2 + 0x130) = *(undefined8 *)(param_1 + 0x3c);
        *(undefined8 *)(param_2 + 0x138) = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x54);
        *(undefined8 *)(param_2 + 0x140) = *(undefined8 *)(param_1 + 0x4c);
        *(undefined8 *)(param_2 + 0x148) = uVar2;
        *(undefined8 *)(param_2 + 0x150) = *(undefined8 *)(param_1 + 0x5c);
        *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_1 + 100);
        *(undefined8 *)(lVar9 + 0x15c) = 0;
        *(undefined8 *)(lVar9 + 0x164) = 0;
        *(undefined8 *)(lVar9 + 0x16c) = 0;
        *(undefined8 *)(lVar9 + 0x174) = 0;
        *(undefined8 *)(lVar9 + 0x17c) = 0;
        *(undefined4 *)(lVar9 + 0x184) = 0;
        lVar10 = *(long *)(param_1 + 0x78);
        uVar2 = *(undefined8 *)(lVar10 + 0x44);
        *(undefined8 *)(lVar9 + 0x130) = *(undefined8 *)(lVar10 + 0x3c);
        *(undefined8 *)(lVar9 + 0x138) = uVar2;
        uVar2 = *(undefined8 *)(lVar10 + 0x54);
        *(undefined8 *)(lVar9 + 0x140) = *(undefined8 *)(lVar10 + 0x4c);
        *(undefined8 *)(lVar9 + 0x148) = uVar2;
        *(undefined8 *)(lVar9 + 0x150) = *(undefined8 *)(lVar10 + 0x5c);
        *(undefined4 *)(lVar9 + 0x158) = *(undefined4 *)(lVar10 + 100);
      }
      else {
        FUN_ffffff800832fb30(param_2);
        FUN_ffffff800832fb30(lVar9);
        *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x80) + (long)iVar3 * 8) = lVar9;
        *(long *)(*(long *)(param_1 + 0x80) + (long)iVar3 * 8) = param_2;
      }
      piVar1 = (int *)(*(long *)(param_1 + 0x78) + 4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar3 + 1 < 2) && (DAT_ffffff8008a8b687 == '\0')) {
        DAT_ffffff8008a8b687 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800833d340);
        (*pcVar5)();
      }
      *(long *)(param_2 + 0x218) = lVar9;
      *(long *)(lVar9 + 0x218) = param_2;
      FUN_ffffff800833b2e8(lVar7);
      FUN_ffffff800833b2e8(lVar8);
      FUN_ffffff800833a778(lVar7,0x2000);
      FUN_ffffff800833a778(lVar8,0x2000);
      *(long *)(lVar9 + 0x2e0) = lVar7;
      *(long *)(param_2 + 0x2e0) = lVar8;
      *(long *)(*(long *)(lVar9 + 0x2e0) + 0x98) = lVar9;
      FUN_ffffff800833b170(*(undefined8 *)(lVar9 + 0x2e0));
      piVar1 = (int *)(param_1 + 4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar3 + 1 < 2) && (DAT_ffffff8008a8b687 == '\0')) {
        DAT_ffffff8008a8b687 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800833d320);
        (*pcVar5)();
      }
      *(int *)(param_2 + 0x1e8) = *(int *)(param_2 + 0x1e8) + 1;
      *(int *)(lVar9 + 0x1e8) = *(int *)(lVar9 + 0x1e8) + 1;
      return 0;
    }
    FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x10));
  }
  FUN_ffffff8008151e68(lVar7);
  FUN_ffffff8008151e68(lVar8);
  return 0xfffffff4;
}

