// 功能：功能未能确认；通过 *plVar3 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b6ede8
// address: 0xb6ede8
// body: available
// range: 0xb6ede8-0xb6eec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6ede8(long param_1,uint param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  void *pvVar6;
  
  plVar3 = *(long **)(param_1 + 0x38);
  if (plVar3 != (long *)0x0) {
    if ((*(code **)(*plVar3 + 0x20) != (code *)&LAB_00acb000) &&
       (cVar1 = (**(code **)(*plVar3 + 0x20))(plVar3), cVar1 == '\0')) {
      return;
    }
    lVar5 = *(long *)(param_1 + 0x20);
    lVar2 = *(long *)(lVar5 + 0x118);
    puVar4 = *(undefined8 **)(lVar2 + (ulong)(param_2 & 0x7fffffff) * 8);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_009fb5fc(puVar4);
      pvVar6 = (void *)puVar4[0xc];
      if (pvVar6 != (void *)0x0) {
        FUN_009fb3a8(pvVar6,*(undefined8 *)((long)pvVar6 + 0x10));
        operator_delete(pvVar6);
      }
      if ((undefined8 *)puVar4[8] != puVar4 + 10) {
        free((undefined8 *)puVar4[8]);
      }
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        free((undefined8 *)*puVar4);
      }
      operator_delete(puVar4);
      lVar2 = *(long *)(lVar5 + 0x118);
    }
    *(undefined8 *)(lVar2 + (ulong)(param_2 & 0x7fffffff) * 8) = 0;
  }
  return;
}

