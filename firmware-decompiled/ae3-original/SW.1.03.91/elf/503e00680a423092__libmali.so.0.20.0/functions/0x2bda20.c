// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002bda20
// address: 0x2bda20
// body: available
// range: 0x2bda20-0x2bdc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002bda20(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long local_8;
  
  plVar1 = param_1 + 10;
  if ((long *)param_1[6] == plVar1) {
    puVar14 = (undefined8 *)param_2[1];
    lVar15 = 0;
    puVar9 = (undefined8 *)param_1[1];
    puVar13 = (undefined8 *)*param_2;
    if (puVar14 == puVar9) goto LAB_002bdc4c;
LAB_002bda60:
    if (puVar14 != (undefined8 *)0x0) {
      piVar2 = (int *)(puVar14 + 1);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      puVar9 = (undefined8 *)param_1[1];
    }
    if (puVar9 != (undefined8 *)0x0) {
      piVar2 = (int *)(puVar9 + 1);
      do {
        iVar8 = *piVar2;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar8 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar9)();
      }
    }
    puVar10 = (undefined8 *)*param_1;
    uVar12 = 1;
    param_1[1] = (long)puVar14;
    puVar9 = puVar10;
    if (puVar13 == puVar10) goto LAB_002bdb10;
  }
  else {
    puVar14 = (undefined8 *)param_2[1];
    puVar9 = (undefined8 *)param_1[1];
    lVar15 = *param_1;
    puVar13 = (undefined8 *)*param_2;
    if (puVar14 != puVar9) goto LAB_002bda60;
LAB_002bdc4c:
    puVar10 = (undefined8 *)*param_1;
    uVar12 = 0;
    puVar9 = puVar10;
    if (puVar13 == puVar10) goto LAB_002bdb10;
  }
  puVar10 = puVar13;
  if (puVar10 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar10 + 1);
    do {
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar9 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar9 + 1);
    do {
      iVar8 = *piVar2;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar9)();
    }
  }
  *param_1 = (long)puVar10;
  uVar12 = 1;
LAB_002bdb10:
  uVar3 = *(undefined4 *)(param_2 + 2);
  param_1[3] = param_2[3];
  *(undefined4 *)(param_1 + 2) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined2 *)((long)param_2 + 0x24);
  uVar5 = *(undefined2 *)((long)param_2 + 0x26);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined2 *)((long)param_1 + 0x24) = uVar4;
  *(undefined2 *)((long)param_1 + 0x26) = uVar5;
  if ((puVar10 == (undefined8 *)0x0) || (cVar7 = FUN_003938e0(), cVar7 == '\0')) {
    param_1[6] = (long)plVar1;
  }
  else {
    lVar11 = FUN_002bd8c0(param_1[0xb2],*param_1);
    if (lVar11 == 0) {
      param_1[6] = (long)plVar1;
      FUN_002b8d80(param_1[0xb2],6,1);
    }
    else {
      param_1[6] = lVar11;
    }
  }
  if (lVar15 != 0) {
    __mutex = (pthread_mutex_t *)(param_1[0xb2] + 0x35e8);
    lVar11 = param_1[0xb2] + 0x35a8;
    pthread_mutex_lock(__mutex);
    iVar8 = FUN_0053bac0(lVar11,lVar15,&local_8);
    if ((iVar8 == 0) &&
       (iVar8 = *(int *)(local_8 + 0x540) + -1, *(int *)(local_8 + 0x540) = iVar8, iVar8 == 0)) {
      FUN_0053c080(lVar11,lVar15,0);
      FUN_00348280(local_8);
      FUN_003a4640(local_8);
      pthread_mutex_unlock(__mutex);
      return uVar12;
    }
    pthread_mutex_unlock(__mutex);
  }
  return uVar12;
}

