// 功能：功能未能确认；函数体调用了 FUN_00f06fbc。
// rea decompile_all
// name: FUN_00ea1af4
// address: 0xea1af4
// body: available
// range: 0xea1af4-0xea1bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea1b8c to 0xf06fbc FUN_00f06fbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xea1bb8 to 0xf06fbc FUN_00f06fbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea1af4(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 200);
  lVar1 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
  lVar6 = (lVar1 >> 2) * -0x3333333333333333;
  lVar5 = lVar6;
  lVar7 = lVar8;
  while (0 < lVar5) {
    lVar2 = lVar5 >> 1;
    lVar4 = lVar7 + lVar2 * 0x14;
    lVar3 = lVar2;
    if (*(uint *)(lVar4 + 0xc) < param_3) {
      lVar3 = lVar5;
    }
    else {
      while( true ) {
        lVar2 = lVar3 >> 1;
        if (lVar3 == 0) goto LAB_00ea1b60;
        lVar4 = lVar7 + lVar2 * 0x14;
        if (*(uint *)(lVar4 + 0xc) < param_3) break;
        lVar3 = lVar2;
      }
    }
    lVar7 = lVar4 + 0x14;
    lVar5 = (lVar3 - lVar2) + -1;
  }
LAB_00ea1b60:
  if ((lVar8 + lVar1 != lVar7) && (param_3 == *(uint *)(lVar7 + 0xc))) {
    FUN_00f06fbc(param_2,*(int *)(lVar7 + 0x10) << 3);
    return;
  }
  for (; lVar6 != 0; lVar6 = lVar6 >> 1) {
  }
  FUN_00f06fbc(param_2,*(int *)(lVar8 + 0x10) << 3);
  return;
}

