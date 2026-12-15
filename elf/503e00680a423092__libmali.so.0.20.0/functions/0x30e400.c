// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0030e400
// address: 0x30e400
// body: available
// range: 0x30e400-0x30e74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0030e400(long param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  pthread_mutex_t *__mutex_01;
  pthread_mutex_t *__mutex_02;
  pthread_mutex_t *__mutex_03;
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  pthread_mutex_t *__mutex_04;
  int *piVar6;
  undefined8 uVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = FUN_00316b80();
  __mutex_04 = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (lVar5 == 0) {
    return 0;
  }
  pthread_mutex_lock(__mutex_04);
  __mutex = (pthread_mutex_t *)(param_1 + 0x128);
  __mutex_00 = (pthread_mutex_t *)(param_1 + 0x158);
  __mutex_01 = (pthread_mutex_t *)(param_1 + 0xf8);
  __mutex_02 = (pthread_mutex_t *)(param_1 + 0x188);
  pthread_mutex_lock(__mutex);
  pthread_mutex_lock(__mutex_00);
  pthread_mutex_lock(__mutex_01);
  pthread_mutex_lock(__mutex_02);
  local_10 = *(undefined8 *)(param_1 + 0x60);
  uStack_8 = *(undefined8 *)(param_1 + 0x68);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_003102e0(param_1);
  FUN_00314c00(param_1);
  if (*(int *)(param_1 + 0xc0) == 0) {
    __mutex_03 = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex_03);
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (param_2 != 0) {
        piVar6 = (int *)(param_1 + 0xd0);
        do {
          iVar4 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(param_1 + 200))(param_1 + 200);
        }
      }
      piVar6 = (int *)(param_1 + 0xd0);
      do {
        iVar4 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(param_1 + 200))(param_1 + 200);
      }
      *(undefined1 *)(param_1 + 0x1e0) = 1;
      pthread_mutex_unlock(__mutex_03);
      pthread_mutex_unlock(__mutex_02);
      pthread_mutex_unlock(__mutex_01);
      pthread_mutex_unlock(__mutex_00);
      pthread_mutex_unlock(__mutex);
      FUN_003136a0(&local_10);
      FUN_0030d640(uVar7,uVar1);
      pthread_mutex_unlock(__mutex_04);
      do {
        iVar4 = sem_wait((sem_t *)(param_1 + 0xd8));
        if (iVar4 != -1) break;
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      if (*(long *)(param_1 + 0x50) != 0) {
        (**(code **)(*(long *)(param_1 + 0x58) + 0x18))();
        *(undefined8 *)(param_1 + 0x50) = 0;
      }
      uVar7 = 0;
      if (*(long *)(param_1 + 0xa8) != 0) {
        FUN_003a4640(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x88));
        uVar7 = *(undefined8 *)(param_1 + 0xa8);
      }
      FUN_003a4640(uVar7);
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      FUN_003a4640(*(undefined8 *)(param_1 + 0x48));
      *(undefined8 *)(param_1 + 0x48) = 0;
      pthread_mutex_destroy(__mutex_01);
      pthread_mutex_destroy(__mutex_00);
      pthread_mutex_destroy(__mutex);
      pthread_mutex_destroy(__mutex_02);
      sem_destroy((sem_t *)(param_1 + 0xd8));
      FUN_00321b20(*(undefined8 *)(param_1 + 0xa0));
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      free(*(void **)(param_1 + 0x1d8));
      pthread_mutex_lock(__mutex_03);
      *(undefined1 *)(param_1 + 0x1e0) = 0;
      pthread_mutex_unlock(__mutex_03);
      return 1;
    }
    pthread_mutex_unlock(__mutex_03);
    pthread_mutex_unlock(__mutex_02);
    pthread_mutex_unlock(__mutex_01);
    pthread_mutex_unlock(__mutex_00);
    pthread_mutex_unlock(__mutex);
    pthread_mutex_unlock(__mutex_04);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x10) = 2;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pthread_mutex_unlock(__mutex_02);
    pthread_mutex_unlock(__mutex_01);
    pthread_mutex_unlock(__mutex_00);
    pthread_mutex_unlock(__mutex);
    FUN_003136a0(&local_10);
    FUN_0030d640(uVar7,uVar1);
    pthread_mutex_lock(__mutex);
    *(undefined8 *)(param_1 + 0x60) = local_10;
    *(undefined8 *)(param_1 + 0x68) = uStack_8;
    pthread_mutex_unlock(__mutex);
    pthread_mutex_unlock(__mutex_04);
  }
  return 0;
}

