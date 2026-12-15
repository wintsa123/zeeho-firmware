// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00abd590
// address: 0xabd590
// body: available
// range: 0xabd590-0xabd773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00abd590(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0 < lVar4 >> 5) {
    puVar1 = param_1 + (lVar4 >> 5) * 4;
    do {
      if (((uint)*(ulong *)*param_1 >> 2 & 1) == 0) goto LAB_00abd674;
      iVar2 = *(int *)(param_3 + 0x20);
      lVar4 = *(long *)(param_3 + 8);
      if (*(char *)(lVar4 + (ulong)(uint)(iVar2 + *(int *)((*(ulong *)*param_1 & 0xfffffffffffffff8)
                                                          + 0x10)) * 0x28 + 0x15) != '\0') {
        return param_1;
      }
      if (((uint)*(ulong *)param_1[1] >> 2 & 1) == 0) goto LAB_00abd674;
      if (*(char *)(lVar4 + (ulong)(uint)(iVar2 + *(int *)((*(ulong *)param_1[1] &
                                                           0xfffffffffffffff8) + 0x10)) * 0x28 +
                   0x15) != '\0') {
        return param_1 + 1;
      }
      if (((uint)*(ulong *)param_1[2] >> 2 & 1) == 0) goto LAB_00abd674;
      if (*(char *)(lVar4 + (ulong)(uint)(iVar2 + *(int *)((*(ulong *)param_1[2] &
                                                           0xfffffffffffffff8) + 0x10)) * 0x28 +
                   0x15) != '\0') {
        return param_1 + 2;
      }
      if (((uint)*(ulong *)param_1[3] >> 2 & 1) == 0) goto LAB_00abd674;
      if (*(char *)(lVar4 + (ulong)(uint)(iVar2 + *(int *)((*(ulong *)param_1[3] &
                                                           0xfffffffffffffff8) + 0x10)) * 0x28 +
                   0x15) != '\0') {
        return param_1 + 3;
      }
      param_1 = param_1 + 4;
    } while (puVar1 != param_1);
    lVar4 = (long)param_2 - (long)param_1;
  }
  lVar4 = lVar4 >> 3;
  if (lVar4 == 2) {
LAB_00abd6e0:
    if ((*(ulong *)*param_1 >> 2 & 1) == 0) goto LAB_00abd674;
    if (*(char *)(*(long *)(param_3 + 8) +
                  (ulong)(uint)(*(int *)((*(ulong *)*param_1 & 0xfffffffffffffff8) + 0x10) +
                               *(int *)(param_3 + 0x20)) * 0x28 + 0x15) != '\0') {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  else {
    if (lVar4 == 3) {
      if ((*(ulong *)*param_1 >> 2 & 1) == 0) goto LAB_00abd674;
      if (*(char *)(*(long *)(param_3 + 8) +
                    (ulong)(uint)(*(int *)((*(ulong *)*param_1 & 0xfffffffffffffff8) + 0x10) +
                                 *(int *)(param_3 + 0x20)) * 0x28 + 0x15) != '\0') {
        return param_1;
      }
      param_1 = param_1 + 1;
      goto LAB_00abd6e0;
    }
    if (lVar4 != 1) {
      return param_2;
    }
  }
  if ((*(ulong *)*param_1 >> 2 & 1) != 0) {
    if (*(char *)(*(long *)(param_3 + 8) +
                  (ulong)(uint)(*(int *)((*(ulong *)*param_1 & 0xfffffffffffffff8) + 0x10) +
                               *(int *)(param_3 + 0x20)) * 0x28 + 0x15) != '\0') {
      param_2 = param_1;
    }
    return param_2;
  }
LAB_00abd674:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xabd67c);
  (*pcVar3)();
}

