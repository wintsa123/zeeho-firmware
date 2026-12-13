// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0025e740
// address: 0x25e740
// body: available
// range: 0x25e740-0x25e9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025e740(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *local_20;
  ulong local_18 [3];
  
  if ((*(uint *)(param_1 + 0x580) >> 0x12 & 1) != 0) {
    return 1;
  }
  iVar5 = FUN_002855a0(*(undefined8 *)(param_1 + 0x18),param_1 + 0x40);
  if (iVar5 != 0) {
    FUN_002b8dc0(*(undefined8 *)(param_1 + 0x18),iVar5);
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 0x18));
  if (*(long *)(lVar10 + 0x78) == 0) {
    iVar5 = 0;
    goto LAB_0025e7bc;
  }
  iVar5 = 1;
  if (((*(uint *)(lVar10 + 0x68) >> 0x12 & 1) != 0) || (*(long *)(lVar10 + 0xa8) != 0))
  goto LAB_0025e7bc;
  puVar11 = *(undefined8 **)(param_1 + 0x18);
  puVar7 = (undefined8 *)FUN_0039f400();
  puVar8 = (undefined8 *)FUN_00390080(*puVar11,0x80f,puVar7[0xc],6);
  if (puVar8 == (undefined8 *)0x0) {
    iVar5 = 0;
    FUN_002b8dc0(puVar11,1);
  }
  else {
    local_20 = (undefined8 *)0x0;
    iVar6 = FUN_0025ffe0(puVar11,param_1 + 0x40,puVar8,1,&local_20,0);
    if (iVar6 == 0) {
      iVar6 = FUN_0038fea0(puVar7,local_20,0);
      if (iVar6 == 2) {
        local_18[1] = 0;
        local_18[0] = (ulong)local_20[0xc] >> 1;
        iVar6 = FUN_0038fea0(puVar7,local_20,local_18);
      }
      if (iVar6 == 0) {
        puVar9 = *(undefined8 **)(lVar10 + 0x78);
        if (puVar9 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar9 + 1);
          do {
            iVar5 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar9)();
          }
        }
        *(undefined8 **)(lVar10 + 0x78) = puVar8;
        *(uint *)(lVar10 + 0x68) = *(uint *)(lVar10 + 0x68) | 0x40000;
        piVar1 = (int *)(*(long *)(lVar10 + 0x70) + 0x780);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar5 = 1;
        *(int *)(lVar10 + 0x10) = iVar2 + 1;
        if (local_20 == (undefined8 *)0x0) goto LAB_0025e8f4;
      }
      else {
        iVar5 = 0;
        if (local_20 == (undefined8 *)0x0) goto LAB_0025e988;
      }
      piVar1 = (int *)(local_20 + 1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_20)();
      }
      if (iVar5 != 0) goto LAB_0025e8f4;
    }
LAB_0025e988:
    FUN_002b8dc0(puVar11,iVar6);
    piVar1 = (int *)(puVar8 + 1);
    do {
      iVar6 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar5 = 0;
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)(puVar8);
    }
  }
LAB_0025e8f4:
  piVar1 = (int *)(puVar7 + 1);
  do {
    iVar6 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar6 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar6 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
  }
LAB_0025e7bc:
  FUN_0025d760(param_1);
  pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 0x18));
  return iVar5;
}

