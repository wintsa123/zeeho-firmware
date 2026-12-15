// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_00286f60
// address: 0x286f60
// body: available
// range: 0x286f60-0x287147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00286f60(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,undefined4 *param_5
                 ,undefined8 param_6,undefined8 param_7,char *param_8)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  size_t sVar7;
  undefined8 *local_10;
  long local_8;
  
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (0 < param_4 && param_8 == (char *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return '\0';
  }
  if (param_4 < 0) {
    FUN_002b8d80(param_1,2,0x28);
    return '\0';
  }
  cVar5 = FUN_0028cec0(param_1,param_2,&local_10,&local_8);
  if (cVar5 != '\0') {
    if (((*(byte *)(*(long *)(*(long *)(local_10[0xe2] + 0x30) + 0x10) + 0x14) >> 1 & 1) != 0) &&
       (param_3 < *(uint *)(local_8 + 0x1b0))) {
      uVar6 = FUN_0037c3e0(local_8 + 0x198,param_3,param_8,param_4,0);
      if (param_5 != (undefined4 *)0x0) {
        if (param_4 == 0) {
          *param_5 = 0;
        }
        else {
          sVar7 = strlen(param_8);
          *param_5 = (int)sVar7;
        }
      }
      FUN_0028f9e0(uVar6,param_7,param_6);
      pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 3));
      if (local_10 != (undefined8 *)0x0) {
        piVar1 = (int *)(local_10 + 1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_10)();
          return cVar5;
        }
      }
      return cVar5;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 3));
    if (local_10 != (undefined8 *)0x0) {
      piVar1 = (int *)(local_10 + 1);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_10)();
      }
    }
  }
  FUN_002b8d80(param_1,2,0x53);
  return '\0';
}

