// 功能：功能未能确认；可见对 close、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglWaitSyncKHR
// address: 0x3152a0
// body: available
// range: 0x3152a0-0x3154c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglWaitSyncKHR(long param_1,long param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lVar9;
  
  plVar5 = (long *)FUN_00316b80();
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  if ((*plVar5 == 0) || (lVar9 = *(long *)(*plVar5 + 0x18), lVar9 == 0)) {
    *(undefined4 *)(plVar5 + 3) = 0x3009;
    return 0;
  }
  if (param_2 == 0) {
    *(undefined4 *)(plVar5 + 3) = 0x300c;
    return 0;
  }
  iVar4 = FUN_0030e300(param_1);
  if (iVar4 != 0x3000) {
    *(int *)(plVar5 + 3) = iVar4;
    return 0;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x188);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar8 = 0x3001;
  }
  else {
    cVar3 = FUN_0053b020(param_1 + 0x90,param_2 + 0x10);
    if (cVar3 != '\0') {
      *(undefined4 *)(plVar5 + 3) = 0x3000;
      if (param_3 == 0) {
        if (*(long *)(param_2 + 0x20) == 0) {
          iVar4 = FUN_00315b60(*(undefined8 *)(param_2 + 0x28));
          if (iVar4 == -1) {
            *(undefined4 *)(plVar5 + 3) = 0x3003;
            pthread_mutex_unlock(__mutex);
            FUN_0030e3c0(param_1);
            return 0;
          }
          lVar6 = FUN_00315ea0(param_1,*(undefined8 *)(*plVar5 + 0x60),iVar4);
          if (lVar6 == 0) {
            close(iVar4);
LAB_00315498:
            *(undefined4 *)(plVar5 + 3) = 0x3003;
            pthread_mutex_unlock(__mutex);
            FUN_0030e3c0(param_1);
            return 0;
          }
          iVar4 = FUN_002c0e60(lVar9,lVar6);
          if (iVar4 != 0) {
            FUN_00314a60(lVar6 + 0x20);
            goto LAB_00315498;
          }
          piVar1 = (int *)(lVar6 + 0x28);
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
            uVar7 = 1;
            (**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
            goto LAB_0031534c;
          }
        }
        else {
          iVar4 = FUN_002c2360(lVar9,*(long *)(param_2 + 0x20),0);
          if (iVar4 != 0) {
            uVar7 = 0;
            *(undefined4 *)(plVar5 + 3) = 0x3003;
            goto LAB_0031534c;
          }
        }
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
        *(undefined4 *)(plVar5 + 3) = 0x300c;
      }
LAB_0031534c:
      pthread_mutex_unlock(__mutex);
      FUN_0030e3c0(param_1);
      return uVar7;
    }
    uVar8 = 0x300c;
  }
  pthread_mutex_unlock(__mutex);
  FUN_0030e3c0(param_1);
  *(undefined4 *)(plVar5 + 3) = uVar8;
  return 0;
}

