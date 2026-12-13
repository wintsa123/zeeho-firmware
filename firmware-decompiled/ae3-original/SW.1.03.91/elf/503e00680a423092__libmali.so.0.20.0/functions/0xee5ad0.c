// 功能：功能未能确认；函数体调用了 FUN_00ee59d0。
// rea decompile_all
// name: FUN_00ee5ad0
// address: 0xee5ad0
// body: available
// range: 0xee5ad0-0xee5ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5ad0(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long local_10;
  long local_8;
  
  if (*(code **)*param_1 == (code *)&LAB_005ce910) {
    plVar2 = (long *)param_1[1];
    if (plVar2 == (long *)param_1[2]) {
LAB_00ee5b34:
      lVar1 = 0;
    }
    else {
      lVar1 = *plVar2;
      while (param_2 != lVar1) {
        plVar2 = plVar2 + 2;
        if ((long *)param_1[2] == plVar2) goto LAB_00ee5b34;
        lVar1 = *plVar2;
      }
      lVar1 = plVar2[1];
    }
  }
  else {
    lVar1 = (**(code **)*param_1)();
  }
  if (lVar1 != param_3) {
    plVar2 = (long *)param_1[2];
    if (plVar2 == (long *)param_1[3]) {
      local_10 = param_2;
      local_8 = param_3;
      FUN_00ee59d0(param_1 + 1,&local_10);
    }
    else {
      lVar1 = 0;
      if (plVar2 != (long *)0x0) {
        *plVar2 = param_2;
        plVar2[1] = param_3;
        lVar1 = param_1[2];
      }
      param_1[2] = lVar1 + 0x10;
    }
  }
  return;
}

