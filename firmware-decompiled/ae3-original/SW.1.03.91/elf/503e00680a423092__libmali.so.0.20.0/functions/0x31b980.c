// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: FUN_0031b980
// address: 0x31b980
// body: available
// range: 0x31b980-0x31ba5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031b980(void)

{
  void *__ptr;
  code *pcVar1;
  void *pvVar2;
  
  osup_mutex_static_get(7);
  if (DAT_013bd5b0 != 0) {
    __ptr = (void *)(DAT_013bd5b0 + -0x28);
    while (__ptr != (void *)0x0) {
      pvVar2 = (void *)(*(long *)((long)__ptr + 0x28) + -0x28);
      if (*(long *)((long)__ptr + 0x28) == 0) {
        pvVar2 = (void *)0x0;
        osup_mutex_static_get(7);
        FUN_0053b0e0(&DAT_013bd5b0,(long)__ptr + 0x28);
        pcVar1 = *(code **)((long)__ptr + 0x20);
        if (pcVar1 == (code *)0x0) {
          free(__ptr);
          break;
        }
LAB_0031b9c8:
        (*pcVar1)(*(undefined8 *)((long)__ptr + 0x18));
      }
      else {
        osup_mutex_static_get(7);
        FUN_0053b0e0(&DAT_013bd5b0,(long)__ptr + 0x28);
        pcVar1 = *(code **)((long)__ptr + 0x20);
        if (pcVar1 != (code *)0x0) goto LAB_0031b9c8;
      }
      free(__ptr);
      __ptr = pvVar2;
    }
  }
  DAT_013bd5b0 = 0;
  DAT_013bd5b8 = 0;
  DAT_013bd5e8 = 0;
  DAT_013bd5d8 = 0;
  free(DAT_013bd5e0);
  DAT_013bd5e0 = (void *)0x0;
  free(DAT_013bd5d0);
  DAT_013bd5d0 = (void *)0x0;
  DAT_013bd5f0 = 0;
  return;
}

