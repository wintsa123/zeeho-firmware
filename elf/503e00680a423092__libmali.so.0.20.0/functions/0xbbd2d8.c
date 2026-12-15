// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00bbd2d8
// address: 0xbbd2d8
// body: available
// range: 0xbbd2d8-0xbbd3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbbd3d0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbd2d8(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  operator_delete((void *)param_1[0x10]);
  operator_delete((void *)param_1[0xd]);
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10]);
  }
  pvVar3 = (void *)param_1[7];
  pvVar4 = (void *)param_1[8];
  if (pvVar3 != pvVar4) {
    do {
      puVar1 = (undefined8 *)((long)pvVar3 + 0x18);
      pvVar2 = (void *)((long)pvVar3 + 0x28);
      pvVar3 = (void *)((long)pvVar3 + 0x38);
      if ((void *)*puVar1 != pvVar2) {
        free((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)param_1[7];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (*(uint *)(param_1 + 5) != 0) {
    pvVar3 = (void *)param_1[3];
    pvVar4 = (void *)((long)pvVar3 + (ulong)*(uint *)(param_1 + 5) * 0x40);
    if (pvVar3 == pvVar4) goto LAB_00bbd3bc;
    do {
      puVar1 = (undefined8 *)((long)pvVar3 + 0x18);
      pvVar2 = (void *)((long)pvVar3 + 0x28);
      pvVar3 = (void *)((long)pvVar3 + 0x40);
      if ((void *)*puVar1 != pvVar2) {
        free((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
  }
  pvVar4 = (void *)param_1[3];
LAB_00bbd3bc:
  operator_delete(pvVar4);
  operator_delete((void *)*param_1);
  return;
}

