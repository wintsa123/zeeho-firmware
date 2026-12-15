// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: egl_color_buffer_unlock
// address: 0x3066a0
// body: available
// range: 0x3066a0-0x30671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * egl_color_buffer_unlock(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1f8));
  lVar6 = *(long *)(param_1 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  uVar4 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1f8));
  piVar5 = (int *)(ulong)uVar4;
  if (lVar6 != 0) {
    FUN_00353800(lVar6,0);
    piVar5 = (int *)(lVar6 + 0x28);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x00306718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar5 = (int *)(**(code **)(lVar6 + 0x20))(lVar6 + 0x20);
      return piVar5;
    }
  }
  return piVar5;
}

