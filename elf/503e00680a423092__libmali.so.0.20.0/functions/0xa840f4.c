// 功能：功能未能确认；可见对 std::string::insert、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00a840f4
// address: 0xa840f4
// body: available
// range: 0xa840f4-0xa842cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a842c0) */
/* WARNING: Removing unreachable block (ram,0x00a842a0) */
/* WARNING: Removing unreachable block (ram,0x00a842b0) */

void FUN_00a840f4(long *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  int *piVar5;
  code *pcVar6;
  long local_48;
  long local_40;
  long local_38;
  long *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  pcVar6 = *(code **)(*param_1 + 0x10);
  (**(code **)(*param_1 + 0x38))(&local_48);
  local_20 = 4;
  local_1f = 1;
  local_30[0] = &local_48;
  (**(code **)(*param_1 + 0x38))((string *)&local_40,param_1);
  plVar4 = (long *)std::string::insert((string *)&local_40,0,"Scheduling-Units Graph for ",0x1b);
  local_18[0] = &local_38;
  local_38 = *plVar4;
  *plVar4 = (long)&DAT_0140e830;
  local_8 = 4;
  local_7 = 1;
  (*pcVar6)(param_1,local_30,local_18);
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_38 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_40 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  return;
}

