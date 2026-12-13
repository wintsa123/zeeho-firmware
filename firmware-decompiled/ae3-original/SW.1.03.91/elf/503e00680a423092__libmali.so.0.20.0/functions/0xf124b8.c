// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00f124b8
// address: 0xf124b8
// body: available
// range: 0xf124b8-0xf1261f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf1261c to 0xe67b6c FUN_00e67b6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f124b8(long param_1)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  
  operator_delete(*(void **)(param_1 + 0x630));
  operator_delete(*(void **)(param_1 + 0x618));
  if (*(void **)(param_1 + 0x580) != (void *)(param_1 + 0x590)) {
    free(*(void **)(param_1 + 0x580));
  }
  if (*(void **)(param_1 + 0x460) != *(void **)(param_1 + 0x468)) {
    free(*(void **)(param_1 + 0x468));
  }
  if (*(void **)(param_1 + 0x430) != (void *)(param_1 + 0x440)) {
    free(*(void **)(param_1 + 0x430));
  }
  if (*(void **)(param_1 + 0x310) != *(void **)(param_1 + 0x318)) {
    free(*(void **)(param_1 + 0x318));
  }
  if (*(void **)(param_1 + 0x2f8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2f8));
  }
  operator_delete(*(void **)(param_1 + 0x2e0));
  operator_delete(*(void **)(param_1 + 0x2c8));
  operator_delete(*(void **)(param_1 + 0x2b0));
  if (*(void **)(param_1 + 0x270) != *(void **)(param_1 + 0x278)) {
    free(*(void **)(param_1 + 0x278));
  }
  operator_delete(*(void **)(param_1 + 600));
  if (*(void **)(param_1 + 0x138) != *(void **)(param_1 + 0x140)) {
    free(*(void **)(param_1 + 0x140));
  }
  if (*(void **)(param_1 + 0x98) != *(void **)(param_1 + 0xa0)) {
    free(*(void **)(param_1 + 0xa0));
  }
  if (*(uint *)(param_1 + 0x78) != 0) {
    plVar1 = *(long **)(param_1 + 0x68);
    plVar2 = plVar1 + (ulong)*(uint *)(param_1 + 0x78) * 2;
    if (plVar1 == plVar2) goto LAB_00f125f0;
    do {
      if (((*plVar1 != -8) && (*plVar1 != -0x10)) &&
         (pvVar3 = (void *)plVar1[1], pvVar3 != (void *)0x0)) {
        if (*(void **)((long)pvVar3 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar3 + 0x18));
        }
        operator_delete(pvVar3);
      }
      plVar1 = plVar1 + 2;
    } while (plVar2 != plVar1);
  }
  plVar2 = *(long **)(param_1 + 0x68);
LAB_00f125f0:
  operator_delete(plVar2);
  if (*(void **)(param_1 + 0x50) != (void *)(param_1 + 0x60)) {
    free(*(void **)(param_1 + 0x50));
  }
  FUN_00e67b6c(param_1 + 0x10);
  return;
}

