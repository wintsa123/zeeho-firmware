// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c7178
// address: 0xffffff80085c7178
// body: available
// range: 0xffffff80085c7178-0xffffff80085c725b inclusive
// range: 0xffffff80085c7260-0xffffff80085c72f3 inclusive
// range: 0xffffff80085c72f8-0xffffff80085c7313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c7178(long param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  byte local_3;
  undefined1 auStack_2 [2];
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x20);
  uVar8 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  lVar11 = *(long *)(lVar7 + 0x498);
  if (uVar8 < 0x28) {
    if (*(uint *)(param_1 + 0x78) < 0x28) goto LAB_ffffff80085c7280;
    lVar7 = FUN_ffffff80084cd3d0(param_1,0x28 - uVar8);
    if (lVar7 != 0) goto LAB_ffffff80085c71bc;
  }
  else {
LAB_ffffff80085c71bc:
    local_3 = *(byte *)(*(long *)(param_1 + 200) + 6);
    cVar5 = FUN_ffffff80085dddd0(local_3);
    if (cVar5 == '\0') {
      uVar8 = 0x30;
      iVar6 = 0x28;
    }
    else {
      iVar6 = FUN_ffffff80085dded8(param_1,0x28,&local_3,auStack_2);
      uVar8 = iVar6 + 8;
      if (iVar6 < 0) goto LAB_ffffff80085c727c;
    }
    uVar3 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if ((uVar8 <= uVar3) ||
       ((uVar8 <= *(uint *)(param_1 + 0x78) &&
        (lVar7 = FUN_ffffff80084cd3d0(param_1,uVar8 - uVar3), lVar7 != 0)))) {
      uVar9 = (ulong)local_3;
      if ((*(long *)(&DAT_ffffff80089c3ab8 + uVar9 * 8) != 0) &&
         (pcVar10 = *(code **)(*(long *)(&DAT_ffffff80089c3ab8 + uVar9 * 8) + 0x10),
         pcVar10 != (code *)0x0)) {
        (*pcVar10)(param_1,0,param_2,param_3,iVar6,param_4);
        uVar9 = (ulong)local_3;
      }
      FUN_ffffff80085c5688(param_1,uVar9,param_2,param_3,iVar6,param_4);
      return;
    }
  }
LAB_ffffff80085c727c:
  lVar7 = *(long *)(param_1 + 0x20);
LAB_ffffff80085c7280:
  if (*(long *)(lVar7 + 0x2f0) != 0) {
    plVar1 = (long *)(*(long *)(*(long *)(lVar7 + 0x2f0) + 0x1f8) + 0x10);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar2) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  lVar4 = tpidr_el1;
  lVar7 = *(long *)(lVar11 + 0x1d8) + 0x10;
  *(long *)(lVar7 + lVar4) = *(long *)(lVar7 + lVar4) + 1;
  return;
}

