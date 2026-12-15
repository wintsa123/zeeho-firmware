// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00bbdb08
// address: 0xbbdb08
// body: available
// range: 0xbbdb08-0xbbdc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbbdc04 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbdb08(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  
  if (*(void **)(param_1 + 0x2a0) != (void *)(param_1 + 0x2b0)) {
    free(*(void **)(param_1 + 0x2a0));
  }
  operator_delete(*(void **)(param_1 + 0x280));
  if (*(void **)(param_1 + 0x230) != (void *)(param_1 + 0x240)) {
    free(*(void **)(param_1 + 0x230));
  }
  if (*(void **)(param_1 + 0x1e0) != (void *)(param_1 + 0x1f0)) {
    free(*(void **)(param_1 + 0x1e0));
  }
  if ((*(byte *)(param_1 + 0x198) & 1) == 0) {
    operator_delete(*(void **)(param_1 + 0x1a0));
  }
  puVar2 = *(undefined8 **)(param_1 + 0x140);
  puVar3 = puVar2 + *(uint *)(param_1 + 0x148);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    free((void *)*puVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x178);
  puVar2 = *(undefined8 **)(param_1 + 0x170);
  puVar3 = puVar2;
  if (puVar2 != puVar2 + (ulong)uVar1 * 2) {
    do {
      puVar4 = puVar3 + 2;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar2 + (ulong)uVar1 * 2 != puVar4);
    puVar2 = *(undefined8 **)(param_1 + 0x170);
  }
  if (puVar2 != (undefined8 *)(param_1 + 0x180)) {
    free(puVar2);
  }
  if (*(void **)(param_1 + 0x140) != (void *)(param_1 + 0x150)) {
    free(*(void **)(param_1 + 0x140));
  }
  operator_delete(*(void **)(param_1 + 0x118));
  FUN_00bbd2d8(param_1 + 0x60);
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  operator_delete(*(void **)(param_1 + 0x20));
  return;
}

