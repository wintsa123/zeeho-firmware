// 功能：功能未能确认；函数体调用了 FUN_00ea534c、FUN_009ea6b0。
// rea decompile_all
// name: FUN_009eae8c
// address: 0x9eae8c
// body: available
// range: 0x9eae8c-0x9eafbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9eaee4 to 0x9ea80c FUN_009ea80c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9eaf08 to 0x9eaca8 FUN_009eaca8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9eaf8c to 0x9ea80c FUN_009ea80c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9eafb0 to 0x9eaca8 FUN_009eaca8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009eae8c(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  while (param_3 != 0) {
    lVar1 = FUN_00ea534c(param_2);
    if (*(int *)(*(long *)(lVar1 + (ulong)*(uint *)(lVar1 + 8) * -8 + 0x28) + 0x24) != 0) {
      FUN_009ea6b0(param_1,param_2);
      FUN_009eaca8(param_1,param_2,param_3);
      return;
    }
    puVar3 = (undefined8 *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
    uVar4 = *puVar3;
    if ((*(uint *)(param_3 + 8) != 2) || (lVar1 = puVar3[1], lVar1 == 0)) {
LAB_009eaed4:
      FUN_009ea80c(param_1,uVar4);
      return;
    }
    lVar2 = FUN_00ea534c(uVar4);
    if (*(int *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28) + 0x24) != 0) {
LAB_009eaf90:
      FUN_009ea6b0(param_1,uVar4);
      FUN_009eaca8(param_1,uVar4,lVar1);
      return;
    }
    puVar3 = (undefined8 *)(lVar1 + (ulong)*(uint *)(lVar1 + 8) * -8);
    uVar4 = *puVar3;
    if ((*(uint *)(lVar1 + 8) != 2) || (lVar1 = puVar3[1], lVar1 == 0)) goto LAB_009eaed4;
    lVar2 = FUN_00ea534c(uVar4);
    if (*(int *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28) + 0x24) != 0)
    goto LAB_009eaf90;
    puVar3 = (undefined8 *)(lVar1 + (ulong)*(uint *)(lVar1 + 8) * -8);
    param_2 = *puVar3;
    if (*(uint *)(lVar1 + 8) != 2) break;
    param_3 = puVar3[1];
  }
  FUN_009ea80c(param_1,param_2);
  return;
}

