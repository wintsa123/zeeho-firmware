// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglDestroySurface
// address: 0x313ee0
// body: available
// range: 0x313ee0-0x31407b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglDestroySurface(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  pthread_mutex_t *__mutex_00;
  undefined8 uVar6;
  
  lVar5 = FUN_00316b80();
  __mutex_00 = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (lVar5 != 0) {
    iVar4 = FUN_0030e300(param_1);
    *(int *)(lVar5 + 0x18) = iVar4;
    if (iVar4 == 0x3000) {
      pthread_mutex_lock(__mutex_00);
      if (param_2 == 0x1234) {
        *(undefined4 *)(lVar5 + 0x18) = 0x3000;
        uVar6 = 1;
      }
      else if (param_2 == 0) {
        uVar6 = 0;
        *(undefined4 *)(lVar5 + 0x18) = 0x300d;
      }
      else {
        __mutex = (pthread_mutex_t *)(param_1 + 0x128);
        pthread_mutex_lock(__mutex);
        cVar3 = FUN_0053b020(param_1 + 0x60,param_2 + 0x138);
        if ((cVar3 == '\0') || (*(char *)(param_2 + 0x1a6) != '\0')) {
          *(undefined4 *)(lVar5 + 0x18) = 0x300d;
          uVar6 = 0;
          pthread_mutex_unlock(__mutex);
        }
        else {
          pthread_mutex_unlock(__mutex);
          pthread_mutex_lock((pthread_mutex_t *)(*(long *)(param_2 + 0x38) + 0x128));
          if (*(char *)(param_2 + 0x1a6) == '\0') {
            pthread_mutex_lock((pthread_mutex_t *)(param_2 + 8));
            *(undefined1 *)(param_2 + 0x1a6) = 1;
            pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 8));
            piVar1 = (int *)(param_2 + 0x128);
            do {
              iVar4 = *piVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar2) {
                *piVar1 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(param_2 + 0x120))(param_2 + 0x120);
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_2 + 0x38) + 0x128));
          if (*(char *)(param_2 + 0x1a5) == '\0') {
            FUN_003133e0(param_2,param_1 + 0x60);
          }
          uVar6 = 1;
          *(undefined4 *)(lVar5 + 0x18) = 0x3000;
        }
      }
      pthread_mutex_unlock(__mutex_00);
      FUN_0030e3c0(param_1);
      return uVar6;
    }
  }
  return 0;
}

