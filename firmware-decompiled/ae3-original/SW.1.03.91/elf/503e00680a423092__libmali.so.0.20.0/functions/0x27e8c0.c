// 功能：功能未能确认；可见对 sem_post、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0027e8c0
// address: 0x27e8c0
// body: available
// range: 0x27e8c0-0x27e9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0027e8c0(long param_1,int param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) goto LAB_0027e8d8;
  if (param_2 + 2U < 3) {
    iVar5 = *(int *)(&DAT_0108f8b0 + (ulong)(param_2 + 2U) * 4);
    if (iVar5 == 0) goto LAB_0027e8d8;
    if (iVar5 == 3) goto LAB_0027e94c;
  }
  else {
LAB_0027e94c:
    iVar5 = 3;
    FUN_00262780(param_3);
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x1468));
  if (*(int *)(param_3 + 0x1460) == 0) {
    *(int *)(param_3 + 0x1460) = iVar5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x1468));
LAB_0027e8d8:
  piVar4 = (int *)(param_3 + 0x143c);
  do {
    iVar5 = *piVar4;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
    if (bVar2) {
      *piVar4 = iVar5 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar5 + -1 == 0) {
    uVar3 = sem_post((sem_t *)(param_3 + 0x1440));
    piVar4 = (int *)(ulong)uVar3;
  }
  if (param_1 != 0) {
    piVar4 = (int *)(param_1 + 0x28);
    do {
      iVar5 = *piVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x0027e93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar4 = (int *)(**(code **)(param_1 + 0x20))(param_1 + 0x20);
      return piVar4;
    }
  }
  return piVar4;
}

