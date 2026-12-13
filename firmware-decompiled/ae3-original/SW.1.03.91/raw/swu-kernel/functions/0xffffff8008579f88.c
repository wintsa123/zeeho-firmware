// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008579f88
// address: 0xffffff8008579f88
// body: available
// range: 0xffffff8008579f88-0xffffff800857a133 inclusive
// range: 0xffffff800857a138-0xffffff800857a1db inclusive
// range: 0xffffff800857a1e0-0xffffff800857a1e3 inclusive
// range: 0xffffff800857a1e8-0xffffff800857a26b inclusive
// range: 0xffffff800857a270-0xffffff800857a303 inclusive
// range: 0xffffff800857a308-0xffffff800857a30f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff8008579f88(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  int *piVar15;
  ulong *puVar16;
  uint *puVar17;
  long *local_10;
  undefined8 *puStack_8;
  
  FUN_ffffff8008014090();
  if ((*param_1 == 0) || (*param_1 < param_1[0x30])) {
LAB_ffffff800857a1b0:
    *param_3 = -0xc;
    return (undefined8 *)0x0;
  }
  piVar15 = (int *)param_1[3];
  puVar10 = (undefined8 *)FUN_ffffff8008150870(*(undefined8 *)(piVar15 + 8),0x2088020);
  if (puVar10 == (undefined8 *)0x0) goto LAB_ffffff800857a1b0;
  puVar10[0x15] = param_1;
  (**(code **)(piVar15 + 2))(puVar10,param_2);
  plVar1 = param_1 + 0x30;
  iVar3 = *piVar15;
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + (long)iVar3;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff80080921b8(puVar10 + 7,0,0,0);
  uVar13 = *(undefined8 *)(piVar15 + 6);
  *(undefined4 *)((long)puVar10 + 0x6c) = 3;
  lVar14 = DAT_ffffff80089b6a80;
  lVar6 = param_1[2];
  *(undefined2 *)(puVar10 + 0xd) = 0;
  *(undefined2 *)((long)puVar10 + 0x6a) = 0;
  puVar10[10] = uVar13;
  puVar10[0xb] = puVar10;
  FUN_ffffff8008092968(puVar10 + 7,(int)lVar6 + lVar14);
  if (param_1[0x1b] == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800857a1e4);
    (*pcVar7)();
  }
  puStack_8 = puVar10 + 1;
  uVar11 = *(ulong *)(piVar15 + 0xe);
  lVar6 = *(long *)(piVar15 + 0x10);
  pcVar7 = *(code **)(piVar15 + 0x1e);
  pcVar2 = *(code **)(piVar15 + 0x20);
  local_10 = param_1 + 0x10;
  FUN_ffffff8008086b80();
  puVar17 = (uint *)param_1[0x10];
  if (pcVar7 == (code *)0x0) {
    uVar8 = (*(code *)param_1[0x1a])
                      (((long)puVar10 - param_1[0x15]) + lVar6,(int)param_1[0x11],puVar17[2]);
    uVar8 = *puVar17 - 1 & uVar8 >> 5;
  }
  else {
    uVar12 = uVar11 & 0xffffffff;
    if (uVar11 == 0) {
      uVar12 = (ulong)*(uint *)(param_1 + 0x13);
    }
    uVar8 = (*pcVar7)((long)puVar10 - param_1[0x15],uVar12,puVar17[2]);
    uVar8 = *puVar17 - 1 & uVar8 >> 5;
  }
  lVar6 = *(long *)(puVar17 + 4) + (ulong)(uVar8 & puVar17[3]) * 4;
  FUN_ffffff8008683ea0(lVar6);
  if (*(long *)(puVar17 + 0xe) == 0) {
    uVar11 = (ulong)uVar8;
    iVar3 = *(int *)((long)param_1 + 0x8c);
    for (puVar16 = *(ulong **)(puVar17 + uVar11 * 2 + 0x20); ((ulong)puVar16 & 1) == 0;
        puVar16 = (ulong *)*puVar16) {
      if (pcVar2 == (code *)0x0) {
        lVar14 = param_1[0x15];
        iVar9 = FUN_ffffff8008270110((long)puVar16 + (local_10[4] - lVar14),puStack_8,local_10[3]);
        if (iVar9 == 0) goto LAB_ffffff800857a13c;
      }
      else {
        iVar9 = (*pcVar2)(&local_10,(long)puVar16 - param_1[0x15]);
        if (iVar9 == 0) {
          lVar14 = param_1[0x15];
LAB_ffffff800857a13c:
          lVar14 = (long)puVar16 - lVar14;
          goto LAB_ffffff800857a140;
        }
      }
      iVar3 = iVar3 + -1;
    }
    if (0 < iVar3) {
      if ((*(uint *)(param_1 + 0x16) == 0) ||
         (*(uint *)((long)param_1 + 0x13c) < *(uint *)(param_1 + 0x16))) {
        if ((*puVar17 < *(uint *)((long)param_1 + 0x13c)) &&
           (*(uint *)((long)param_1 + 0xb4) == 0 || *puVar17 < *(uint *)((long)param_1 + 0xb4)))
        goto LAB_ffffff800857a228;
        *puVar10 = *(undefined8 *)(puVar17 + uVar11 * 2 + 0x20);
        *(undefined8 **)(puVar17 + (uVar11 + 0x10) * 2) = puVar10;
        piVar15 = (int *)((long)param_1 + 0x13c);
        Hint_Prefetch(piVar15,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar5) {
            *piVar15 = *piVar15 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (((*puVar17 >> 2) * 3 < *(uint *)((long)param_1 + 0x13c)) &&
           (*(uint *)((long)param_1 + 0xb4) == 0 || *puVar17 < *(uint *)((long)param_1 + 0xb4))) {
          lVar14 = 0;
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + 0x1e);
        }
        else {
          lVar14 = 0;
        }
      }
      else {
        lVar14 = -7;
      }
LAB_ffffff800857a140:
      FUN_ffffff80086842b0(lVar6);
      FUN_ffffff8008086d88();
      goto LAB_ffffff800857a150;
    }
  }
LAB_ffffff800857a228:
  FUN_ffffff80086842b0(lVar6);
  FUN_ffffff8008086d88();
  lVar14 = FUN_ffffff8008288970(param_1 + 0x10,puVar10 + 1,puVar10);
LAB_ffffff800857a150:
  *param_3 = lVar14;
  if (lVar14 == 0) {
    return puVar10;
  }
  *(byte *)(puVar10 + 0x14) = *(byte *)(puVar10 + 0x14) | 4;
  FUN_ffffff8008579c60(puVar10);
  FUN_ffffff8008579e68(puVar10);
  return (undefined8 *)0x0;
}

