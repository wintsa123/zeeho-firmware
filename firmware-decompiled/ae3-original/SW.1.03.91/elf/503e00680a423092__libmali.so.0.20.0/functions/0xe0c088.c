// 功能：功能未能确认；函数体调用了 FUN_00e02120、FUN_00e0d4e0。
// rea decompile_all
// name: FUN_00e0c088
// address: 0xe0c088
// body: available
// range: 0xe0c088-0xe0c1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe0c170 to 0xe0beec FUN_00e0beec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e0c088(undefined8 param_1,int param_2,undefined8 param_3,long param_4,undefined8 param_5,
            long param_6)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((*(short *)(param_4 + 0x18) == 0) && (*(short *)(param_6 + 0x18) == 0)) &&
     (cVar1 = FUN_00e02120(), cVar1 != '\0')) {
    return 1;
  }
  if (((param_2 - 0x24U & 0xfffffffb) == 0) &&
     (cVar1 = FUN_00e0d4e0(param_1,param_2,param_3,param_4,param_5,param_6), cVar1 != '\0')) {
    return 1;
  }
  cVar1 = FUN_00e0beec(param_1,param_2,param_3,param_4,param_5,param_6);
  if (cVar1 == '\0') {
    uVar2 = FUN_00e07244(param_1,param_6);
    uVar3 = FUN_00e07244(param_1,param_5);
    uVar2 = FUN_00e0beec(param_1,param_2,param_3,param_4,uVar2,uVar3);
    return uVar2;
  }
  return 1;
}

