// 功能：功能未能确认；可见对 sem_post、pthread_join 的调用。
// rea decompile_all
// name: FUN_00321020
// address: 0x321020
// body: available
// range: 0x321020-0x321123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321020(long param_1)

{
  int iVar1;
  int iVar2;
  void *local_8;
  
  local_8 = (void *)0x0;
  sem_post((sem_t *)(param_1 + 0x70));
  if ((param_1 != 0) && (*(char *)(param_1 + 0x48) == '\0')) {
    *(undefined1 *)(param_1 + 0x48) = 1;
    sem_post((sem_t *)(param_1 + 0x50));
  }
  pthread_join(*(pthread_t *)(param_1 + 0x40),&local_8);
  iVar2 = 5;
  while (iVar1 = iVar2 + -1, iVar2 != 0) {
    switch(iVar2) {
    case 2:
      sem_destroy((sem_t *)(param_1 + 0x50));
      iVar2 = iVar1;
      break;
    case 3:
      sem_destroy((sem_t *)(param_1 + 0x70));
      iVar2 = iVar1;
      break;
    case 4:
      free(*(void **)(param_1 + 0x100));
      *(undefined8 *)(param_1 + 0x100) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      iVar2 = iVar1;
      break;
    case 5:
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
      iVar2 = iVar1;
      break;
    default:
      FUN_0053baa0(param_1 + 0x90);
      DAT_013bd6b0 = 0;
      return;
    }
  }
  DAT_013bd6b0 = 0;
  return;
}

