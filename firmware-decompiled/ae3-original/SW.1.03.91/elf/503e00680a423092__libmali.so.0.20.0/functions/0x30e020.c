// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: eglQueryContext
// address: 0x30e020
// body: available
// range: 0x30e020-0x30e257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglQueryContext(long param_1,long param_2,int param_3,undefined4 *param_4)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  
  plVar5 = (long *)FUN_00316b80();
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  iVar4 = FUN_0030e300(param_1);
  *(int *)(plVar5 + 3) = iVar4;
  if (iVar4 != 0x3000) {
    return 0;
  }
  if (param_2 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x158);
    pthread_mutex_lock(__mutex);
    cVar3 = FUN_0053b020(param_1 + 0x70,param_2 + 0x50);
    if (cVar3 != '\0') {
      piVar1 = (int *)(param_2 + 0x48);
      uVar6 = 1;
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      pthread_mutex_unlock(__mutex);
      *(undefined4 *)(plVar5 + 3) = 0x3000;
      if (param_3 == 0x3097) {
        *param_4 = 0x30a0;
      }
      else if (param_3 < 0x3098) {
        if (param_3 == 0x3028) {
          *param_4 = *(undefined4 *)(param_2 + 8);
        }
        else if (param_3 == 0x3086) {
          if ((param_2 == *plVar5) && (plVar5[2] != 0)) {
            uVar6 = 1;
            *param_4 = *(undefined4 *)(plVar5[2] + 0x7c);
          }
          else {
            uVar6 = 1;
            *param_4 = 0x3038;
          }
        }
        else {
LAB_0030e108:
          uVar6 = 0;
          *(undefined4 *)(plVar5 + 3) = 0x3004;
        }
      }
      else if (param_3 == 0x30fb) {
        *param_4 = *(undefined4 *)(param_2 + 0x10);
      }
      else if (param_3 == 0x3100) {
        *param_4 = 0x3102;
        if (*(long *)(param_2 + 0x18) != 0) {
          cVar3 = FUN_002627e0();
          if (cVar3 == '\x01') {
            uVar6 = 1;
            *param_4 = 0x3101;
          }
          else if (cVar3 == '\0') {
            uVar6 = 1;
            *param_4 = 0x3102;
          }
          else {
            uVar6 = 1;
            if (cVar3 == '\x02') {
              uVar6 = 1;
              *param_4 = 0x3103;
            }
          }
        }
      }
      else {
        if (param_3 != 0x3098) goto LAB_0030e108;
        *param_4 = *(undefined4 *)(param_2 + 0xc);
      }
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
        (**(code **)(param_2 + 0x40))(param_2 + 0x40);
      }
      goto LAB_0030e158;
    }
    pthread_mutex_unlock(__mutex);
  }
  uVar6 = 0;
  *(undefined4 *)(plVar5 + 3) = 0x3006;
LAB_0030e158:
  FUN_0030e3c0(param_1);
  return uVar6;
}

