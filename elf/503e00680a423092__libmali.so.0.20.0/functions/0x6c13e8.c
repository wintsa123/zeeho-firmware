// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_006c13e8
// address: 0x6c13e8
// body: available
// range: 0x6c13e8-0x6c1587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c156c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c13e8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[0xf0];
  *param_1 = &PTR_FUN_013646c0;
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0xf1) * 0x12;
  if (puVar5 != puVar5 + (ulong)*(uint *)(param_1 + 0xf1) * 0x12) {
    do {
      puVar2 = puVar1 + -0x12;
      if (puVar2 != (undefined8 *)0x0) {
        do {
          puVar4 = puVar1 + -9;
          if ((undefined8 *)puVar1[-8] != puVar1 + -6) {
            free((undefined8 *)puVar1[-8]);
          }
          puVar1 = puVar4;
        } while (puVar2 != puVar4);
      }
      puVar1 = puVar2;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)param_1[0xf0];
  }
  if (puVar5 != param_1 + 0xf2) {
    free(puVar5);
  }
  puVar5 = (undefined8 *)param_1[0xae];
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0xaf) * 4;
  if (puVar5 != puVar5 + (ulong)*(uint *)(param_1 + 0xaf) * 4) {
    do {
      puVar2 = puVar1 + -4;
      if ((undefined8 *)puVar1[-3] != puVar1 + -1) {
        free((undefined8 *)puVar1[-3]);
      }
      puVar1 = puVar2;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)param_1[0xae];
  }
  if (puVar5 != param_1 + 0xb0) {
    free(puVar5);
  }
  puVar5 = (undefined8 *)param_1[0x24];
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0x25) * 0x11;
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar1 + -0x11;
      puVar4 = (undefined8 *)*puVar6;
      puVar2 = puVar4 + (ulong)*(uint *)(puVar1 + -0x10) * 7;
      if (puVar4 != puVar4 + (ulong)*(uint *)(puVar1 + -0x10) * 7) {
        do {
          puVar3 = puVar2 + -7;
          if ((undefined8 *)puVar2[-6] != puVar2 + -4) {
            free((undefined8 *)puVar2[-6]);
          }
          puVar2 = puVar3;
        } while (puVar4 != puVar3);
        puVar4 = (undefined8 *)*puVar6;
      }
      if (puVar4 != puVar1 + -0xf) {
        free(puVar4);
      }
      puVar1 = puVar6;
    } while (puVar5 != puVar6);
    puVar5 = (undefined8 *)param_1[0x24];
  }
  if (puVar5 != param_1 + 0x26) {
    free(puVar5);
  }
  if ((undefined8 *)param_1[2] != param_1 + 4) {
    free((undefined8 *)param_1[2]);
  }
  operator_delete(param_1);
  return;
}

