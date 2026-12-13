// 功能：功能未能确认；可见将 param_1 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00db5094
// address: 0xdb5094
// body: available
// range: 0xdb5094-0xdb5193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db5094(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 local_8;
  
  local_8 = param_2;
  lVar1 = FUN_00db4f64(param_3,&local_8);
  *(long **)(lVar1 + 8) = param_1;
  for (; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
    puVar3 = (undefined8 *)param_1[5];
    if (puVar3 == (undefined8 *)param_1[6]) {
      local_8 = param_2;
      FUN_0077236c(param_1 + 4,&local_8);
    }
    else {
      if (puVar3 == (undefined8 *)0x0) {
        lVar1 = 0;
      }
      else {
        *puVar3 = param_2;
        lVar1 = param_1[5];
      }
      param_1[5] = lVar1 + 8;
      local_8 = param_2;
    }
    plVar2 = (long *)FUN_005deaf0(param_1 + 7,local_8);
    if (param_1[7] == param_1[8]) {
      plVar4 = (long *)(param_1[7] + (ulong)*(uint *)((long)param_1 + 0x4c) * 8);
    }
    else {
      plVar4 = (long *)(param_1[8] + (ulong)*(uint *)(param_1 + 9) * 8);
    }
    if (plVar2 != plVar4) {
      lVar1 = *plVar2;
      while ((lVar1 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
        lVar1 = *plVar2;
      }
    }
  }
  return;
}

