// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002941e0
// address: 0x2941e0
// body: available
// range: 0x2941e0-0x29435b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002941e0(undefined8 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (param_2 == 0x8dd9) {
    uVar8 = 5;
  }
  else if (param_2 < 0x8dda) {
    if (param_2 == 0x8b30) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
      if (param_2 != 0x8b31) {
LAB_00294224:
        FUN_002b8d80(param_1,1,0x27);
        return 0;
      }
    }
  }
  else if (param_2 == 0x8e88) {
    uVar8 = 3;
  }
  else if (param_2 == 0x91b9) {
    uVar8 = 2;
  }
  else {
    if (param_2 != 0x8e87) goto LAB_00294224;
    uVar8 = 4;
  }
  puVar5 = (undefined8 *)FUN_0028d1a0(param_1,0,uVar8);
  if (puVar5 == (undefined8 *)0x0) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
  lVar6 = FUN_002f2be0(param_1,uVar8);
  puVar5[0x12] = lVar6;
  if (lVar6 == 0) {
    uVar7 = 0;
    FUN_002b8d80(param_1,6,1);
  }
  else {
    uVar7 = *(undefined4 *)(puVar5 + 9);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
  piVar1 = (int *)(puVar5 + 1);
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
    (*(code *)*puVar5)(puVar5);
    return uVar7;
  }
  return uVar7;
}

