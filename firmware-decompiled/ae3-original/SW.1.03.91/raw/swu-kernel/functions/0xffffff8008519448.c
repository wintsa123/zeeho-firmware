// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008519448
// address: 0xffffff8008519448
// body: available
// range: 0xffffff8008519448-0xffffff80085195eb inclusive
// range: 0xffffff80085195f0-0xffffff800851966b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008519448
               (ulong param_1,code *param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
               )

{
  uint uVar1;
  long lVar2;
  undefined2 *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x1018) != 0) {
    iVar6 = -1;
    while (iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar6 + 1)),
          iVar6 < DAT_ffffff80089bda00) {
      lVar2 = *(long *)(param_1 + 0x1068) + (&DAT_ffffff80089be8c8)[iVar6];
      FUN_ffffff8008683ea0(lVar2);
      for (puVar7 = *(ulong **)(lVar2 + 8); ((ulong)puVar7 & 1) == 0; puVar7 = (ulong *)*puVar7) {
        FUN_ffffff800826f480(9,puVar7 + (ulong)*(byte *)((long)puVar7 + 0x37) * -7 + 0xe);
      }
      FUN_ffffff80086842b0(lVar2);
    }
    uVar9 = 0;
    FUN_ffffff80084de1f0();
    while ((uint)uVar9 < DAT_ffffff80089c0be4) {
      lVar2 = sp_el0;
      while( true ) {
        puVar3 = &DAT_ffffff80089bc800 + (uVar9 & 0x3ff) * 2;
        *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
        FUN_ffffff80085178f8(puVar3);
        if (((uint)uVar9 < DAT_ffffff80089c0be4) &&
           (puVar7 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar9 * 8), ((ulong)puVar7 & 1) == 0))
        break;
LAB_ffffff80085195ac:
        uVar1 = (uint)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        FUN_ffffff8008683fb8(puVar3);
        FUN_ffffff8008026538(0xffffff80085195ac,0x200);
        if (DAT_ffffff80089c0be4 <= uVar1) {
          return;
        }
      }
LAB_ffffff8008519590:
      if ((*(char *)((long)puVar7 + 0x37) != '\0') || (param_1 != puVar7[0x10])) {
LAB_ffffff80085195a4:
        puVar7 = (ulong *)*puVar7;
        if (((ulong)puVar7 & 1) != 0) goto LAB_ffffff80085195ac;
        goto LAB_ffffff8008519590;
      }
      puVar8 = puVar7 + -2;
      iVar6 = (*param_2)(puVar8,param_3);
      if (iVar6 == 0) goto LAB_ffffff80085195a4;
      Hint_Prefetch(puVar8,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar8,0x10);
        if (bVar5) {
          *(int *)puVar8 = (int)*puVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff8008683fb8(puVar3);
      FUN_ffffff8008026538(0xffffff8008519608,0x200);
      if (puVar8 == (ulong *)0x0) {
        return;
      }
      FUN_ffffff8008518e20(puVar8,param_4,param_5);
      Hint_Prefetch(puVar8,2,0,1);
      do {
        iVar6 = (int)*puVar8 + -1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar8,0x10);
        if (bVar5) {
          *(int *)puVar8 = iVar6;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 == 0) {
        FUN_ffffff8008515508(puVar8);
      }
    }
  }
  return;
}

