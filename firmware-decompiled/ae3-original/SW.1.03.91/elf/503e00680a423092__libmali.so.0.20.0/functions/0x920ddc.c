// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00920ddc
// address: 0x920ddc
// body: available
// range: 0x920ddc-0x920f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00920f90) */

void FUN_00920ddc(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  local_20 = operator_new(8);
  *local_20 = param_1;
  local_18 = 0;
  local_10 = FUN_0091cdc4;
  local_8 = FUN_0091cdb4;
  FUN_0091cdb4(&local_20,param_2);
  pcVar5 = *(char **)(param_2 + 0x18);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar5) < 2) {
    FUN_0101f278(param_2,": ",2);
  }
  else {
    pcVar5[0] = ':';
    pcVar5[1] = ' ';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  FUN_0091f064(param_1,param_2,param_3);
  pcVar5 = *(char **)(param_2 + 0x18);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar5) < 3) {
    lVar4 = FUN_0101f278(param_2," = ",3);
  }
  else {
    pcVar5[0] = ' ';
    pcVar5[1] = '=';
    pcVar5[2] = ' ';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
    lVar4 = param_2;
  }
  FUN_0091d100(&local_20,param_1,param_3);
  FUN_0101f278(lVar4,local_20,local_20[-3]);
  if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_20 + -1);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
    }
  }
  FUN_0091f7d0(param_1,param_2,param_3);
  return;
}

