// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: eglClientWaitSyncKHR
// address: 0x315120
// body: available
// range: 0x315120-0x31529f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 eglClientWaitSyncKHR(long param_1,undefined8 *param_2,uint param_3,long param_4)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  
  lVar7 = FUN_00316b80();
  if (lVar7 != 0) {
    iVar4 = FUN_0030e300(param_1);
    if (iVar4 == 0x3000) {
      __mutex = (pthread_mutex_t *)(param_1 + 0x188);
      pthread_mutex_lock(__mutex);
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar6 = 0x3001;
      }
      else {
        if ((param_2 != (undefined8 *)0x0) &&
           (cVar3 = FUN_0053b020(param_1 + 0x90,param_2 + 2), cVar3 != '\0')) {
          *(undefined4 *)(lVar7 + 0x18) = 0x3000;
          piVar1 = (int *)(param_2 + 1);
          do {
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          pthread_mutex_unlock(__mutex);
          FUN_0030e3c0(param_1);
          lVar7 = param_2[4];
          if (lVar7 == 0) {
            uVar6 = FUN_00315a00(param_2[5],param_4,param_3);
          }
          else {
            plVar8 = (long *)FUN_00316b80();
            if (((param_3 & 1) == 0) || (*plVar8 == 0)) {
              uVar9 = 0;
            }
            else {
              uVar9 = *(undefined8 *)(*plVar8 + 0x18);
            }
            uVar6 = 0;
            uVar5 = FUN_002c2280(uVar9,lVar7,param_4 == -1,param_4,param_3 & 1,0);
            if (uVar5 < 4) {
              uVar6 = *(undefined4 *)(&DAT_011446f0 + (ulong)uVar5 * 4);
            }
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
            (*(code *)*param_2)(param_2);
            return uVar6;
          }
          return uVar6;
        }
        uVar6 = 0x300c;
      }
      pthread_mutex_unlock(__mutex);
      FUN_0030e3c0(param_1);
      *(undefined4 *)(lVar7 + 0x18) = uVar6;
    }
    else {
      *(int *)(lVar7 + 0x18) = iVar4;
    }
  }
  return 0;
}

