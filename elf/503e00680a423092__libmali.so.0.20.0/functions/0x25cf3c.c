// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0025cf3c
// address: 0x25cf3c
// body: available
// range: 0x25cf3c-0x25cf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025cf3c(undefined8 param_1,int param_2,char param_3,char param_4,int *param_5,
                 pthread_mutex_t *param_6)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puStack_8;
  
  pthread_mutex_lock(param_6);
  if ((param_2 == 0) || (iVar5 = FUN_0053bac0((long)param_6 + 0x638,param_2,&puStack_8), iVar5 != 0)
     ) {
    if (param_3 == '\0') goto LAB_0025d098;
LAB_0025d028:
    if ((param_4 != '\0') && (cVar4 = FUN_00284f20(param_6,param_2), cVar4 == '\0')) {
      pthread_mutex_unlock(param_6);
      FUN_002b8d80(param_1,3,0x91);
      return 0;
    }
    puStack_8 = (undefined8 *)FUN_0025c8c0(param_1,param_2);
    if (puStack_8 == (undefined8 *)0x0) {
LAB_0025d0c0:
      pthread_mutex_unlock(param_6);
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    iVar5 = *(int *)((long)param_6 + 0x6c0);
    uVar2 = *(uint *)(puStack_8 + 9);
    cVar4 = FUN_00284e80(param_6,uVar2,puStack_8);
    if (cVar4 == '\0') {
      piVar1 = (int *)(puStack_8 + 1);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puStack_8)(puStack_8);
      }
      goto LAB_0025d0c0;
    }
    if ((uVar2 < 0x400) && (iVar5 == *param_5)) {
      *param_5 = iVar5 + 1;
    }
  }
  else {
    if ((param_3 == '\0') && (puStack_8 == (undefined8 *)0x0)) {
LAB_0025d098:
      lVar6 = 0;
      goto LAB_0025cfc4;
    }
    if (puStack_8 == (undefined8 *)0x0) goto LAB_0025d028;
  }
  lVar6 = FUN_002851c0(puStack_8,param_1,FUN_0025d8a0);
  if (lVar6 == 0) {
    FUN_002b8d80(param_1,6,1);
  }
  else {
    uVar2 = *(uint *)(*(long *)(lVar6 + 0x20) + 0x48);
    if ((uVar2 < 0x400) && (param_5[2] == 0)) {
      piVar1 = (int *)(lVar6 + 8);
      *(long *)(param_5 + (ulong)uVar2 * 2 + 4) = lVar6;
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      param_5[1] = param_5[1] + 1;
    }
  }
LAB_0025cfc4:
  pthread_mutex_unlock(param_6);
  return lVar6;
}

