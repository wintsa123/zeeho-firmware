// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_0038d720
// address: 0x38d720
// body: available
// range: 0x38d720-0x38d7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38d7b0 to 0x209bd0 <EXTERNAL>::pthread_mutex_destroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038d720(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x87918) != 0) {
    puVar6 = (undefined8 *)(*(long *)(param_1 + 0x87918) + -0x10);
    while (puVar5 = puVar6, puVar5 != (undefined8 *)0x0) {
      while( true ) {
        puVar6 = (undefined8 *)(puVar5[2] + -0x10);
        if (puVar5[2] == 0) {
          puVar6 = (undefined8 *)0x0;
        }
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 != 0) break;
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)();
        puVar5 = puVar6;
        if (puVar6 == (undefined8 *)0x0) goto LAB_0038d78c;
      }
    }
  }
LAB_0038d78c:
  *(undefined8 *)(param_1 + 0x87918) = 0;
  *(undefined8 *)(param_1 + 0x87920) = 0;
  FUN_0053baa0(param_1 + 0x878d8);
  FUN_003a42e0(param_1 + 0x87860);
  iVar4 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x87830));
  return iVar4;
}

