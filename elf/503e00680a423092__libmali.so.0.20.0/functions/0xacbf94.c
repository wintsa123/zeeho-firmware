// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00af0b50。
// rea decompile_all
// name: FUN_00acbf94
// address: 0xacbf94
// body: available
// range: 0xacbf94-0xacc0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xacc010 to 0xa5a078 FUN_00a5a078 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xacc0b8 to 0xa5a078 FUN_00a5a078 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acbf94(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  plVar2 = *(long **)(param_1 + 0x1d8);
  if (plVar2 == *(long **)(param_1 + 0x1e0)) {
    uVar1 = *(uint *)(param_1 + 0x1ec);
    plVar4 = plVar2 + uVar1;
    if (plVar2 != plVar4) {
      plVar3 = (long *)0x0;
      lVar5 = *plVar2;
      while (param_2 != lVar5) {
        if (lVar5 == -2) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar4 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00acc0bc;
          *plVar3 = param_2;
          *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
          lVar5 = *(long *)(param_1 + 0x1d8);
          goto LAB_00acbfc8;
        }
        lVar5 = *plVar2;
      }
      goto LAB_00acbfdc;
    }
LAB_00acc0bc:
    if (*(uint *)(param_1 + 0x1e8) <= uVar1) goto LAB_00acbfb8;
    *(uint *)(param_1 + 0x1ec) = uVar1 + 1;
    *plVar4 = param_2;
    lVar5 = *(long *)(param_1 + 0x1d8);
    plVar3 = (long *)(lVar5 + (ulong)(*(int *)(param_1 + 0x1ec) - 1) * 8);
  }
  else {
LAB_00acbfb8:
    plVar3 = (long *)FUN_00ffdf30(param_1 + 0x1d8,param_2);
    lVar5 = *(long *)(param_1 + 0x1d8);
  }
LAB_00acbfc8:
  plVar2 = plVar3;
  if (lVar5 == *(long *)(param_1 + 0x1e0)) {
    plVar4 = (long *)(lVar5 + (ulong)*(uint *)(param_1 + 0x1ec) * 8);
  }
  else {
    plVar4 = (long *)(*(long *)(param_1 + 0x1e0) + (ulong)*(uint *)(param_1 + 0x1e8) * 8);
  }
LAB_00acbfdc:
  if ((plVar4 != plVar2) && (*plVar2 + 2U < 2)) {
    while (plVar2 = plVar2 + 1, plVar2 != plVar4) {
      if (1 < *plVar2 + 2U) {
        FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),param_2);
        FUN_00a5a078(param_2);
        return;
      }
    }
  }
  FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),param_2);
  FUN_00a5a078(param_2);
  return;
}

