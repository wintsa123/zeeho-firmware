// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ed888
// address: 0xffffff80084ed888
// body: available
// range: 0xffffff80084ed888-0xffffff80084eda73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80084ed888(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  long *plVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  iVar9 = *(int *)(param_1 + 8);
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar5 = tpidr_el1;
  plVar10 = (long *)(*(long *)(param_1 + 0x1c0) + 0x20 + lVar5);
  do {
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar6) {
      *plVar10 = *plVar10 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar8 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  plVar10 = *(long **)(param_1 + 0x1c8);
  uVar7 = (**(code **)(param_1 + 0x10))(param_3,0,(long)plVar10 + 0xc);
  plVar10 = *(long **)(*plVar10 + (ulong)(uVar7 >> (ulong)(0x20U - (int)plVar10[1] & 0x1f)) * 8);
  if (plVar10 != (long *)0x0) {
    do {
      iVar8 = FUN_ffffff8008270110(plVar10 + 0x2a,param_3,(long)iVar9);
      if ((iVar8 == 0) && (param_2 == *(long *)(plVar10[0x29] + 0x498))) {
        iVar9 = *(int *)((long)plVar10 + 0x2c);
        if (iVar9 == 0) goto LAB_ffffff80084eda20;
        piVar1 = (int *)((long)plVar10 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff80084ed9bc;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  goto LAB_ffffff80084ed970;
LAB_ffffff80084eda20:
  plVar10 = (long *)0x0;
  goto LAB_ffffff80084eda24;
  while( true ) {
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar9 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_ffffff80084ed9bc:
    iVar8 = *piVar1;
    if (*piVar1 != iVar9) goto LAB_ffffff80084ed9d8;
  }
  DataMemoryBarrier(2,3);
  iVar8 = iVar9;
LAB_ffffff80084ed9d8:
  if (iVar9 != iVar8) {
    do {
      if (iVar8 == 0) goto LAB_ffffff80084eda20;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        if (*piVar1 != iVar8) goto LAB_ffffff80084eda10;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar9 = iVar8;
LAB_ffffff80084eda10:
      bVar6 = iVar9 != iVar8;
      iVar8 = iVar9;
    } while (bVar6);
  }
LAB_ffffff80084eda24:
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar5 = tpidr_el1;
  plVar2 = (long *)(*(long *)(param_1 + 0x1c0) + 0x28 + lVar5);
  do {
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar6) {
      *plVar2 = *plVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar9 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff80084ed970:
  FUN_ffffff8008026538(0xffffff80084ed970,0x200);
  return plVar10;
}

