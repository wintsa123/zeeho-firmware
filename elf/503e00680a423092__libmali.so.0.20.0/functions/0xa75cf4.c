// 功能：功能未能确认；函数体调用了 FUN_00a75c18。
// rea decompile_all
// name: FUN_00a75cf4
// address: 0xa75cf4
// body: available
// range: 0xa75cf4-0xa75d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a75cf4(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long local_8;
  
  plVar4 = *(long **)(param_1 + 0x698);
  plVar5 = *(long **)(param_1 + 0x6a0);
  uVar3 = (long)plVar5 - (long)plVar4 >> 3;
  if (uVar3 == 0) {
LAB_00a75d3c:
    if (*(long **)(param_1 + 0x6a8) == plVar5) {
      local_8 = param_2;
      FUN_00a75c18(param_1 + 0x698,&local_8);
    }
    else {
      if (plVar5 == (long *)0x0) {
        lVar1 = 0;
      }
      else {
        *plVar5 = param_2;
        lVar1 = *(long *)(param_1 + 0x6a0);
      }
      *(long *)(param_1 + 0x6a0) = lVar1 + 8;
    }
  }
  else if (*plVar4 != param_2) {
    uVar2 = 0;
    do {
      uVar2 = (ulong)((int)uVar2 + 1);
      if (uVar3 <= uVar2) goto LAB_00a75d3c;
    } while (plVar4[uVar2] != param_2);
  }
  return;
}

