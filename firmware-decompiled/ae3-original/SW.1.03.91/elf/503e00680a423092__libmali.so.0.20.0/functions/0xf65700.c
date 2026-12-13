// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00f65700
// address: 0xf65700
// body: available
// range: 0xf65700-0xf658af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf65828 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f65700(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  *param_1 = &PTR_LAB_01395910;
  plVar1 = (long *)param_1[3];
  if (plVar1 == (long *)param_1[2]) {
    plVar3 = plVar1 + *(uint *)((long)param_1 + 0x24);
    plVar2 = plVar3;
    plVar4 = plVar3;
    if (plVar1 != plVar3) {
      plVar2 = plVar1;
      if (*plVar1 + 2U < 2) goto LAB_00f65878;
LAB_00f65868:
      plVar4 = plVar1 + *(uint *)((long)param_1 + 0x24);
    }
  }
  else {
    plVar3 = plVar1 + *(uint *)(param_1 + 4);
    plVar2 = plVar3;
    plVar4 = plVar3;
    if (plVar1 != plVar3) {
      plVar2 = plVar1;
      if (*plVar1 + 2U < 2) {
LAB_00f65878:
        do {
          plVar2 = plVar2 + 1;
          if (plVar2 == plVar3) break;
        } while (*plVar2 + 2U < 2);
        if (plVar1 == (long *)param_1[2]) goto LAB_00f65868;
      }
      else {
      }
      plVar4 = plVar1 + *(uint *)(param_1 + 4);
    }
  }
joined_r0x00f65760:
  plVar1 = plVar2;
  if (plVar4 != plVar1) {
    if ((long *)*plVar1 != (long *)0x0) {
      (**(code **)(*(long *)*plVar1 + 0x10))();
    }
    do {
      plVar1 = plVar1 + 1;
      plVar2 = plVar3;
      if (plVar1 == plVar3) break;
      plVar2 = plVar1;
    } while (*plVar1 + 2U < 2);
    goto joined_r0x00f65760;
  }
  operator_delete((void *)param_1[0xe]);
  if (*(uint *)(param_1 + 0xd) != 0) {
    plVar1 = (long *)param_1[0xb];
    plVar3 = plVar1 + (ulong)*(uint *)(param_1 + 0xd) * 0xb;
    if (plVar1 == plVar3) goto LAB_00f65804;
    do {
      if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
        free((long *)plVar1[1]);
      }
      plVar1 = plVar1 + 0xb;
    } while (plVar3 != plVar1);
  }
  plVar3 = (long *)param_1[0xb];
LAB_00f65804:
  operator_delete(plVar3);
  if ((void *)param_1[2] == (void *)param_1[3]) {
    return;
  }
  free((void *)param_1[3]);
  return;
}

