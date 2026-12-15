// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00e7e364
// address: 0xe7e364
// body: available
// range: 0xe7e364-0xe7e46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe7e418 to 0xf115ec FUN_00f115ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe7e46c to 0xf115ec FUN_00f115ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7e364(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = FUN_00f04ea0(param_2);
  lVar1 = param_1 + 0x18;
  FUN_00f0beb0(param_1,uVar2,0x12);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar3 = param_1 + 0x28;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(long *)(param_1 + 0x28) = lVar3;
  *(long *)(param_1 + 0x30) = lVar3;
  if (param_4 != 0) {
    if (param_5 == 0) {
      FUN_00e7e0a0(lVar3,param_1 + 0x38,param_4);
      if (((*(byte *)(param_1 + 0x17) >> 5 & 1) != 0) && (*(long *)(param_4 + 0x68) != 0)) {
        FUN_00f11d08(*(long *)(param_4 + 0x68),param_1);
      }
      lVar3 = *(long *)(param_4 + 0x48);
      *(long *)(param_1 + 0x18) = lVar3;
      *(long *)(param_1 + 0x20) = param_4 + 0x48;
      *(long *)(lVar3 + 8) = lVar1;
      *(long *)(param_4 + 0x48) = lVar1;
      FUN_00f115ec(param_1,param_3,1);
      return;
    }
    FUN_00e7e0a0(lVar3,param_1 + 0x38,param_4);
    if (((*(byte *)(param_1 + 0x17) >> 5 & 1) != 0) && (*(long *)(param_4 + 0x68) != 0)) {
      FUN_00f11d08(*(long *)(param_4 + 0x68),param_1);
    }
    lVar3 = *(long *)(param_5 + 0x18);
    *(long *)(param_1 + 0x18) = lVar3;
    *(long *)(param_1 + 0x20) = param_5 + 0x18;
    *(long *)(lVar3 + 8) = lVar1;
    *(long *)(param_5 + 0x18) = lVar1;
  }
  FUN_00f115ec(param_1,param_3,1);
  return;
}

