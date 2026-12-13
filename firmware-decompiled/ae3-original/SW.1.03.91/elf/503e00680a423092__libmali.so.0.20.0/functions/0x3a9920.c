// 功能：功能未能确认；可见对 sem_post、pthread_join 的调用。
// rea decompile_all
// name: FUN_003a9920
// address: 0x3a9920
// body: available
// range: 0x3a9920-0x3a99db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a9920(long param_1)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  void *pvStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x80262) == '\0') {
    iVar2 = pthread_mutex_unlock(__mutex);
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0x80238) = 1;
  sem_post((sem_t *)(param_1 + 0x80218));
  if (*(long *)(param_1 + 0x80240) == 0) {
    if (*(long *)(param_1 + 0x80248) == 0) goto LAB_003a997c;
    cVar1 = *(char *)(param_1 + 0x80262);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x80262);
  }
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x80261) == '\0')) {
    sem_post((sem_t *)(param_1 + 0x80218));
    *(undefined1 *)(param_1 + 0x80261) = 1;
  }
LAB_003a997c:
  pthread_mutex_unlock(__mutex);
  pthread_join(*(pthread_t *)(param_1 + 0x80210),&pvStack_8);
  pthread_mutex_lock(__mutex);
  *(undefined1 *)(param_1 + 0x80262) = 0;
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

