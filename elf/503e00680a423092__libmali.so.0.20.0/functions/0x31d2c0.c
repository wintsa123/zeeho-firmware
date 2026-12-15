// 功能：功能未能确认；可见对 egl_color_buffer_release、sem_destroy 的调用。
// rea decompile_all
// name: FUN_0031d2c0
// address: 0x31d2c0
// body: available
// range: 0x31d2c0-0x31d367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31d354 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031d2c0(long param_1,void *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  uVar3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  FUN_00322400(param_1,(long)param_2 + 0xb0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  FUN_0031fde0(param_1,param_2);
  if (*(int *)((long)param_2 + 0x24) != 0) {
    do {
      lVar1 = uVar3 * 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar2;
      egl_color_buffer_release(*(undefined8 *)(*(long *)((long)param_2 + 0x40) + lVar1));
    } while (uVar2 < *(uint *)((long)param_2 + 0x24));
  }
  sem_destroy((sem_t *)((long)param_2 + 0x88));
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_2 + 0x50));
  free(*(void **)((long)param_2 + 0x40));
  free(param_2);
  return;
}

