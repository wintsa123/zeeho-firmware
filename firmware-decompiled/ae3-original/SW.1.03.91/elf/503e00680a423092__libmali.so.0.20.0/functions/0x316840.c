// 功能：功能未能确认；可见对 sem_init、sem_wait 的调用。
// rea decompile_all
// name: eglp_call_color_buffer_wait_unlock
// address: 0x316840
// body: available
// range: 0x316840-0x316843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool eglp_call_color_buffer_wait_unlock(long param_1)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  sem_t sStack_28;
  int iStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x1f8);
  pthread_mutex_lock(__mutex);
  if (*(long *)(param_1 + 0x1f0) == 0) {
    pthread_mutex_unlock(__mutex);
    return true;
  }
  iVar3 = sem_init(&sStack_28,0,0);
  if (iVar3 == 0) {
    iStack_8 = -1;
    uVar4 = 0;
    if (*(long *)(param_1 + 0x1f0) != 0) {
      piVar5 = (int *)(*(long *)(param_1 + 0x1f0) + 0x28);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = *piVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      uVar4 = *(undefined8 *)(param_1 + 0x1f0);
    }
    iVar3 = FUN_00353d00(uVar4,FUN_003051e0,&sStack_28,0);
    if (iVar3 == 0) {
      pthread_mutex_unlock(__mutex);
      do {
        iVar3 = sem_wait(&sStack_28);
        if (iVar3 != -1) break;
        piVar5 = __errno_location();
      } while (*piVar5 == 4);
      bVar2 = iStack_8 == 0;
      sem_destroy(&sStack_28);
      return bVar2;
    }
    lVar6 = *(long *)(param_1 + 0x1f0);
    if (lVar6 != 0) {
      piVar5 = (int *)(lVar6 + 0x28);
      do {
        iVar3 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
      }
    }
    pthread_mutex_unlock(__mutex);
    sem_destroy(&sStack_28);
  }
  else {
    pthread_mutex_unlock(__mutex);
  }
  return false;
}

