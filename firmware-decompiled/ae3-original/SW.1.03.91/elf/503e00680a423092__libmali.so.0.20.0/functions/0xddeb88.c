// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00ddeb88
// address: 0xddeb88
// body: available
// range: 0xddeb88-0xddebf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ddeb88(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  puVar1 = operator_new(0x38);
  *puVar1 = param_2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined1 *)((long)puVar1 + 0x31) = 0;
  pvVar2 = *(void **)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar1;
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)((long)pvVar2 + 8);
    if (pvVar3 != (void *)0x0) {
      if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar3 + 8));
      }
      operator_delete(pvVar3);
    }
    operator_delete(pvVar2);
  }
  return 0;
}

