// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00bb3a34
// address: 0xbb3a34
// body: available
// range: 0xbb3a34-0xbb3acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb3a34(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  if (*(uint *)(param_1 + 2) != 0) {
    plVar4 = (long *)*param_1;
    plVar2 = plVar4 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; plVar4 != plVar2; plVar4 = plVar4 + 4) {
      if ((*plVar4 != -8) && (*plVar4 != -0x10)) {
        puVar5 = (undefined8 *)plVar4[2];
        puVar3 = (undefined8 *)plVar4[1];
        if ((undefined8 *)plVar4[1] != puVar5) {
          do {
            puVar1 = puVar3 + 0x15;
            if ((undefined8 *)*puVar3 != puVar3 + 2) {
              free((undefined8 *)*puVar3);
            }
            puVar3 = puVar1;
          } while (puVar5 != puVar1);
          puVar5 = (undefined8 *)plVar4[1];
        }
        if (puVar5 != (undefined8 *)0x0) {
          operator_delete(puVar5);
        }
      }
    }
  }
  return;
}

