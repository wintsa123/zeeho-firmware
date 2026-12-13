// 功能：功能未能确认；通过 *param_1 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f55c80
// address: 0xf55c80
// body: available
// range: 0xf55c80-0xf55d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f55c80(long *param_1,undefined8 param_2,uint param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(code **)(*param_1 + 0x28) != FUN_00f55b00) {
                    /* WARNING: Could not recover jumptable at 0x00f55d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))();
    return;
  }
  if ((param_3 >> 4 & 1) == 0) {
    FUN_00f827e8(param_2,0,param_4[1],0);
    return;
  }
  lVar3 = param_4[1];
  uVar1 = FUN_00f827e8(param_2,0,lVar3,0);
  uVar2 = FUN_00f71410(lVar3,1);
  (**(code **)(*param_4 + 0xb0))(param_4,uVar2,0);
  uVar2 = FUN_00f827e8(uVar2,0,lVar3,0);
  FUN_00f8256c(0x11,uVar1,uVar2,lVar3,0);
  return;
}

