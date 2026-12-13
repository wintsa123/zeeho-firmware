// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_self 的调用。
// rea decompile_all
// name: FUN_00355980
// address: 0x355980
// body: available
// range: 0x355980-0x355ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00355980(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  pthread_t pVar7;
  int iVar8;
  long local_30 [6];
  
  if (*(char *)(*(long *)(param_1 + 0x20) + 0x81258) == '\0') {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
    lVar6 = *(long *)(param_1 + 0x30);
    if ((lVar6 == 0) || (iVar8 = 1, *(long *)(lVar6 + 0x18) == 0)) {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return 0;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
    lVar6 = *(long *)(param_1 + 0x30);
    if ((lVar6 == 0) || (iVar8 = 0, *(long *)(lVar6 + 0x18) == 0)) {
      iVar5 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      goto LAB_00355a24;
    }
  }
  *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)(param_1 + 0x38);
  local_30[0] = *(long *)(param_1 + 0x30);
  if (*(long *)(local_30[0] + 0x58) != 0) {
    piVar1 = (int *)(param_1 + 0x18);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  iVar5 = FUN_003573c0(*(undefined8 *)(param_1 + 0x20),0,local_30,iVar8);
  if (iVar5 == 0) {
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  else if (*(long *)(*(long *)(param_1 + 0x30) + 0x58) != 0) {
    piVar1 = (int *)(param_1 + 0x18);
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
      (**(code **)(param_1 + 0x10))(param_1 + 0x10);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar8 != 0) {
    return iVar5;
  }
LAB_00355a24:
  lVar6 = *(long *)(param_1 + 0x20);
  pVar7 = pthread_self();
  if (pVar7 != *(pthread_t *)(lVar6 + 0x81250)) {
    FUN_00350f40(lVar6);
  }
  return iVar5;
}

