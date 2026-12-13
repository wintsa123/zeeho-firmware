// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00e6832c
// address: 0xe6832c
// body: available
// range: 0xe6832c-0xe6841b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6840c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6832c(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  operator_delete(*(void **)(param_1 + 0x240));
  if (*(void **)(param_1 + 0x1b0) != (void *)(param_1 + 0x1c0)) {
    free(*(void **)(param_1 + 0x1b0));
  }
  if (*(void **)(param_1 + 0x120) != (void *)(param_1 + 0x130)) {
    free(*(void **)(param_1 + 0x120));
  }
  pvVar2 = *(void **)(param_1 + 0x108);
  pvVar3 = *(void **)(param_1 + 0x110);
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined8 *)((long)pvVar2 + 0x10);
      pvVar2 = (void *)((long)pvVar2 + 0x28);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)(param_1 + 0x108);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xe8));
  }
  operator_delete(*(void **)(param_1 + 0xd0));
  if (*(void **)(param_1 + 0xb0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb0));
  }
  operator_delete(*(void **)(param_1 + 0x98));
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  operator_delete(*(void **)(param_1 + 0x60));
  operator_delete(*(void **)(param_1 + 0x48));
  operator_delete(*(void **)(param_1 + 0x30));
  pvVar2 = *(void **)(param_1 + 0x18);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  FUN_00e67ef4(pvVar2);
  operator_delete(pvVar2);
  return;
}

