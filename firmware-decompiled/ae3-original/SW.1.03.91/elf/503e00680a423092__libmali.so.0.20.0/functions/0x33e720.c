// 功能：功能未能确认；可见对 pthread_mutex_destroy、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0033e720
// address: 0x33e720
// body: available
// range: 0x33e720-0x33e87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33e828 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33e87c to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e720(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  pthread_mutex_t *ppVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      while( true ) {
        ppVar7 = (pthread_mutex_t *)(param_1 + (ulong)uVar8 * 0x48 + 0x30);
        pthread_mutex_lock(ppVar7);
        lVar5 = param_1 + (ulong)uVar8 * 0x48;
        iVar2 = *(int *)(lVar5 + 0x60) + -1;
        if ((*(int *)(lVar5 + 0x60) != 0) && (*(int *)(lVar5 + 0x60) = iVar2, iVar2 == 0)) break;
        pthread_mutex_unlock(ppVar7);
        uVar8 = uVar8 + 1;
        pthread_mutex_destroy(ppVar7);
        if (*(uint *)(param_1 + 0x18) <= uVar8) goto LAB_0033e7c4;
      }
      lVar6 = *(long *)(lVar5 + 0x68);
      *(undefined8 *)(lVar5 + 0x68) = 0;
      pthread_mutex_unlock(ppVar7);
      if (lVar6 != 0) {
        FUN_00323880(lVar6);
      }
      uVar8 = uVar8 + 1;
      pthread_mutex_destroy(ppVar7);
    } while (uVar8 < *(uint *)(param_1 + 0x18));
  }
LAB_0033e7c4:
  ppVar7 = *(pthread_mutex_t **)(param_1 + 0x20);
  if (ppVar7 != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(ppVar7);
    if ((*(int *)((long)ppVar7 + 0x30) == 0) ||
       (iVar2 = *(int *)((long)ppVar7 + 0x30) + -1, *(int *)((long)ppVar7 + 0x30) = iVar2,
       iVar2 != 0)) {
      pthread_mutex_unlock(ppVar7);
    }
    else {
      lVar5 = *(long *)((long)ppVar7 + 0x38);
      *(undefined8 *)((long)ppVar7 + 0x38) = 0;
      pthread_mutex_unlock(ppVar7);
      if (lVar5 != 0) {
        FUN_00323880(lVar5);
      }
    }
    pthread_mutex_destroy(ppVar7);
  }
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
    piVar1 = (int *)(lVar5 + 0x28);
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
      (**(code **)(lVar5 + 0x20))(lVar5 + 0x20);
      *(undefined8 *)(param_1 + 0x10) = 0;
      FUN_003a4640(param_1);
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_003a4640(param_1);
  return;
}

