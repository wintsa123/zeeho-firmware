// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: thunk_FUN_00321140
// address: 0x322320
// body: available
// range: 0x322320-0x322323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_00321140(ulong param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  void *__ptr;
  int iStack_4;
  
  lVar5 = DAT_013bd6b0;
  if (DAT_013bd6b0 != 0) {
    __mutex = (pthread_mutex_t *)(DAT_013bd6b0 + 0x10);
    pthread_mutex_lock(__mutex);
    if ((ulong)(*(long *)(lVar5 + 0xd0) - *(long *)(lVar5 + 0xd8)) < 0xb) {
      lVar1 = lVar5 + 0x90;
      cVar6 = FUN_0053bc00(lVar1,param_1);
      if ((cVar6 == '\0') && (iVar8 = FUN_0053bd20(lVar1,param_1,0), iVar8 == 0)) {
        __ptr = malloc(0x18);
        if (__ptr == (void *)0x0) {
LAB_003211e4:
          FUN_0053c080(lVar1,param_1,0);
        }
        else {
          do {
            iVar8 = *(int *)(param_1 + 0x88260);
            if (iVar8 == 0) {
              free(__ptr);
              goto LAB_003211e4;
            }
            piVar2 = (int *)(param_1 + 0x88260);
            do {
              iVar3 = *piVar2;
              if (iVar3 != iVar8) break;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar8 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            iStack_4 = iVar8;
            if (iVar3 != iVar8) {
              iStack_4 = iVar3;
            }
          } while (iVar8 != iStack_4);
          *(ulong *)((long)__ptr + 0x10) = param_1;
          FUN_0053b240(lVar5 + 0xe0,__ptr);
          *(long *)(lVar5 + 0xd0) = *(long *)(lVar5 + 0xd0) + 1;
          if (*(char *)(lVar5 + 0x48) == '\0') {
            *(undefined1 *)(lVar5 + 0x48) = 1;
            sem_post((sem_t *)(lVar5 + 0x50));
          }
        }
      }
    }
    uVar7 = pthread_mutex_unlock(__mutex);
    param_1 = (ulong)uVar7;
  }
  return param_1;
}

