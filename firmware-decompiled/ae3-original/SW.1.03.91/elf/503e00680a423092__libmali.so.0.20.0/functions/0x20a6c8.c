// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0020a6c8
// address: 0x20a6c8
// body: available
// range: 0x20a6c8-0x20a7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020a6c8(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  long lVar9;
  
  plVar5 = (long *)FUN_00316b80();
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (*(int *)(param_1 + 0x50) == 1) {
    if (*(long *)(param_1 + 0x58) == 0) goto LAB_0020a738;
LAB_0020a70c:
    lVar9 = 0;
    if (*(int *)(param_1 + 0x50) == 1) {
      uVar8 = 1;
      goto LAB_0020a74c;
    }
  }
  else if ((*(int *)(param_1 + 0x50) != 2) || (*(long *)(param_1 + 0x60) == 0)) {
LAB_0020a738:
    iVar4 = FUN_00317c20(param_1);
    if (iVar4 != 0) {
      lVar9 = 0;
      uVar8 = 0;
      goto LAB_0020a74c;
    }
    goto LAB_0020a70c;
  }
  uVar8 = 1;
  lVar9 = *(long *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x50) = 1;
LAB_0020a74c:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  if (lVar9 != 0) {
    uVar6 = FUN_00306920(lVar9);
    puVar7 = (undefined8 *)FUN_00306180(lVar9);
    iVar4 = FUN_002e70e0(*(undefined8 *)(*plVar5 + 0x18),puVar7,uVar6);
    if (iVar4 != 0) {
      uVar8 = 0;
    }
    if (puVar7 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar7 + 1);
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
        (*(code *)*puVar7)(puVar7);
      }
    }
  }
  return uVar8;
}

