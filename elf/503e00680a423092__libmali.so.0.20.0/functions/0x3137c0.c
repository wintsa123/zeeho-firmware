// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_003137c0
// address: 0x3137c0
// body: available
// range: 0x3137c0-0x31385f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31383c to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31385c to 0x3133e0 FUN_003133e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003137c0(long param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  *(undefined1 *)(param_1 + 0x1a5) = 0;
  lVar7 = *(long *)(param_1 + 0x38);
  if (param_1 != 0x1234) {
    piVar1 = (int *)(param_1 + 0x128);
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
      (**(code **)(param_1 + 0x120))(param_1 + 0x120);
    }
  }
  __mutex = (pthread_mutex_t *)(lVar7 + 0x128);
  *(int *)(lVar7 + 0xc0) = *(int *)(lVar7 + 0xc0) + -1;
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x1a6) == '\0') {
    uVar5 = pthread_mutex_unlock(__mutex);
    return (ulong)uVar5;
  }
  pthread_mutex_unlock(__mutex);
  uVar6 = FUN_003133e0(param_1,*(long *)(param_1 + 0x38) + 0x60);
  return uVar6;
}

