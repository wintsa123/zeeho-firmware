// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00712fa0
// address: 0x712fa0
// body: available
// range: 0x712fa0-0x713097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00712fa0(undefined8 *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 auStack_8 [8];
  
  plVar2 = (long *)param_1[1];
  *param_1 = &PTR_FUN_013842f0;
  if (plVar2 != (long *)0x0) {
    if ((long *)plVar2[0x12] != plVar2 + 0x14) {
      free((long *)plVar2[0x12]);
    }
    puVar3 = (undefined8 *)plVar2[0x11];
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = &PTR_FUN_013a2060;
      puVar3[0x35] = &PTR_LAB_013a20c0;
      FUN_00f01420(puVar3 + 0x35);
      FUN_00712eb0(puVar3);
      operator_delete(puVar3);
    }
    plVar2[2] = (long)&PTR_LAB_013844f0;
    operator_delete((void *)plVar2[0xe]);
    if ((char)plVar2[0xd] == '\0') {
      operator_delete((void *)plVar2[3]);
      cVar1 = (char)plVar2[1];
    }
    else {
      FUN_00712ac4(plVar2 + 6);
      operator_delete((void *)plVar2[3]);
      cVar1 = (char)plVar2[1];
    }
    if ((cVar1 != '\0') &&
       ((undefined8 *)(*plVar2 + -0x18) != &std::string::_Rep::_S_empty_rep_storage)) {
      FUN_00711270((undefined8 *)(*plVar2 + -0x18),auStack_8);
    }
    operator_delete(plVar2);
  }
  FUN_00ee5710(param_1);
  return;
}

