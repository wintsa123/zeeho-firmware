// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0029c860
// address: 0x29c860
// body: available
// range: 0x29c860-0x29ca57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0029c860(long param_1,int param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_8;
  
  if (param_2 != 0x8d41) {
    uVar6 = FUN_002b8d80(param_1,1,0x35);
    return uVar6;
  }
  if (param_3 == 0) {
    lVar7 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x28);
    __mutex = (pthread_mutex_t *)(lVar8 + 0x1590);
    lVar7 = FUN_002849c0(param_1 + 0x1498,__mutex);
    if (lVar7 == 0) {
      pthread_mutex_lock(__mutex);
      iVar4 = FUN_0053bac0(lVar8 + 0x1bc8,param_3,&local_8);
      if ((iVar4 != 0) || (local_8 == (undefined8 *)0x0)) {
        local_8 = (undefined8 *)FUN_0029dd00(param_1,param_3);
        if (local_8 == (undefined8 *)0x0) {
LAB_0029ca2c:
          pthread_mutex_unlock(__mutex);
          uVar6 = FUN_002b8dc0(param_1,2);
          return uVar6;
        }
        iVar4 = *(int *)(lVar8 + 0x1c50);
        uVar5 = *(uint *)(local_8 + 9);
        cVar3 = FUN_00284e80(__mutex,uVar5,local_8);
        if (cVar3 == '\0') {
          piVar1 = (int *)(local_8 + 1);
          do {
            iVar4 = *piVar1;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*local_8)(local_8);
          }
          goto LAB_0029ca2c;
        }
        if ((uVar5 < 0x400) && (iVar4 == *(int *)(param_1 + 0x1498))) {
          *(int *)(param_1 + 0x1498) = iVar4 + 1;
        }
      }
      lVar7 = FUN_002851c0(local_8,param_1,FUN_0029e4e0);
      if (lVar7 == 0) {
        FUN_002b8d80(param_1,6,1);
        uVar5 = pthread_mutex_unlock(__mutex);
        return (ulong)uVar5;
      }
      uVar5 = *(uint *)(*(long *)(lVar7 + 0x20) + 0x48);
      if ((uVar5 < 0x400) && (*(int *)(param_1 + 0x14a0) == 0)) {
        piVar1 = (int *)(lVar7 + 8);
        *(long *)(param_1 + (ulong)uVar5 * 8 + 0x14a8) = lVar7;
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        *(int *)(param_1 + 0x149c) = *(int *)(param_1 + 0x149c) + 1;
      }
      pthread_mutex_unlock(__mutex);
    }
    FUN_0029e260(lVar7);
  }
  uVar6 = FUN_0029e3e0(param_1,lVar7);
  return uVar6;
}

