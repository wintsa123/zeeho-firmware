// 功能：功能未能确认；函数体调用了 FUN_00f0ba3c、FUN_00780f44。
// rea decompile_all
// name: FUN_00ed14d4
// address: 0xed14d4
// body: available
// range: 0xed14d4-0xed1583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed1560 to 0x780f44 FUN_00780f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xed1580 to 0x780f44 FUN_00780f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed14d4(long param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  iVar4 = (int)uVar1;
  uVar2 = iVar4 + 1;
  if (*(uint *)(param_1 + 0x38) < uVar2) {
    iVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      iVar3 = 2;
    }
    *(int *)(param_1 + 0x38) = iVar3;
    FUN_00f0ba3c(param_1,iVar3,0);
    uVar2 = (*(uint *)(param_1 + 0x14) & 0xfffffff) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | uVar2 & 0xfffffff;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    FUN_00780f44(param_1 + (ulong)(uVar2 & 0xfffffff) * -0x18 + uVar1 * 0x18,param_2);
    return;
  }
  FUN_00780f44(*(long *)(param_1 + -8) + uVar1 * 0x18,param_2);
  return;
}

