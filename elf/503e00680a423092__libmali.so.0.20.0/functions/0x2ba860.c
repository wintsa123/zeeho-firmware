// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_002ba860
// address: 0x2ba860
// body: available
// range: 0x2ba860-0x2ba98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ba860(long *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar6 = FUN_002bbe20(param_1,*(undefined1 *)((long)param_1 + 0x19));
  param_1[0x6a5] = lVar6;
  if (lVar6 != 0) {
    *(long **)(lVar6 + 0x10) = param_1;
    iVar5 = FUN_003a42c0(param_1 + 0x6a6,*param_1,0x540,0x5c0000000);
    if (iVar5 != 0) {
      puVar7 = (undefined8 *)param_1[0x6a5];
      piVar1 = (int *)(puVar7 + 1);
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
        (*(code *)*puVar7)();
        return iVar5;
      }
      return iVar5;
    }
    iVar5 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x6bd),(pthread_mutexattr_t *)0x0);
    if (iVar5 == 0) {
      FUN_0053ba80(param_1 + 0x6b5,*param_1 + 0x804e8,&LAB_002ba820,FUN_003a4640);
      return 0;
    }
    FUN_003a42e0(param_1 + 0x6a6);
    puVar7 = (undefined8 *)param_1[0x6a5];
    piVar1 = (int *)(puVar7 + 1);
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
      (*(code *)*puVar7)();
      return 2;
    }
  }
  return 2;
}

