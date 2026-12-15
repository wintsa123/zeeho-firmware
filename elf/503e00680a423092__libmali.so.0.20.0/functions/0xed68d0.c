// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00f04e94。
// rea decompile_all
// name: FUN_00ed68d0
// address: 0xed68d0
// body: available
// range: 0xed68d0-0xed69c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed6984 to 0x780f44 FUN_00780f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xed69c4 to 0x780f44 FUN_00780f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed68d0(long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_00f0e9b0(param_2);
  uVar3 = FUN_00f04e94();
  FUN_00ecda34(param_1,uVar3,3,0,0,param_5);
  iVar2 = (param_4 + 1) * 2;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | 2;
  *(int *)(param_1 + 0x38) = iVar2;
  FUN_00f0b9ec(param_1,iVar2,0);
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    FUN_00780f44(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18,param_2);
    bVar1 = *(byte *)(param_1 + 0x17);
  }
  else {
    FUN_00780f44(*(undefined8 *)(param_1 + -8),param_2);
    bVar1 = *(byte *)(param_1 + 0x17);
  }
  if ((bVar1 >> 6 & 1) == 0) {
    FUN_00780f44(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18,param_3);
    return;
  }
  FUN_00780f44(*(long *)(param_1 + -8) + 0x18,param_3);
  return;
}

