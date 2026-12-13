// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008519998
// address: 0xffffff8008519998
// body: available
// range: 0xffffff8008519998-0xffffff8008519c5b inclusive
// range: 0xffffff8008519c60-0xffffff8008519d2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008519998(long param_1,int *param_2,ulong param_3)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
LAB_ffffff80085199dc:
  do {
    while ((DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    uVar9 = (param_3 & 0xffffffff) * (ulong)DAT_ffffff80089c0be4 >> 0x20;
    for (puVar8 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar9 * 8); ((ulong)puVar8 & 1) == 0;
        puVar8 = (ulong *)*puVar8) {
      while (piVar5 = (int *)((long)puVar8 - ((ulong)*(byte *)((long)puVar8 + 0x37) * 0x38 + 0x10)),
            piVar5[0x22] - (int)DAT_ffffff80089b6a80 < 1) {
        FUN_ffffff8008518e70();
        puVar8 = (ulong *)*puVar8;
        if (((ulong)puVar8 & 1) != 0) goto LAB_ffffff8008519a68;
      }
      if ((((((((uint)*(undefined8 *)(piVar5 + 0x20) >> 9 & 1) == 0) && (*param_2 == (int)puVar8[2])
             ) && (param_2[1] == *(int *)((long)puVar8 + 0x14))) &&
           ((param_2[2] == (int)puVar8[3] && (param_2[3] == *(int *)((long)puVar8 + 0x1c))))) &&
          (param_2[4] == (int)puVar8[4])) &&
         ((((param_2[5] == *(int *)((long)puVar8 + 0x24) && (param_2[6] == (int)puVar8[5])) &&
           ((param_2[7] == *(int *)((long)puVar8 + 0x2c) &&
            (((param_2[8] == (int)puVar8[6] &&
              ((param_2[9] & 0xffffffU) == (*(uint *)((long)puVar8 + 0x34) & 0xffffff))) &&
             (((uint)*(undefined8 *)(piVar5 + 0x20) >> 3 & 1) != 0)))))) &&
          (param_1 == *(long *)(piVar5 + 0x24))))) {
        if (((puVar8 == (ulong *)0x0) || (((uint)*(undefined8 *)(piVar5 + 0x20) >> 9 & 1) != 0)) ||
           (iVar7 = *piVar5, iVar7 == 0)) goto LAB_ffffff8008519bfc;
        Hint_Prefetch(piVar5,2,0,1);
        goto LAB_ffffff8008519b98;
      }
    }
LAB_ffffff8008519a68:
    if (uVar9 == (ulong)puVar8 >> 1) {
LAB_ffffff8008519bfc:
      puVar8 = (ulong *)0x0;
LAB_ffffff8008519c00:
      FUN_ffffff8008086d88();
      return puVar8;
    }
    puVar3 = (undefined8 *)sp_el0;
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    lVar1 = tpidr_el1;
    piVar5 = (int *)(*(long *)(param_1 + 0x1070) + 0x2c + lVar1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = *piVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar7 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  } while( true );
  while( true ) {
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar4) {
      *piVar5 = iVar7 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_ffffff8008519b98:
    iVar6 = *piVar5;
    if (*piVar5 != iVar7) goto LAB_ffffff8008519bb4;
  }
  DataMemoryBarrier(2,3);
  iVar6 = iVar7;
LAB_ffffff8008519bb4:
  if (iVar7 != iVar6) {
    do {
      if (iVar6 == 0) goto LAB_ffffff8008519bfc;
      Hint_Prefetch(piVar5,2,0,1);
      do {
        iVar7 = *piVar5;
        if (*piVar5 != iVar6) goto LAB_ffffff8008519be4;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar4) {
          *piVar5 = iVar6 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar6;
LAB_ffffff8008519be4:
      bVar4 = iVar7 != iVar6;
      iVar6 = iVar7;
    } while (bVar4);
  }
  if ((((*param_2 == (int)puVar8[2]) && (param_2[1] == *(int *)((long)puVar8 + 0x14))) &&
      ((param_2[2] == (int)puVar8[3] &&
       (((param_2[3] == *(int *)((long)puVar8 + 0x1c) && (param_2[4] == (int)puVar8[4])) &&
        (param_2[5] == *(int *)((long)puVar8 + 0x24))))))) &&
     (((param_2[6] == (int)puVar8[5] && (param_2[7] == *(int *)((long)puVar8 + 0x2c))) &&
      ((param_2[8] == (int)puVar8[6] &&
       ((((param_2[9] & 0xffffffU) == (*(uint *)((long)puVar8 + 0x34) & 0xffffff) &&
         (lVar1 = (ulong)*(byte *)((long)puVar8 + 0x37) * 0x38 + 0x10,
         ((uint)*(undefined8 *)((long)puVar8 + (0x80 - lVar1)) >> 3 & 1) != 0)) &&
        (param_1 == *(long *)((long)puVar8 + (0x90 - lVar1)))))))))) goto LAB_ffffff8008519c00;
  if (piVar5 != (int *)0x0) {
    Hint_Prefetch(piVar5,2,0,1);
    do {
      iVar7 = *piVar5;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff8008515508();
    }
  }
  goto LAB_ffffff80085199dc;
}

