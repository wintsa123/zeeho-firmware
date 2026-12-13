// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00bb2ea0
// address: 0xbb2ea0
// body: available
// range: 0xbb2ea0-0xbb3027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb3024 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb2ea0(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  *param_1 = &PTR_FUN_013aa960;
  if ((*(byte *)(param_1 + 0x2b6) & 1) == 0) {
    operator_delete((void *)param_1[0x2b7]);
  }
  if (*(uint *)(param_1 + 0x2b5) == 0) {
LAB_00bb2f20:
    plVar4 = (long *)param_1[0x2b3];
  }
  else {
    plVar2 = (long *)param_1[0x2b3];
    plVar4 = plVar2 + (ulong)*(uint *)(param_1 + 0x2b5) * 0x2a3;
    if (plVar2 != plVar4) {
      do {
        if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
          FUN_00bb2c50(plVar2 + 1);
        }
        plVar2 = plVar2 + 0x2a3;
      } while (plVar4 != plVar2);
      goto LAB_00bb2f20;
    }
  }
  operator_delete(plVar4);
  FUN_00bb2c50(param_1 + 0x11);
  if (*(uint *)(param_1 + 0x10) != 0) {
    plVar2 = (long *)param_1[0xe];
    plVar4 = plVar2 + (ulong)*(uint *)(param_1 + 0x10) * 4;
    if (plVar2 == plVar4) goto LAB_00bb2fb4;
    do {
      if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
        puVar5 = (undefined8 *)plVar2[2];
        puVar3 = (undefined8 *)plVar2[1];
        if ((undefined8 *)plVar2[1] != puVar5) {
          do {
            puVar1 = puVar3 + 0x15;
            if ((undefined8 *)*puVar3 != puVar3 + 2) {
              free((undefined8 *)*puVar3);
            }
            puVar3 = puVar1;
          } while (puVar5 != puVar1);
          puVar5 = (undefined8 *)plVar2[1];
        }
        if (puVar5 != (undefined8 *)0x0) {
          operator_delete(puVar5);
        }
      }
      plVar2 = plVar2 + 4;
    } while (plVar4 != plVar2);
  }
  plVar4 = (long *)param_1[0xe];
LAB_00bb2fb4:
  operator_delete(plVar4);
  puVar5 = (undefined8 *)param_1[0xc];
  puVar3 = (undefined8 *)param_1[0xb];
  if ((undefined8 *)param_1[0xb] != puVar5) {
    do {
      puVar1 = puVar3 + 0x15;
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar1;
    } while (puVar5 != puVar1);
    puVar5 = (undefined8 *)param_1[0xb];
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

