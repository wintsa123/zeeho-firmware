// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002c07a0
// address: 0x2c07a0
// body: available
// range: 0x2c07a0-0x2c08fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002c07a0(long param_1,ulong param_2,uint param_3,undefined8 param_4,undefined1 param_5)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *local_8;
  
  lVar6 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar6 + 0x1c58);
  pthread_mutex_lock(__mutex);
  if ((((param_2 < 0x100000000) && ((int)param_2 != 0)) &&
      (iVar4 = FUN_0053bac0(lVar6 + 0x2290,param_2 & 0xffffffff,&local_8), iVar4 == 0)) &&
     (local_8 != (undefined8 *)0x0)) {
    if (param_3 < 2) {
      piVar1 = (int *)(local_8 + 1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      pthread_mutex_unlock(__mutex);
      uVar5 = FUN_002c2280(param_1,local_8,0,param_4,param_3 & 1,param_5);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_8)(local_8);
      }
      if (uVar5 < 4) {
        return *(undefined4 *)(&DAT_01094ec0 + (ulong)uVar5 * 4);
      }
      return 0x911d;
    }
    FUN_002b8d80(param_1,2,0xee);
  }
  else {
    FUN_002b8d80(param_1,2,0xec);
  }
  pthread_mutex_unlock(__mutex);
  return 0x911d;
}

