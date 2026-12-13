// 功能：功能未能确认；可见对 pthread_mutex_lock、ExclusiveMonitorPass 的调用。
// rea decompile_all
// name: FUN_003101c0
// address: 0x3101c0
// body: available
// range: 0x3101c0-0x31026b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003101c0(long *param_1,ulong param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar5 = (undefined8 *)FUN_00316b80();
  if (puVar5 == (undefined8 *)0x0) {
    uVar6 = 0;
  }
  else {
    lVar7 = *(long *)*puVar5;
    pthread_mutex_lock((pthread_mutex_t *)(lVar7 + 0xf8));
    if (((param_1 == (long *)0x0) || (iVar4 = FUN_0030e280(lVar7), iVar4 == 0)) ||
       (cVar3 = FUN_0053b020(lVar7 + 0x80,param_1 + 1), cVar3 == '\0')) {
      uVar6 = 0;
    }
    else {
      piVar1 = (int *)(*(long *)(*param_1 + (param_2 & 0xffffffff) * 8) + 8);
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar6 = *(undefined8 *)(*param_1 + (param_2 & 0xffffffff) * 8);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 0xf8));
  }
  return uVar6;
}

