// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00e9efd8
// address: 0xe9efd8
// body: available
// range: 0xe9efd8-0xe9f0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9efd8(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  plVar4 = *(long **)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (plVar4 == (long *)0x0) goto LAB_00e9f084;
  if ((int)plVar4[1] == 0) {
    plVar2 = (long *)(*plVar4 + (ulong)*(uint *)(plVar4 + 2) * 0x10);
    plVar3 = plVar2;
LAB_00e9f048:
    while (plVar2 != plVar3) {
      free((void *)plVar2[1]);
      plVar1 = plVar2 + 2;
      do {
        plVar2 = plVar1;
        if (plVar2 == plVar3) goto LAB_00e9f074;
        plVar1 = plVar2 + 2;
      } while ((*plVar2 == -8) || (*plVar2 == -0x10));
    }
  }
  else {
    plVar2 = (long *)*plVar4;
    plVar3 = plVar2 + (ulong)*(uint *)(plVar4 + 2) * 2;
    if (plVar2 != plVar3) {
      if ((*plVar2 == -8) || (*plVar2 == -0x10)) {
        plVar1 = plVar2 + 2;
        do {
          plVar2 = plVar1;
          if (plVar3 == plVar2) break;
          plVar1 = plVar2 + 2;
        } while ((*plVar2 == -8) || (*plVar2 == -0x10));
      }
      goto LAB_00e9f048;
    }
  }
LAB_00e9f074:
  operator_delete((void *)*plVar4);
  operator_delete(plVar4);
LAB_00e9f084:
  *(undefined8 *)(param_1 + 0x178) = 0;
  return;
}

