// 功能：功能未能确认；可见对 ExclusiveMonitorPass、ExclusiveMonitorsStatus 的调用。
// rea decompile_all
// name: FUN_00f65380
// address: 0xf65380
// body: available
// range: 0xf65380-0xf65427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f65380(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_b0 [8];
  undefined1 *local_a8;
  undefined1 auStack_98 [128];
  void *local_18;
  
  FUN_00f82944(auStack_b0,param_1);
  FUN_00f64d04(param_1,auStack_b0);
  iVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x48))
                    (*(long **)(param_1 + 0x18),param_1,auStack_b0);
  if (iVar3 != 0) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bc8a0,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013bc8a0 = DAT_013bc8a0 + iVar3;
      }
    } while (cVar1 != '\0');
    if (DAT_013bc8a4 == '\0') {
      FUN_01002ae4();
    }
  }
  operator_delete(local_18);
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  return;
}

