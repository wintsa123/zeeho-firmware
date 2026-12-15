// 功能：功能未能确认；可见对 egl_color_buffer_get_early_display、egl_color_buffer_get_non_thread_safe 的调用。
// rea decompile_all
// name: FUN_00317a00
// address: 0x317a00
// body: available
// range: 0x317a00-0x317c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00317a00(long param_1,int param_2,undefined8 *param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (0 < param_2) {
    return;
  }
  cVar3 = FUN_00311480();
  if (cVar3 != '\0') {
    FUN_00310ac0(param_3[4]);
  }
  iVar4 = egl_color_buffer_get_early_display(param_3[4]);
  if (iVar4 != 0) goto LAB_00317a44;
  if (*(int *)(param_3 + 9) - 2U < 2) {
    pcVar5 = *(code **)(*(long *)(param_3[2] + 0x58) + 0xb8);
    if (pcVar5 == (code *)0x0) goto LAB_00317b4c;
    (*pcVar5)(*(undefined8 *)(param_3[3] + 0x48),param_3[4],*(int *)(param_3 + 9) == 3);
  }
  else {
    if (*(int *)(param_3 + 7) < 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = param_3[8];
    }
    iVar4 = (**(code **)(*(long *)(param_3[2] + 0x58) + 0x50))
                      (*(undefined8 *)(param_3[2] + 0x50),*(undefined8 *)(param_3[3] + 0x48),
                       param_3[4],*(int *)(param_3 + 7),uVar6);
    if (iVar4 == 0) {
LAB_00317b4c:
      *(undefined1 *)(param_3[3] + 0x1a7) = 0;
    }
  }
  iVar4 = egl_color_buffer_get_non_thread_safe(param_3[4]);
  if (iVar4 == 1) {
    sem_post((sem_t *)(param_3[3] + 0x180));
  }
LAB_00317a44:
  if (*(int *)(param_3 + 9) == 1) {
    uVar6 = 0;
    if (0 < *(int *)(param_3 + 7)) {
      uVar6 = param_3[8];
    }
    iVar4 = (**(code **)(*(long *)(param_3[2] + 0x58) + 0x50))
                      (*(undefined8 *)(param_3[2] + 0x50),*(undefined8 *)(param_3[3] + 0x48),
                       param_3[4],*(int *)(param_3 + 7),uVar6);
    if (iVar4 == 0) {
      *(undefined1 *)(param_3[3] + 0x1a7) = 0;
    }
    sem_post((sem_t *)(param_3[3] + 0x180));
  }
  sem_post((sem_t *)(param_3[3] + 0x150));
  lVar7 = param_3[3];
  __mutex = (pthread_mutex_t *)(lVar7 + 0xd0);
  pthread_mutex_lock(__mutex);
  iVar4 = *(int *)(lVar7 + 200) + -1;
  *(int *)(lVar7 + 200) = iVar4;
  if ((iVar4 == 0) && (*(char *)(lVar7 + 0x1ac) != '\0')) {
    *(undefined1 *)(lVar7 + 0x1ac) = 0;
    pthread_mutex_unlock(__mutex);
    sem_post((sem_t *)(lVar7 + 0xa8));
  }
  else {
    pthread_mutex_unlock(__mutex);
  }
  FUN_003accc0(param_3[5],*(undefined4 *)(param_3 + 6));
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x28);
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
      (**(code **)(param_1 + 0x20))(param_1 + 0x20);
    }
  }
  piVar1 = (int *)(param_3 + 1);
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
                    /* WARNING: Could not recover jumptable at 0x00317b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_3)(param_3);
    return;
  }
  return;
}

