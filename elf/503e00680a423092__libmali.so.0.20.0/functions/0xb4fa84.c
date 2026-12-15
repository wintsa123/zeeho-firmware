// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00b4fa84
// address: 0xb4fa84
// body: available
// range: 0xb4fa84-0xb4fb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb4fb88 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4fa84(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_013a9d60;
  pvVar2 = (void *)param_1[0xd];
  pvVar4 = (void *)param_1[0xe];
  if (pvVar2 != pvVar4) {
    do {
      puVar1 = (undefined8 *)((long)pvVar2 + 8);
      pvVar2 = (void *)((long)pvVar2 + 0x20);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar2);
    pvVar4 = (void *)param_1[0xd];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete((void *)param_1[10]);
  if (*(uint *)(param_1 + 9) != 0) {
    plVar3 = (long *)param_1[7];
    plVar5 = plVar3 + (ulong)*(uint *)(param_1 + 9) * 2;
    if (plVar3 == plVar5) goto LAB_00b4fb58;
    do {
      if ((*plVar3 != -8) && (*plVar3 != -0x10)) {
        puVar1 = (undefined8 *)(plVar3[1] & 0xfffffffffffffff8);
        if ((((uint)plVar3[1] >> 2 & 1) != 0) && (puVar1 != (undefined8 *)0x0)) {
          if ((undefined8 *)*puVar1 != puVar1 + 2) {
            free((undefined8 *)*puVar1);
          }
          operator_delete(puVar1);
        }
      }
      plVar3 = plVar3 + 2;
    } while (plVar5 != plVar3);
  }
  plVar5 = (long *)param_1[7];
LAB_00b4fb58:
  operator_delete(plVar5);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

