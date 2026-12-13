// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00f01c78
// address: 0xf01c78
// body: available
// range: 0xf01c78-0xf01d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf01d50 to 0xffbffc FUN_00ffbffc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01c78(long param_1)

{
  int iVar1;
  undefined1 *__ptr;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x60));
  }
  puVar2 = *(undefined8 **)(param_1 + 0x48);
  puVar5 = *(undefined8 **)(param_1 + 0x50);
  if (puVar2 != puVar5) {
    do {
      pvVar4 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      if (pvVar4 != (void *)0x0) {
        if (*(void **)((long)pvVar4 + 0x38) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar4 + 0x38));
        }
        operator_delete(pvVar4);
      }
    } while (puVar5 != puVar2);
    puVar5 = *(undefined8 **)(param_1 + 0x48);
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 != 0) {
      pvVar4 = *(void **)(param_1 + 0x28);
      lVar3 = 0;
      do {
        __ptr = *(undefined1 **)((long)pvVar4 + lVar3);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
          pvVar4 = *(void **)(param_1 + 0x28);
        }
        lVar3 = lVar3 + 8;
      } while (lVar3 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_00f01d30;
    }
  }
  pvVar4 = *(void **)(param_1 + 0x28);
LAB_00f01d30:
  free(pvVar4);
  operator_delete(*(void **)(param_1 + 0x10));
  FUN_00ffbffc(param_1);
  return;
}

