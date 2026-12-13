// 功能：功能未能确认；可见对 egl_color_buffer_get_private_data、egl_color_buffer_unlock 的调用。
// rea decompile_all
// name: FUN_0031c320
// address: 0x31c320
// body: available
// range: 0x31c320-0x31c3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31c36c to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c398 to 0x2095a0 <EXTERNAL>::sem_post (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031c320(undefined8 param_1,long param_2,undefined8 param_3)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  __mutex = (pthread_mutex_t *)(param_2 + 0x50);
  puVar5 = (uint *)egl_color_buffer_get_private_data(param_3);
  pthread_mutex_lock(__mutex);
  do {
    uVar3 = *puVar5 - 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(puVar5,0x10);
    if (bVar2) {
      *puVar5 = uVar3;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar3 == 0) {
    iVar4 = pthread_mutex_unlock(__mutex);
    return iVar4;
  }
  egl_color_buffer_unlock(param_3);
  iVar4 = pthread_mutex_unlock(__mutex);
  if (uVar3 < 2) {
    return iVar4;
  }
  iVar4 = sem_post((sem_t *)(puVar5 + 2));
  return iVar4;
}

