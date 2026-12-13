// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00a14210
// address: 0xa14210
// body: available
// range: 0xa14210-0xa1439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa1439c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a14210(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  
  *param_1 = &PTR_FUN_013a6510;
  FUN_00a13e10(param_1 + 0x23,param_1[0x25]);
  puVar2 = (void *)param_1[0x1e];
  while (puVar2 != (void *)0x0) {
    pvVar6 = (void *)*puVar2;
    FUN_009fb5fc(puVar2 + 2);
    pvVar5 = (void *)puVar2[0xe];
    if (pvVar5 != (void *)0x0) {
      FUN_009fb3a8(pvVar5,*(undefined8 *)((long)pvVar5 + 0x10));
      operator_delete(pvVar5);
    }
    if ((void *)puVar2[10] != puVar2 + 0xc) {
      free((void *)puVar2[10]);
    }
    if ((void *)puVar2[2] != puVar2 + 4) {
      free((void *)puVar2[2]);
    }
    operator_delete(puVar2);
    puVar2 = pvVar6;
  }
  memset((void *)param_1[0x1c],0,param_1[0x1d] << 3);
  param_1[0x1f] = 0;
  puVar2 = (undefined8 *)param_1[0x1c];
  param_1[0x1e] = 0;
  if ((puVar2 != (undefined8 *)0x0) && (puVar2 != param_1 + 0x22)) {
    operator_delete(puVar2);
  }
  puVar3 = (undefined8 *)param_1[0x11];
  puVar2 = puVar3 + *(uint *)(param_1 + 0x12);
  for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
    free((void *)*puVar3);
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  puVar3 = (undefined8 *)param_1[0x17];
  puVar2 = puVar3;
  if (puVar3 != puVar3 + (ulong)uVar1 * 2) {
    do {
      puVar4 = puVar2 + 2;
      free((void *)*puVar2);
      puVar2 = puVar4;
    } while (puVar3 + (ulong)uVar1 * 2 != puVar4);
    puVar3 = (undefined8 *)param_1[0x17];
  }
  if (puVar3 != param_1 + 0x19) {
    free(puVar3);
  }
  if ((undefined8 *)param_1[0x11] != param_1 + 0x13) {
    free((undefined8 *)param_1[0x11]);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

