// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0028d4c0
// address: 0x28d4c0
// body: available
// range: 0x28d4c0-0x28d663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0028d4c0(long param_1,int param_2,int param_3,char param_4,char param_5)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  int local_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    if (param_4 != '\0') {
      uVar7 = 0x24;
      if (param_3 != 0) {
        uVar7 = 0x25;
      }
      FUN_002b8d80(param_1,2,uVar7);
      return (undefined8 *)0x0;
    }
  }
  else {
    lVar8 = *(long *)(param_1 + 0x28);
    __mutex = (pthread_mutex_t *)(lVar8 + 9000);
    pthread_mutex_lock(__mutex);
    iVar6 = FUN_0053bac0(lVar8 + 0x2960,param_2,&local_8);
    if ((iVar6 != 0) ||
       (puVar5 = (undefined8 *)CONCAT44(uStack_4,local_8), puVar5 == (undefined8 *)0x0)) {
LAB_0028d584:
      if (param_4 != '\0') {
        uVar7 = 0x26;
        if (param_3 != 0) {
          uVar7 = 4;
        }
        FUN_002b8d80(param_1,2,uVar7);
      }
      pthread_mutex_unlock(__mutex);
      return (undefined8 *)0x0;
    }
    do {
      iVar6 = *(int *)(puVar5 + 1);
      if (iVar6 == 0) goto LAB_0028d584;
      piVar1 = (int *)(puVar5 + 1);
      do {
        iVar2 = *piVar1;
        if (iVar2 != iVar6) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      local_8 = iVar6;
      if (iVar2 != iVar6) {
        local_8 = iVar2;
      }
    } while (iVar6 != local_8);
    if (*(int *)(puVar5 + 0xe) == param_3) {
      if (param_5 == '\0') {
        pthread_mutex_unlock(__mutex);
        return puVar5;
      }
      return puVar5;
    }
    if (param_4 != '\0') {
      uVar7 = 0x2c;
      if (param_3 != 0) {
        uVar7 = 0xe;
      }
      FUN_002b8d80(param_1,3,uVar7);
    }
    pthread_mutex_unlock(__mutex);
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
      (*(code *)*puVar5)(puVar5);
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

