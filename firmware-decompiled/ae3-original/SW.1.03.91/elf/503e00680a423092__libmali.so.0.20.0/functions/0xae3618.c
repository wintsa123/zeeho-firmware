// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ae3618
// address: 0xae3618
// body: available
// range: 0xae3618-0xae3767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ae3758) */

string * FUN_00ae3618(string *param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined1 *local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  string *local_8;
  
  local_8 = (string *)&local_38;
  local_10 = 1;
  local_38 = &DAT_0140e830;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  local_30 = &PTR_FUN_01396850;
  if (param_3 == param_2 + 0x48) {
    FUN_0101f278(&local_30,"<entry>",7);
  }
  else if (param_3 == param_2 + 0x170) {
    FUN_0101f278(&local_30,"<exit>",6);
  }
  else {
    FUN_00a5e65c(*(undefined8 *)(param_3 + 8),&local_30,1,0,0,1,0);
  }
  if (local_18 != local_28) {
    FUN_0101f120(&local_30);
  }
  std::string::string(param_1,local_8);
  FUN_0101eb04(&local_30);
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_38 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  return param_1;
}

