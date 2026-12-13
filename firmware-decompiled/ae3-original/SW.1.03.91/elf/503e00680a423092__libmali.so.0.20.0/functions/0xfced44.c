// 功能：功能未能确认；函数体调用了 FUN_00fdd340、FUN_00fdefc8。
// rea decompile_all
// name: FUN_00fced44
// address: 0xfced44
// body: available
// range: 0xfced44-0xfcee3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfcede4 to 0xfce984 FUN_00fce984 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xfcee3c to 0xfce984 FUN_00fce984 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fced44(long *param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
  iVar4 = FUN_00fdd340(param_2,param_3);
  uVar1 = iVar4 + 1;
  plVar6 = param_1 + 1;
  uVar2 = *(uint *)(*param_1 + 4);
  if (0x7f < uVar2 + 0x40) {
    plVar6 = (long *)param_1[1];
  }
  uVar3 = uVar2 + 0x40 >> 6;
  if (uVar1 < uVar2) {
    *(short *)(param_1 + 2) = (short)uVar2 + -1;
    FUN_00fdefc8(plVar6,uVar3,param_2,uVar1,0);
    FUN_00fce984(param_1,0,0);
    return;
  }
  *(short *)(param_1 + 2) = (short)iVar4;
  uVar5 = FUN_00fccb2c(param_2,param_3,uVar1 - uVar2);
  FUN_00fdefc8(plVar6,uVar3,param_2,uVar2,uVar1 - uVar2);
  FUN_00fce984(param_1,0,uVar5);
  return;
}

