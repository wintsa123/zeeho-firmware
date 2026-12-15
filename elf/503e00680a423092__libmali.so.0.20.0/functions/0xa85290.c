// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00a85290
// address: 0xa85290
// body: available
// range: 0xa85290-0xa85503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa85500 to 0xa85110 FUN_00a85110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a85290(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  
  *param_1 = &PTR_FUN_013a78b0;
  pvVar4 = (void *)param_1[0x120];
  if (pvVar4 != (void *)0x0) {
    if (*(void **)((long)pvVar4 + 200) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar4 + 200));
    }
    puVar3 = *(undefined8 **)((long)pvVar4 + 0xb8);
    puVar2 = *(undefined8 **)((long)pvVar4 + 0xb0);
    if (*(undefined8 **)((long)pvVar4 + 0xb0) != puVar3) {
      do {
        puVar1 = puVar2 + 6;
        if ((undefined8 *)*puVar2 != puVar2 + 2) {
          free((undefined8 *)*puVar2);
        }
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
      puVar3 = *(undefined8 **)((long)pvVar4 + 0xb0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      operator_delete(puVar3);
    }
    if (*(void **)((long)pvVar4 + 0x20) != (void *)((long)pvVar4 + 0x30)) {
      free(*(void **)((long)pvVar4 + 0x20));
    }
    if (*(void **)((long)pvVar4 + 8) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar4 + 8));
    }
    operator_delete(pvVar4);
  }
  if ((void *)param_1[0x1fc] != (void *)0x0) {
    operator_delete((void *)param_1[0x1fc]);
  }
  free((void *)param_1[0x1fa]);
  if ((undefined8 *)param_1[500] != param_1 + 0x1f6) {
    free((undefined8 *)param_1[500]);
  }
  free((void *)param_1[0x1f1]);
  if ((undefined8 *)param_1[0x1e7] != param_1 + 0x1e9) {
    free((undefined8 *)param_1[0x1e7]);
  }
  if ((void *)param_1[0x1e4] != (void *)0x0) {
    operator_delete((void *)param_1[0x1e4]);
  }
  if ((undefined8 *)param_1[0x1cf] != param_1 + 0x1d1) {
    free((undefined8 *)param_1[0x1cf]);
  }
  if ((undefined8 *)param_1[0x1c5] != param_1 + 0x1c7) {
    free((undefined8 *)param_1[0x1c5]);
  }
  if ((void *)param_1[0x1c2] != (void *)0x0) {
    operator_delete((void *)param_1[0x1c2]);
  }
  if ((void *)param_1[0x1bf] != (void *)0x0) {
    operator_delete((void *)param_1[0x1bf]);
  }
  free((void *)param_1[0x1bd]);
  if ((undefined8 *)param_1[0x1b7] != param_1 + 0x1b9) {
    free((undefined8 *)param_1[0x1b7]);
  }
  free((void *)param_1[0x1b4]);
  if ((undefined8 *)param_1[0x1aa] != param_1 + 0x1ac) {
    free((undefined8 *)param_1[0x1aa]);
  }
  if ((void *)param_1[0x1a7] != (void *)0x0) {
    operator_delete((void *)param_1[0x1a7]);
  }
  if ((undefined8 *)param_1[0x192] != param_1 + 0x194) {
    free((undefined8 *)param_1[0x192]);
  }
  if ((undefined8 *)param_1[0x188] != param_1 + 0x18a) {
    free((undefined8 *)param_1[0x188]);
  }
  if ((void *)param_1[0x185] != (void *)0x0) {
    operator_delete((void *)param_1[0x185]);
  }
  if ((void *)param_1[0x182] != (void *)0x0) {
    operator_delete((void *)param_1[0x182]);
  }
  if ((void *)param_1[0x17f] != (void *)0x0) {
    operator_delete((void *)param_1[0x17f]);
  }
  free((void *)param_1[0x17d]);
  if ((undefined8 *)param_1[0x177] != param_1 + 0x179) {
    free((undefined8 *)param_1[0x177]);
  }
  free((void *)param_1[0x174]);
  if ((undefined8 *)param_1[0x16a] != param_1 + 0x16c) {
    free((undefined8 *)param_1[0x16a]);
  }
  if ((void *)param_1[0x167] != (void *)0x0) {
    operator_delete((void *)param_1[0x167]);
  }
  if ((undefined8 *)param_1[0x152] != param_1 + 0x154) {
    free((undefined8 *)param_1[0x152]);
  }
  if ((undefined8 *)param_1[0x148] != param_1 + 0x14a) {
    free((undefined8 *)param_1[0x148]);
  }
  if ((void *)param_1[0x145] != (void *)0x0) {
    operator_delete((void *)param_1[0x145]);
  }
  free((void *)param_1[0x142]);
  free((void *)param_1[0x13f]);
  if ((undefined8 *)param_1[0x125] != param_1 + 0x127) {
    free((undefined8 *)param_1[0x125]);
  }
  free((void *)param_1[0x121]);
  FUN_00a85110(param_1);
  return;
}

