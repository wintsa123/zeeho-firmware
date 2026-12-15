// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0025bf40
// address: 0x25bf40
// body: available
// range: 0x25bf40-0x25c29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025bf40(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,
                  ulong param_5,long param_6)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 local_20;
  ulong local_18;
  long local_10;
  
  lVar9 = FUN_0025cde0();
  if (lVar9 == 0) {
    return 0;
  }
  lVar10 = FUN_0025cde0(param_1,param_3);
  if (lVar10 == 0) {
    return 0;
  }
  lVar11 = FUN_0025b280(lVar9,param_4,param_6);
  if (lVar11 == 0) {
    return 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x18));
  if (lVar9 == lVar10) {
    if ((long)param_5 < param_4 + param_6) {
      lVar11 = 0;
      if (param_4 < (long)(param_5 + param_6)) {
        uVar14 = FUN_002b8d80(param_1,2,0xf0);
        return uVar14;
      }
    }
    else {
      lVar11 = 0;
    }
  }
  else {
    if (*(long *)(lVar9 + 0x38) == 0) {
      uVar14 = FUN_002b8d80(param_1,6,2);
      return uVar14;
    }
    lVar11 = lVar9 + 0x40;
    iVar7 = FUN_002c1060(param_1,lVar11);
    if (iVar7 != 0) goto LAB_0025c204;
  }
  local_20 = 0;
  lVar12 = FUN_0025b280(lVar10,param_5,param_6);
  if (lVar12 == 0) {
    return 0;
  }
  if (param_6 == 0) {
    uVar8 = pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
    return (ulong)uVar8;
  }
  lVar1 = lVar10 + 0x40;
  iVar7 = FUN_002c1060(param_1,lVar1);
  if (iVar7 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
    uVar14 = FUN_002b8d80(param_1,6,1);
    return uVar14;
  }
  if (*(long *)(lVar10 + 0x38) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(lVar10 + 0x5e8);
  }
  bVar6 = (int)param_6 == iVar7;
  puVar4 = &local_18;
  if (bVar6) {
    puVar4 = (ulong *)0x0;
  }
  local_18 = param_5;
  local_10 = param_6;
  iVar7 = FUN_0025ffe0(param_1,lVar1,*(undefined8 *)(lVar12 + 0x78),bVar6,&local_20,puVar4);
  if (iVar7 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
    uVar14 = FUN_002b8dc0(param_1,iVar7);
    return uVar14;
  }
  puVar13 = *(undefined8 **)(lVar10 + 0x38);
  if (puVar13 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar13 + 1);
    do {
      iVar7 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)();
    }
  }
  *(undefined8 *)(lVar10 + 0x38) = local_20;
  *(ulong *)(lVar12 + 0xd8) = param_5;
  *(long *)(lVar12 + 0xe0) = param_6;
  piVar2 = (int *)(*(long *)(lVar12 + 0x70) + 0x780);
  *(undefined4 *)(lVar12 + 0xe8) = *(undefined4 *)(lVar12 + 0x10);
  do {
    iVar7 = *piVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = iVar7 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  *(int *)(lVar12 + 0x10) = iVar7 + 1;
  FUN_0025d760(lVar10);
  pthread_mutex_unlock((pthread_mutex_t *)(lVar12 + 0x18));
  local_18 = local_18 & 0xffffffffffffff00;
  puVar15 = *(undefined8 **)(lVar9 + 0x38);
  puVar13 = *(undefined8 **)(lVar10 + 0x38);
  lVar9 = FUN_00262ac0(param_1,0x50,FUN_0025fec0,0);
  if (lVar9 != 0) {
    iVar7 = FUN_00262c40(lVar11,lVar1,lVar9);
    if (iVar7 == 0) {
      piVar2 = (int *)(puVar15 + 1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      piVar3 = (int *)(puVar13 + 1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = *piVar3 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *(undefined8 **)(lVar9 + 0x28) = puVar15;
      *(long *)(lVar9 + 0x30) = param_4;
      *(undefined8 **)(lVar9 + 0x38) = puVar13;
      *(ulong *)(lVar9 + 0x40) = param_5;
      *(long *)(lVar9 + 0x48) = param_6;
      uVar14 = FUN_00262d60(param_1,lVar9,&local_18);
      if ((int)uVar14 == 0) {
        return uVar14;
      }
      if ((char)local_18 != '\0') goto LAB_0025c204;
      if (puVar15 != (undefined8 *)0x0) {
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar15)(puVar15);
        }
      }
      if (puVar13 != (undefined8 *)0x0) {
        do {
          iVar7 = *piVar3;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar6) {
            *piVar3 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar13)(puVar13);
        }
      }
    }
    FUN_00262ba0(lVar9);
  }
LAB_0025c204:
  uVar14 = FUN_002b8d80(param_1,6,1);
  return uVar14;
}

