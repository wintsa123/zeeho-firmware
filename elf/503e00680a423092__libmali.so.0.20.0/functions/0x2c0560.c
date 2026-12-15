// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002c0560
// address: 0x2c0560
// body: available
// range: 0x2c0560-0x2c06b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c0560(long param_1,int param_2,int param_3,undefined1 param_4)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined4 local_4;
  
  if (param_2 != 0x9117) {
    FUN_002b8d80(param_1,1,0xed);
    return 0;
  }
  if (param_3 != 0) {
    FUN_002b8d80(param_1,2,0xee);
    return 0;
  }
  __mutex = (pthread_mutex_t *)(*(long *)(param_1 + 0x28) + 0x1c58);
  pthread_mutex_lock(__mutex);
  cVar4 = FUN_00284c20(__mutex,1,&local_4);
  if ((cVar4 == '\0') ||
     (puVar5 = (undefined8 *)FUN_002c1ee0(param_1,0,param_4), puVar5 == (undefined8 *)0x0)) {
    FUN_002b8d80(param_1,6,1);
  }
  else {
    cVar4 = FUN_00284e80(__mutex,local_4,puVar5);
    if (cVar4 != '\0') {
      pthread_mutex_unlock(__mutex);
      return local_4;
    }
    FUN_002b8d80(param_1,6,1);
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)(puVar5);
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}

