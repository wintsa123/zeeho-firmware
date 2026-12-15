// 功能：功能未能确认；可见对 DataMemoryBarrier、sem_wait 的调用。
// rea decompile_all
// name: FUN_0030d4e0
// address: 0x30d4e0
// body: available
// range: 0x30d4e0-0x30d623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30d60c to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0030d4e0(long *param_1,char param_2)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *param_1;
  if (param_2 == '\0') {
    FUN_002e7020(param_1[3],0,0,0,0,0,0);
    thunk_FUN_0027ed00(param_1[3],0,0,0);
    thunk_FUN_0027ed00(param_1[3],1,0,0);
  }
  else {
    FUN_002e70c0();
  }
  *(undefined1 *)((long)param_1 + 0x6f) = 0;
  plVar5 = param_1 + 9;
  *(int *)(*param_1 + 0xc0) = *(int *)(*param_1 + 0xc0) + -1;
  do {
    iVar4 = (int)*plVar5 + -1;
    cVar2 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar1) {
      *(int *)plVar5 = iVar4;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)param_1[8])(param_1 + 8);
  }
  __mutex = (pthread_mutex_t *)(lVar8 + 0x158);
  pthread_mutex_lock(__mutex);
  cVar2 = FUN_0053b020(lVar8 + 0x70,param_1 + 10);
  uVar3 = pthread_mutex_unlock(__mutex);
  if (cVar2 != '\0') {
    return (ulong)uVar3;
  }
  do {
    iVar4 = sem_wait((sem_t *)(param_1 + 4));
    if (iVar4 != -1) break;
    piVar6 = __errno_location();
  } while (*piVar6 == 4);
  FUN_00262340(param_1[3]);
  sem_destroy((sem_t *)(param_1 + 4));
  thunk_FUN_00355940(param_1[0xc]);
  if (*(char *)((long)param_1 + 0x6c) != '\0') {
    FUN_003b0260(param_1 + 0xd);
  }
  uVar7 = FUN_003a4640(param_1);
  return uVar7;
}

