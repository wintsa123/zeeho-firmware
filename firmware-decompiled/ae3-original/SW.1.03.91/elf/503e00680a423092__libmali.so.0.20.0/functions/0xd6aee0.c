// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00d6aee0
// address: 0xd6aee0
// body: available
// range: 0xd6aee0-0xd6afff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd6affc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6aee0(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  
  puVar2 = *(void **)(param_1 + 0x28);
  while (puVar2 != (void *)0x0) {
    lVar3 = puVar2[4];
    pvVar5 = (void *)*puVar2;
    puVar2[1] = &PTR_LAB_01395280;
    if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
      FUN_00f0f6e0(puVar2 + 2);
    }
    operator_delete(puVar2);
    puVar2 = pvVar5;
  }
  if (*(uint *)(param_1 + 0x20) != 0) {
    plVar4 = *(long **)(param_1 + 0x10);
    plVar7 = plVar4 + (ulong)*(uint *)(param_1 + 0x20) * 0x34;
    if (plVar4 == plVar7) goto LAB_00d6afec;
    plVar6 = plVar4 + 9;
    do {
      while (((*plVar4 == -8 || (*plVar4 == -0x10)) || ((char)plVar4[0x33] == '\0'))) {
        plVar4 = plVar4 + 0x34;
        plVar6 = plVar6 + 0x34;
        if (plVar7 == plVar4) goto LAB_00d6afe8;
      }
      if ((long *)plVar6[0x18] != plVar4 + 0x23) {
        free((long *)plVar6[0x18]);
      }
      if ((long *)plVar4[7] != plVar6) {
        free((long *)plVar4[7]);
      }
      if ((void *)plVar4[4] != (void *)0x0) {
        operator_delete((void *)plVar4[4]);
      }
      plVar1 = plVar4 + 1;
      plVar4 = plVar4 + 0x34;
      plVar6 = plVar6 + 0x34;
      operator_delete((void *)*plVar1);
    } while (plVar7 != plVar4);
  }
LAB_00d6afe8:
  plVar7 = *(long **)(param_1 + 0x10);
LAB_00d6afec:
  operator_delete(plVar7);
  return;
}

