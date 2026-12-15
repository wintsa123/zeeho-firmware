// 功能：功能未能确认；可见对 osup_sync_object_clear、osup_sync_object_set_and_broadcast 的调用。
// rea decompile_all
// name: FUN_003b3b40
// address: 0x3b3b40
// body: available
// range: 0x3b3b40-0x3b3bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003b3b40(uint param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  osup_sync_object_clear(&DAT_013db5d8 + (ulong)param_1 * 0xa8);
  (&DAT_013db5b8)[(ulong)param_1 * 0x2a] = 0;
  uVar6 = DAT_013dcb4c;
  do {
    do {
      uVar3 = DAT_013dcb4c;
      bVar4 = DAT_013dcb4c != uVar6;
      if (bVar4) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13dcb4c,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013dcb4c = uVar6 | 1 << (ulong)(param_1 & 0x1f);
      }
    } while (cVar1 != '\0');
    local_4 = uVar6;
    if (bVar4) {
      local_4 = uVar3;
    }
    bVar4 = uVar6 == local_4;
    uVar6 = local_4;
    if (bVar4) {
      osup_sync_object_set_and_broadcast(&DAT_013dcad8);
      osup_sync_object_wait(&DAT_013db5d8 + (ulong)param_1 * 0xa8);
      iVar5 = sem_post((sem_t *)&DAT_013dcab8);
      return iVar5;
    }
  } while( true );
}

