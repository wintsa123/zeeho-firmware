// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_002614c0
// address: 0x2614c0
// body: available
// range: 0x2614c0-0x261633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2615f0 to 0x209bd0 <EXTERNAL>::pthread_mutex_destroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002614c0(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  plVar6 = (long *)(param_1 + 0x87978);
  do {
    puVar5 = (undefined8 *)*plVar6;
    piVar1 = (int *)(puVar5 + 1);
    if (puVar5 != (undefined8 *)0x0) {
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)();
      }
      *plVar6 = 0;
    }
    puVar5 = (undefined8 *)plVar6[9];
    piVar1 = (int *)(puVar5 + 1);
    if (puVar5 != (undefined8 *)0x0) {
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)();
      }
      plVar6[9] = 0;
    }
    plVar6 = plVar6 + 1;
  } while (plVar6 != (long *)(param_1 + 0x879c0));
  plVar6 = (long *)(param_1 + 0x87a08);
  FUN_003a4640(*(undefined8 *)(param_1 + 0x87960));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x87968));
  do {
    if (*plVar6 != 0) {
      FUN_003792a0(*plVar6);
      *plVar6 = 0;
    }
    plVar6 = plVar6 + 1;
  } while (plVar6 != (long *)(param_1 + 0x87be8));
  puVar5 = *(undefined8 **)(param_1 + 0x87c28);
  if (puVar5 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)();
    }
    *(undefined8 *)(param_1 + 0x87c28) = 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x87c20);
  if (puVar5 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)();
    }
    *(undefined8 *)(param_1 + 0x87c20) = 0;
  }
  FUN_003a37a0(param_1 + 0x88248);
  FUN_003a35e0(param_1 + 0x87c30);
  iVar4 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x87930));
  return iVar4;
}

