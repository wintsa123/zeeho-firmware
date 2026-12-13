// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0029eea0
// address: 0x29eea0
// body: available
// range: 0x29eea0-0x29f0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029eea0(long param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  undefined8 *local_8;
  
  lVar7 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar7 + 0x29f0);
  puVar5 = (undefined8 *)FUN_002849c0(param_1 + 0x10a68,__mutex,param_2);
  piVar6 = (int *)(puVar5 + 1);
  if (puVar5 == (undefined8 *)0x0) {
    pthread_mutex_lock(__mutex);
    if (((param_2 == 0) || (iVar4 = FUN_0053bac0(lVar7 + 0x3028,param_2,&local_8), iVar4 != 0)) ||
       (local_8 == (undefined8 *)0x0)) {
      cVar3 = FUN_00284f20(__mutex,param_2);
      if (cVar3 == '\0') {
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      local_8 = (undefined8 *)FUN_0029ffc0(param_1,param_2);
      if (local_8 == (undefined8 *)0x0) {
LAB_0029f09c:
        pthread_mutex_unlock(__mutex);
        FUN_002b8dc0(param_1,2);
        return 0;
      }
      iVar4 = *(int *)(lVar7 + 0x30b0);
      uVar1 = *(uint *)(local_8 + 9);
      cVar3 = FUN_00284e80(__mutex,uVar1,local_8);
      if (cVar3 == '\0') {
        piVar6 = (int *)(local_8 + 1);
        do {
          iVar4 = *piVar6;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_8)(local_8);
        }
        goto LAB_0029f09c;
      }
      if ((uVar1 < 0x400) && (iVar4 == *(int *)(param_1 + 0x10a68))) {
        *(int *)(param_1 + 0x10a68) = iVar4 + 1;
      }
    }
    puVar5 = (undefined8 *)FUN_002851c0(local_8,param_1,&LAB_002a06e0);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,6,1);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    piVar6 = (int *)(puVar5 + 1);
    if ((*(uint *)(puVar5[4] + 0x48) < 0x400) && (*(int *)(param_1 + 0x10a70) == 0)) {
      *(undefined8 **)(param_1 + (ulong)*(uint *)(puVar5[4] + 0x48) * 8 + 0x10a78) = puVar5;
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = *piVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      *(int *)(param_1 + 0x10a6c) = *(int *)(param_1 + 0x10a6c) + 1;
    }
    pthread_mutex_unlock(__mutex);
  }
  do {
    iVar4 = *piVar6;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar2) {
      *piVar6 = iVar4 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)(puVar5);
  }
  return 1;
}

