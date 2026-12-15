// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00d91198
// address: 0xd91198
// body: available
// range: 0xd91198-0xd9133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd912c4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d91198(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_1[6];
  lVar3 = param_1[3];
  plVar1 = *(long **)(lVar4 + 0x28);
  if (plVar1 == *(long **)(lVar4 + 0x30)) {
    plVar2 = plVar1 + *(uint *)(lVar4 + 0x3c);
    if (plVar1 == plVar2) {
      plVar2 = plVar1;
    }
    else {
      do {
        if (lVar3 == *plVar1) goto LAB_00d911f8;
        plVar1 = plVar1 + 1;
      } while (plVar2 != plVar1);
      plVar1 = plVar2;
    }
  }
  else {
    plVar1 = (long *)FUN_00ffdd34(lVar4 + 0x28,lVar3);
    if (lVar3 == *plVar1) {
      if (*(long *)(lVar4 + 0x28) == *(long *)(lVar4 + 0x30)) {
        plVar2 = (long *)(*(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x3c) * 8);
      }
      else {
        plVar2 = (long *)(*(long *)(lVar4 + 0x30) + (ulong)*(uint *)(lVar4 + 0x38) * 8);
      }
    }
    else if (*(long *)(lVar4 + 0x28) == *(long *)(lVar4 + 0x30)) {
      plVar1 = (long *)(*(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x3c) * 8);
      plVar2 = plVar1;
    }
    else {
      plVar1 = (long *)(*(long *)(lVar4 + 0x30) + (ulong)*(uint *)(lVar4 + 0x38) * 8);
      plVar2 = plVar1;
    }
  }
LAB_00d911f8:
  if (plVar2 != plVar1) {
    *plVar1 = -2;
    *(int *)(lVar4 + 0x40) = *(int *)(lVar4 + 0x40) + 1;
  }
  plVar1 = (long *)param_1[5];
  lVar3 = param_1[4];
  *plVar1 = lVar3;
  *(long **)(lVar3 + 8) = plVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_013ac370;
  if ((void *)param_1[10] != (void *)param_1[0xb]) {
    free((void *)param_1[0xb]);
  }
  lVar3 = param_1[9];
  if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
    FUN_00f0f6e0(param_1 + 7);
  }
  lVar3 = param_1[3];
  *param_1 = &PTR_LAB_01395280;
  if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
    FUN_00f0f6e0(param_1 + 1);
  }
  operator_delete(param_1);
  return;
}

