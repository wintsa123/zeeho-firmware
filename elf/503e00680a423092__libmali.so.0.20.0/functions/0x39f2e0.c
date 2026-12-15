// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0039f2e0
// address: 0x39f2e0
// body: available
// range: 0x39f2e0-0x39f3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0039f2e0(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long local_8;
  
  local_8 = 0;
  pcVar7 = *(code **)(param_1 + 0x58);
  if (pcVar7 == (code *)0x0) {
    iVar5 = 3;
  }
  else {
    if (*(char *)(param_1 + 0x50) != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
      pcVar7 = *(code **)(param_1 + 0x58);
    }
    iVar5 = *(int *)(param_1 + 0x54) + 1;
    if (iVar5 == 0) {
      iVar5 = 1;
      *(undefined4 *)(param_1 + 0x54) = 1;
    }
    else {
      *(int *)(param_1 + 0x54) = iVar5;
    }
    iVar5 = (*pcVar7)(param_1,iVar5,&local_8);
    if (iVar5 == 0) {
      puVar6 = *(undefined8 **)(param_1 + 0x10);
      *(long *)(param_1 + 0x10) = local_8;
      piVar1 = (int *)(puVar6 + 1);
      *(undefined4 *)(puVar6 + 9) = 0;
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
        (*(code *)*puVar6)();
      }
      if (param_2 == (long *)0x0) {
        if (*(char *)(param_1 + 0x50) == '\0') {
          return 0;
        }
      }
      else {
        piVar1 = (int *)(local_8 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (*(char *)(param_1 + 0x50) == '\0') goto LAB_0039f390;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
    }
    else if (*(char *)(param_1 + 0x50) != '\0') {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
    }
  }
  if (param_2 == (long *)0x0) {
    return iVar5;
  }
LAB_0039f390:
  *param_2 = local_8;
  return iVar5;
}

