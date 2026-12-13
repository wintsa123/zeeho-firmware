// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f54408
// address: 0xf54408
// body: available
// range: 0xf54408-0xf54587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f54578) */

undefined4 * FUN_00f54408(undefined4 *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  int *piVar9;
  long lVar10;
  allocator aaStack_18 [16];
  long local_8;
  
  pbVar8 = *(byte **)(param_2 + 0x70);
  pbVar1 = (byte *)(*(long *)(param_2 + 0x78) + *(long *)(param_2 + 0x80));
  if (pbVar8 == pbVar1) {
    uVar5 = 0xffffffff;
  }
  else {
    *(byte **)(param_2 + 0x70) = pbVar8 + 1;
    uVar5 = (uint)*pbVar8;
  }
  while( true ) {
    if (uVar5 == 0x22) {
      lVar10 = *(long *)(param_2 + 0x50);
      lVar7 = *(long *)(param_2 + 0x70);
      *param_1 = 3;
      *(long *)(param_1 + 2) = lVar10;
      *(long *)(param_1 + 4) = lVar7 - lVar10;
      param_1[8] = 0x40;
      *(undefined8 *)(param_1 + 6) = 0;
      return param_1;
    }
    if (uVar5 == 0x5c) {
      pbVar8 = *(byte **)(param_2 + 0x70);
      pbVar6 = pbVar8 + 1;
      if (pbVar8 == pbVar1) break;
      *(byte **)(param_2 + 0x70) = pbVar6;
      pbVar8 = pbVar8 + 2;
    }
    else {
      if (uVar5 == 0xffffffff) break;
      pbVar6 = *(byte **)(param_2 + 0x70);
      pbVar8 = pbVar6 + 1;
    }
    if (pbVar1 == pbVar6) break;
    *(byte **)(param_2 + 0x70) = pbVar8;
    uVar5 = (uint)*pbVar6;
  }
  lVar10 = *(long *)(param_2 + 0x50);
  std::string::string((string *)&local_8,"unterminated string constant",aaStack_18);
  *(long *)(param_2 + 0x40) = lVar10;
  std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
  lVar7 = *(long *)(param_2 + 0x70);
  *(long *)(param_1 + 2) = lVar10;
  *param_1 = 1;
  *(long *)(param_1 + 4) = lVar7 - lVar10;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[8] = 0x40;
  if ((allocator *)(local_8 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  piVar9 = (int *)(local_8 + -8);
  do {
    iVar2 = *piVar9;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar4) {
      *piVar9 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    return param_1;
  }
  return param_1;
}

