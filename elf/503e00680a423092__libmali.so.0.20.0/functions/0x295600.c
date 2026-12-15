// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00295600
// address: 0x295600
// body: available
// range: 0x295600-0x29583f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00295600(long param_1,int param_2,char param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  int local_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    if (param_3 == '\0') {
      return (undefined8 *)0x0;
    }
    FUN_002b8d80(param_1,2,0x25);
    return (undefined8 *)0x0;
  }
  lVar9 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar9 + 9000);
  puVar8 = (undefined8 *)FUN_002849c0(param_1 + 0xdc38,__mutex,param_2);
  if (puVar8 == (undefined8 *)0x0) {
    pthread_mutex_lock(__mutex);
    iVar7 = FUN_0053bac0(lVar9 + 0x2960,param_2,&local_8);
    if ((iVar7 != 0) ||
       (puVar6 = (undefined8 *)CONCAT44(uStack_4,local_8), puVar6 == (undefined8 *)0x0)) {
LAB_0029571c:
      pthread_mutex_unlock(__mutex);
      if (param_3 == '\0') {
        return (undefined8 *)0x0;
      }
      FUN_002b8d80(param_1,2,4);
      return (undefined8 *)0x0;
    }
    do {
      iVar7 = *(int *)(puVar6 + 1);
      if (iVar7 == 0) goto LAB_0029571c;
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        if (iVar3 != iVar7) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      local_8 = iVar7;
      if (iVar3 != iVar7) {
        local_8 = iVar3;
      }
    } while (iVar7 != local_8);
    puVar8 = (undefined8 *)FUN_002851c0(puVar6,param_1,FUN_00295300);
    if (puVar8 == (undefined8 *)0x0) {
      if (param_3 != '\0') {
        FUN_002b8d80(param_1,3,1);
      }
    }
    else if ((*(uint *)(puVar8[4] + 0x48) < 0x400) && (*(int *)(param_1 + 0xdc40) == 0)) {
      piVar2 = (int *)(puVar8 + 1);
      *(undefined8 **)(param_1 + (ulong)*(uint *)(puVar8[4] + 0x48) * 8 + 0xdc48) = puVar8;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(int *)(param_1 + 0xdc3c) = *(int *)(param_1 + 0xdc3c) + 1;
    }
    pthread_mutex_unlock(__mutex);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)(puVar6);
    }
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  if (*(int *)(puVar8[4] + 0x70) == 1) {
    return puVar8;
  }
  piVar1 = (int *)(puVar8 + 1);
  do {
    iVar7 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar8)(puVar8);
  }
  if (param_3 != '\0') {
    FUN_002b8d80(param_1,3,0xe);
  }
  return (undefined8 *)0x0;
}

