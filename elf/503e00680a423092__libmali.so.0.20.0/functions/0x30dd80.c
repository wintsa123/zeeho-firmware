// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglDestroyContext
// address: 0x30dd80
// body: available
// range: 0x30dd80-0x30e003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglDestroyContext(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  pthread_mutex_t *__mutex_00;
  int *piVar7;
  undefined8 uVar8;
  
  lVar6 = FUN_00316b80();
  __mutex_00 = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (lVar6 == 0) {
    return 0;
  }
  iVar5 = FUN_0030e300(param_1);
  *(int *)(lVar6 + 0x18) = iVar5;
  if (iVar5 != 0x3000) {
    return 0;
  }
  pthread_mutex_lock(__mutex_00);
  if (param_2 == 0) {
LAB_0030dee8:
    *(undefined4 *)(lVar6 + 0x18) = 0x3006;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x158);
    lVar1 = param_1 + 0x70;
    lVar2 = param_2 + 0x50;
    pthread_mutex_lock(__mutex);
    cVar4 = FUN_0053b020(lVar1,lVar2);
    if (cVar4 == '\0') {
      pthread_mutex_unlock(__mutex);
      goto LAB_0030dee8;
    }
    piVar7 = (int *)(param_2 + 0x48);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = *piVar7 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    pthread_mutex_unlock(__mutex);
    *(undefined4 *)(lVar6 + 0x18) = 0x3000;
    pthread_mutex_lock(__mutex);
    cVar4 = FUN_0053b020(lVar1,lVar2);
    if (cVar4 != '\0') {
      FUN_0053b0e0(lVar1,lVar2);
      pthread_mutex_unlock(__mutex);
      do {
        iVar5 = *piVar7;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(param_2 + 0x40))(param_2 + 0x40);
      }
      do {
        iVar5 = *piVar7;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(param_2 + 0x40))(param_2 + 0x40);
      }
      if (*(char *)(param_2 + 0x6f) == '\0') {
        do {
          iVar5 = sem_wait((sem_t *)(param_2 + 0x20));
          if (iVar5 != -1) break;
          piVar7 = __errno_location();
        } while (*piVar7 == 4);
        FUN_00262340(*(undefined8 *)(param_2 + 0x18));
        sem_destroy((sem_t *)(param_2 + 0x20));
        thunk_FUN_00355940(*(undefined8 *)(param_2 + 0x60));
        if (*(char *)(param_2 + 0x6c) != '\0') {
          FUN_003b0260(param_2 + 0x68);
        }
        FUN_003a4640(param_2);
      }
      if ((DAT_0140ff90 & 0x7f) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        FUN_003b5b60(param_2,*(undefined8 *)(param_1 + 0xa0),(DAT_0140ff90 & 0x6f) != 0,1);
      }
      goto LAB_0030def4;
    }
    pthread_mutex_unlock(__mutex);
    *(undefined4 *)(lVar6 + 0x18) = 0x3006;
    do {
      iVar5 = *piVar7;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_2 + 0x40))(param_2 + 0x40);
    }
  }
  uVar8 = 0;
LAB_0030def4:
  pthread_mutex_unlock(__mutex_00);
  FUN_0030e3c0(param_1);
  return uVar8;
}

