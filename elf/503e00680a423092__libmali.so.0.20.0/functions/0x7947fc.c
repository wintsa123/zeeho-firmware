// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_007947fc
// address: 0x7947fc
// body: available
// range: 0x7947fc-0x79491b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x794910 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007947fc(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  
  *param_1 = &PTR_FUN_013a3a30;
  if ((void *)param_1[0xd5] != (void *)0x0) {
    operator_delete((void *)param_1[0xd5]);
  }
  operator_delete((void *)param_1[0xd0]);
  if ((void *)param_1[0xbc] != (void *)param_1[0xbd]) {
    free((void *)param_1[0xbd]);
  }
  if ((undefined8 *)param_1[0x9a] != param_1 + 0x9c) {
    free((undefined8 *)param_1[0x9a]);
  }
  if ((undefined8 *)param_1[0x78] != param_1 + 0x7a) {
    free((undefined8 *)param_1[0x78]);
  }
  if ((undefined8 *)param_1[0x56] != param_1 + 0x58) {
    free((undefined8 *)param_1[0x56]);
  }
  if ((undefined8 *)param_1[0x34] != param_1 + 0x36) {
    free((undefined8 *)param_1[0x34]);
  }
  if ((undefined8 *)param_1[0x12] != param_1 + 0x14) {
    free((undefined8 *)param_1[0x12]);
  }
  if ((void *)param_1[0xe] != (void *)0x0) {
    operator_delete((void *)param_1[0xe]);
  }
  __ptr = (undefined8 *)param_1[8];
  puVar1 = __ptr + (ulong)*(uint *)(param_1 + 9) * 4;
  if (__ptr != puVar1) {
    do {
      puVar1 = puVar1 + -4;
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (__ptr != puVar1);
    __ptr = (undefined8 *)param_1[8];
  }
  if (__ptr != param_1 + 10) {
    free(__ptr);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    operator_delete((void *)param_1[6]);
  }
  FUN_00f01420(param_1);
  operator_delete(param_1);
  return;
}

