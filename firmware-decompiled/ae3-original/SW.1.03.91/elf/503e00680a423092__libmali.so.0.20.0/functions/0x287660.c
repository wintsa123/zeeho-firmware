// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00287660
// address: 0x287660
// body: available
// range: 0x287660-0x287863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00287660(undefined8 param_1,undefined8 param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  
  if ((int)param_3 < 0) {
    FUN_002b8d80(param_1,2,10);
    return 0;
  }
  puVar7 = (undefined8 *)FUN_0028d4c0(param_1,param_2,1,1,0);
  if (puVar7 == (undefined8 *)0x0) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(puVar7 + 3));
  uVar8 = (uint)(puVar7[0x14] != 0);
  if (puVar7[0x15] != 0) {
    uVar8 = uVar8 + 1;
  }
  if (puVar7[0x16] != 0) {
    uVar8 = uVar8 + 1;
  }
  if (puVar7[0x17] != 0) {
    uVar8 = uVar8 + 1;
  }
  if (puVar7[0x18] != 0) {
    uVar8 = uVar8 + 1;
  }
  if (puVar7[0x19] != 0) {
    uVar8 = uVar8 + 1;
  }
  if ((int)param_3 < (int)uVar8) {
    uVar8 = param_3;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar8;
  }
  if ((param_5 != (undefined4 *)0x0) && (uVar8 != 0)) {
    if (puVar7[0x14] == 0) {
      lVar9 = 0;
    }
    else {
      *param_5 = *(undefined4 *)(puVar7[0x14] + 0x48);
      if (uVar8 < 2) goto LAB_0028779c;
      lVar9 = 1;
    }
    uVar6 = (uint)lVar9;
    if (puVar7[0x15] != 0) {
      uVar6 = uVar6 + 1;
      param_5[lVar9] = *(undefined4 *)(puVar7[0x15] + 0x48);
      if (uVar8 <= uVar6) goto LAB_0028779c;
    }
    if (puVar7[0x16] != 0) {
      uVar1 = uVar6 + 1;
      param_5[uVar6] = *(undefined4 *)(puVar7[0x16] + 0x48);
      uVar6 = uVar1;
      if (uVar8 <= uVar1) goto LAB_0028779c;
    }
    if (puVar7[0x17] != 0) {
      uVar1 = uVar6 + 1;
      param_5[uVar6] = *(undefined4 *)(puVar7[0x17] + 0x48);
      uVar6 = uVar1;
      if (uVar8 <= uVar1) goto LAB_0028779c;
    }
    if (puVar7[0x18] != 0) {
      uVar1 = uVar6 + 1;
      param_5[uVar6] = *(undefined4 *)(puVar7[0x18] + 0x48);
      uVar6 = uVar1;
      if (uVar8 <= uVar1) goto LAB_0028779c;
    }
    if (puVar7[0x19] != 0) {
      param_5[uVar6] = *(undefined4 *)(puVar7[0x19] + 0x48);
    }
  }
LAB_0028779c:
  pthread_mutex_unlock((pthread_mutex_t *)(puVar7 + 3));
  piVar2 = (int *)(puVar7 + 1);
  do {
    iVar3 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
    return 1;
  }
  return 1;
}

