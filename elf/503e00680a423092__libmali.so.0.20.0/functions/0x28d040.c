// 功能：功能未能确认；可见对 pthread_mutex_destroy、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0028d040
// address: 0x28d040
// body: available
// range: 0x28d040-0x28d193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28d0a8 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028d040(long param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  pthread_mutex_t *__mutex;
  long *plVar7;
  
  FUN_003a4640(*(undefined8 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x50) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x70) == 0) {
    if (*(long *)(param_1 + 0x90) != 0) {
      FUN_00381040();
    }
  }
  else if (*(int *)(param_1 + 0x70) == 1) {
    puVar6 = *(undefined8 **)(param_1 + 0x710);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    plVar2 = (long *)(param_1 + 0xd0);
    plVar7 = (long *)(param_1 + 0xa0);
    FUN_0053c600(plVar2);
LAB_0028d0f4:
    do {
      puVar6 = (undefined8 *)*plVar7;
      piVar1 = (int *)(puVar6 + 0x11);
      if (puVar6 != (undefined8 *)0x0) {
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        puVar6[0xf] = *(undefined8 *)(param_1 + 0x78);
        piVar1 = (int *)(puVar6 + 1);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          plVar7 = plVar7 + 1;
          (*(code *)*puVar6)();
          if (plVar7 == plVar2) break;
          goto LAB_0028d0f4;
        }
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar2);
    if (*(undefined8 **)(param_1 + 0x90) != (undefined8 *)0x0) {
      FUN_003a4640(**(undefined8 **)(param_1 + 0x90));
      FUN_003a4640(*(undefined8 *)(param_1 + 0x90));
    }
    if (*(long *)(param_1 + 0x708) != 0) {
      FUN_003a4640();
    }
  }
  __mutex = *(pthread_mutex_t **)(param_1 + 0x78);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
    FUN_00284e00(__mutex,*(undefined4 *)(param_1 + 0x48));
    pthread_mutex_unlock(__mutex);
  }
  FUN_003a4640(param_1);
  return;
}

