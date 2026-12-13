// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00d90f74
// address: 0xd90f74
// body: available
// range: 0xd90f74-0xd910d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd910cc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d90f74(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  
  pvVar6 = (void *)param_1[5];
  *param_1 = &PTR_FUN_013ac2a0;
  if (pvVar6 != (void *)0x0) {
    if (*(void **)((long)pvVar6 + 0xd8) != *(void **)((long)pvVar6 + 0xe0)) {
      free(*(void **)((long)pvVar6 + 0xe0));
    }
    plVar2 = *(long **)((long)pvVar6 + 0xd0);
    while (plVar2 != (long *)((long)pvVar6 + 200)) {
      plVar1 = plVar2 + -4;
      plVar5 = (long *)plVar2[1];
      if (plVar1 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd910d8);
        (*pcVar3)();
      }
      lVar4 = *plVar2;
      *plVar5 = lVar4;
      *(long **)(lVar4 + 8) = plVar5;
      *plVar2 = 0;
      plVar2[1] = 0;
      plVar2[-4] = (long)&PTR_LAB_013ac370;
      if ((void *)plVar2[6] != (void *)plVar2[7]) {
        free((void *)plVar2[7]);
      }
      lVar4 = plVar2[5];
      if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
        FUN_00f0f6e0(plVar2 + 3);
      }
      *plVar1 = (long)&PTR_LAB_01395280;
      lVar4 = plVar2[-1];
      if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
        FUN_00f0f6e0(plVar2 + -3);
      }
      operator_delete(plVar1);
      plVar2 = plVar5;
    }
    if (*(void **)((long)pvVar6 + 0x28) != *(void **)((long)pvVar6 + 0x30)) {
      free(*(void **)((long)pvVar6 + 0x30));
    }
    operator_delete(pvVar6);
  }
  *param_1 = &DAT_013ac710;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

