// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: eglp_wait_buffer_displayed
// address: 0x316760
// body: available
// range: 0x316760-0x31683f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 eglp_wait_buffer_displayed(undefined8 param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0030e300();
  if (iVar1 != 0x3000) {
    return 0;
  }
  iVar1 = FUN_00313560(param_1,param_2);
  if (iVar1 == 0x3000) {
    __mutex = (pthread_mutex_t *)(param_2 + 0xd0);
    pthread_mutex_lock(__mutex);
    if (*(int *)(param_2 + 200) == 0) {
      pthread_mutex_unlock(__mutex);
    }
    else {
      *(undefined1 *)(param_2 + 0x1ac) = 1;
      pthread_mutex_unlock(__mutex);
      do {
        iVar1 = sem_wait((sem_t *)(param_2 + 0xa8));
        if (iVar1 != -1) break;
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
    }
    uVar3 = 1;
    if (*(int *)(param_2 + 0x40) == 4) {
      uVar3 = *(undefined1 *)(param_2 + 0x1a7);
    }
    eglWaitNative(0x305b);
    FUN_00313640(param_2);
  }
  FUN_0030e3c0(param_1);
  return uVar3;
}

