// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglTerminate
// address: 0x30f0a0
// body: available
// range: 0x30f0a0-0x30f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool eglTerminate(long param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  pthread_mutex_t *__mutex_00;
  
  lVar6 = FUN_00316b80();
  if (lVar6 == 0) {
    return false;
  }
  *(undefined4 *)(lVar6 + 0x18) = 0x3000;
  __mutex_00 = (pthread_mutex_t *)osup_mutex_static_get(9);
  pthread_mutex_lock(__mutex_00);
  if ((param_1 == 0) || (cVar4 = FUN_0053b020(&DAT_013bd578,param_1), cVar4 == '\0')) {
    bVar3 = false;
    pthread_mutex_unlock(__mutex_00);
    *(undefined4 *)(lVar6 + 0x18) = 0x3008;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex);
    if (*(int *)(param_1 + 0x10) == 1) {
      piVar1 = (int *)(param_1 + 0xd0);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      pthread_mutex_unlock(__mutex);
      pthread_mutex_unlock(__mutex_00);
      iVar5 = FUN_0030e400(param_1,1);
      bVar3 = *(int *)(lVar6 + 0x18) != 0x3003;
      if (iVar5 == 0) {
        do {
          iVar5 = *piVar1;
          cVar4 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(param_1 + 200))(param_1 + 200);
          return bVar3;
        }
      }
    }
    else {
      bVar3 = true;
      pthread_mutex_unlock(__mutex);
      pthread_mutex_unlock(__mutex_00);
    }
  }
  return bVar3;
}

