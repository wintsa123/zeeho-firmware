// 功能：功能未能确认；检查条件 param_1[6] != 0。
// rea decompile_all
// name: FUN_0096af78
// address: 0x96af78
// body: available
// range: 0x96af78-0x96b0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x96b0c8 to 0x952cac FUN_00952cac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096af78(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  
  *param_1 = &DAT_013a5870;
  operator_delete((void *)param_1[0x34]);
  operator_delete((void *)param_1[0x31]);
  if ((void *)param_1[0x2e] != (void *)0x0) {
    operator_delete((void *)param_1[0x2e]);
  }
  operator_delete((void *)param_1[0x2b]);
  pvVar3 = (void *)param_1[0x28];
  pvVar4 = (void *)param_1[0x29];
  if (pvVar3 != pvVar4) {
    do {
      puVar2 = (undefined8 *)((long)pvVar3 + 0x10);
      pvVar1 = (void *)((long)pvVar3 + 0x20);
      pvVar3 = (void *)((long)pvVar3 + 0x60);
      if ((void *)*puVar2 != pvVar1) {
        free((void *)*puVar2);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)param_1[0x28];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete((void *)param_1[0x25]);
  if ((undefined8 *)param_1[0x1e] != param_1 + 0x20) {
    free((undefined8 *)param_1[0x1e]);
  }
  FUN_0096aee0(param_1 + 0x17);
  puVar2 = (void *)param_1[0x12];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((void *)puVar2[0xd] != puVar2 + 0xf) {
      free((void *)puVar2[0xd]);
    }
    if ((void *)puVar2[7] != puVar2 + 9) {
      free((void *)puVar2[7]);
    }
    operator_delete(puVar2);
    puVar2 = pvVar3;
  }
  memset((void *)param_1[0x10],0,param_1[0x11] << 3);
  param_1[0x13] = 0;
  puVar2 = (undefined8 *)param_1[0x10];
  param_1[0x12] = 0;
  if ((puVar2 != (undefined8 *)0x0) && (puVar2 != param_1 + 0x16)) {
    operator_delete(puVar2);
  }
  FUN_0096aee0(param_1 + 9);
  if (param_1[6] != 0) {
    FUN_00ef1b74(param_1 + 6);
  }
  if (param_1[3] != 0) {
    FUN_00ef1b74(param_1 + 3);
  }
  FUN_00952cac(param_1);
  return;
}

