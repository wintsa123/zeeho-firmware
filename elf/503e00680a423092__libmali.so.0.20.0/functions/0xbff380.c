// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bff380
// address: 0xbff380
// body: available
// range: 0xbff380-0xbff463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbff440 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bff380(long param_1)

{
  void *pvVar2;
  void *pvVar1;
  void *__ptr;
  
  if (*(void **)(param_1 + 0x208) != *(void **)(param_1 + 0x210)) {
    free(*(void **)(param_1 + 0x210));
  }
  if ((*(byte *)(param_1 + 0x1c0) & 1) == 0) {
    operator_delete(*(void **)(param_1 + 0x1c8));
  }
  if ((*(byte *)(param_1 + 0x178) & 1) == 0) {
    operator_delete(*(void **)(param_1 + 0x180));
  }
  if ((0x40 < *(uint *)(param_1 + 0x160)) && (*(void **)(param_1 + 0x158) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x158));
  }
  if (*(void **)(param_1 + 0xe8) != *(void **)(param_1 + 0xf0)) {
    free(*(void **)(param_1 + 0xf0));
  }
  __ptr = *(void **)(param_1 + 0x18);
  pvVar2 = (void *)((long)__ptr + (ulong)*(uint *)(param_1 + 0x20) * 0x18);
  if (__ptr != pvVar2) {
    do {
      pvVar1 = (void *)((long)pvVar2 + -0x18);
      if ((0x40 < *(uint *)((long)pvVar2 + -8)) && (*(void **)((long)pvVar2 + -0x10) != (void *)0x0)
         ) {
        operator_delete__(*(void **)((long)pvVar2 + -0x10));
      }
      pvVar2 = pvVar1;
    } while (__ptr != pvVar1);
    __ptr = *(void **)(param_1 + 0x18);
  }
  if (__ptr == (void *)(param_1 + 0x28)) {
    return;
  }
  free(__ptr);
  return;
}

