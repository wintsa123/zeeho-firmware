// 功能：功能未能确认；可见对 pthread_mutex_init、sem_init 的调用。
// rea decompile_all
// name: FUN_003b29dc
// address: 0x3b29dc
// body: available
// range: 0x3b29dc-0x3b29df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b29dc(undefined8 param_1)

{
  int iVar1;
  
  memset(&DAT_013d1548,0,0xa068);
  iVar1 = pthread_mutex_init((pthread_mutex_t *)&DAT_013d1548,(pthread_mutexattr_t *)0x0);
  if (iVar1 != 0) {
    return 3;
  }
  iVar1 = sem_init((sem_t *)&DAT_013d1578,0,0x400);
  if (iVar1 == 0) {
    DAT_013d1598 = eventfd(0,0x800);
    if (DAT_013d1598 != -1) {
      iVar1 = osup_sync_object_init(&DAT_013d14d8);
      if (iVar1 == 0) {
        DAT_013d14d0 = 1;
        DAT_013db5b0 = param_1;
        iVar1 = pthread_create(&DAT_013d1540,(pthread_attr_t *)0x0,FUN_003b2740,&DAT_013d14d0);
        if (iVar1 == 0) {
          return 0;
        }
        osup_sync_object_term(&DAT_013d14d8);
      }
      close(DAT_013d1598);
      sem_destroy((sem_t *)&DAT_013d1578);
      pthread_mutex_destroy((pthread_mutex_t *)&DAT_013d1548);
      return 3;
    }
    sem_destroy((sem_t *)&DAT_013d1578);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_013d1548);
  return 3;
}

