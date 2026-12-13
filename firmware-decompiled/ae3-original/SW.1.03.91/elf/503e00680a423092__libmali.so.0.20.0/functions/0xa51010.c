// 功能：功能未能确认；函数体调用了 FUN_00a50f34。
// rea decompile_all
// name: FUN_00a51010
// address: 0xa51010
// body: available
// range: 0xa51010-0xa510d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a51010(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long local_8;
  
  plVar7 = *(long **)(param_1 + 0x220);
  plVar6 = *(long **)(param_1 + 0x218);
  iVar4 = (int)((long)plVar7 - (long)plVar6 >> 3);
  if (iVar4 != 0) {
    if (*plVar6 == param_2) {
      return 1;
    }
    plVar5 = plVar6;
    iVar1 = 0;
    while( true ) {
      iVar3 = iVar1;
      plVar5 = plVar5 + 1;
      iVar1 = iVar3 + 1;
      if (iVar4 == iVar1) break;
      if (*plVar5 == param_2) {
        return (ulong)(iVar3 + 2);
      }
    }
  }
  if (plVar7 == *(long **)(param_1 + 0x228)) {
    local_8 = param_2;
    FUN_00a50f34(param_1 + 0x218,&local_8);
    lVar2 = *(long *)(param_1 + 0x220);
    plVar6 = *(long **)(param_1 + 0x218);
  }
  else {
    if (plVar7 == (long *)0x0) {
      lVar2 = 0;
    }
    else {
      *plVar7 = param_2;
      lVar2 = *(long *)(param_1 + 0x220);
      plVar6 = *(long **)(param_1 + 0x218);
    }
    lVar2 = lVar2 + 8;
    *(long *)(param_1 + 0x220) = lVar2;
  }
  return (ulong)(lVar2 - (long)plVar6) >> 3;
}

