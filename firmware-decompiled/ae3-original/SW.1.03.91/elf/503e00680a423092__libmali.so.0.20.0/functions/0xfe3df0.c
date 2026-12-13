// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00fe3df0
// address: 0xfe3df0
// body: available
// range: 0xfe3df0-0xfe3eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfe3e94 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe3df0(void *param_1)

{
  int iVar1;
  undefined1 *__ptr;
  void *__ptr_00;
  long lVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((long)param_1 + 0x8c) != 0) {
    iVar1 = *(int *)((long)param_1 + 0x88);
    if (iVar1 != 0) {
      __ptr_00 = *(void **)((long)param_1 + 0x80);
      lVar2 = 0;
      do {
        __ptr = *(undefined1 **)((long)__ptr_00 + lVar2);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
          __ptr_00 = *(void **)((long)param_1 + 0x80);
        }
        lVar2 = lVar2 + 8;
      } while (lVar2 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_00fe3e54;
    }
  }
  __ptr_00 = *(void **)((long)param_1 + 0x80);
LAB_00fe3e54:
  free(__ptr_00);
  if (*(void **)((long)param_1 + 0x50) != (void *)((long)param_1 + 0x60)) {
    free(*(void **)((long)param_1 + 0x50));
  }
  if (*(void **)((long)param_1 + 0x20) != (void *)((long)param_1 + 0x30)) {
    free(*(void **)((long)param_1 + 0x20));
  }
  operator_delete(param_1);
  return;
}

