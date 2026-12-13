// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00eb5838
// address: 0xeb5838
// body: available
// range: 0xeb5838-0xeb59b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeb5884 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb5838(long param_1,void *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  
  FUN_00eb46c8();
  if (*(char *)(param_1 + 0x130) != '\x01') {
    FUN_00e7e274(param_2);
    FUN_00eb4de8(param_1,param_2);
    if (param_2 == (void *)0x0) {
      return;
    }
    FUN_00e7d3e8(param_2);
    operator_delete(param_2);
    return;
  }
  plVar2 = *(long **)(param_1 + 0x138);
  if (plVar2 == *(long **)(param_1 + 0x140)) {
    uVar1 = *(uint *)(param_1 + 0x14c);
    plVar5 = plVar2 + uVar1;
    if (plVar2 != plVar5) {
      plVar3 = (long *)0x0;
      pvVar4 = (void *)*plVar2;
      while (param_2 != pvVar4) {
        if (pvVar4 == (void *)0xfffffffffffffffe) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar5 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00eb5978;
          *plVar3 = (long)param_2;
          *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
          lVar6 = *(long *)(param_1 + 0x138);
          goto LAB_00eb58ac;
        }
        pvVar4 = (void *)*plVar2;
      }
      goto LAB_00eb58c0;
    }
LAB_00eb5978:
    if (*(uint *)(param_1 + 0x148) <= uVar1) goto LAB_00eb589c;
    *(uint *)(param_1 + 0x14c) = uVar1 + 1;
    *plVar5 = (long)param_2;
    lVar6 = *(long *)(param_1 + 0x138);
    plVar3 = (long *)(lVar6 + (ulong)(*(int *)(param_1 + 0x14c) - 1) * 8);
  }
  else {
LAB_00eb589c:
    plVar3 = (long *)FUN_00ffdf30(param_1 + 0x138,param_2);
    lVar6 = *(long *)(param_1 + 0x138);
  }
LAB_00eb58ac:
  plVar2 = plVar3;
  if (*(long *)(param_1 + 0x140) == lVar6) {
    plVar5 = (long *)(lVar6 + (ulong)*(uint *)(param_1 + 0x14c) * 8);
  }
  else {
    plVar5 = (long *)(*(long *)(param_1 + 0x140) + (ulong)*(uint *)(param_1 + 0x148) * 8);
  }
LAB_00eb58c0:
  if ((plVar5 != plVar2) && (*plVar2 + 2U < 2)) {
    while (plVar2 = plVar2 + 1, plVar2 != plVar5) {
      if (1 < *plVar2 + 2U) {
        return;
      }
    }
  }
  return;
}

