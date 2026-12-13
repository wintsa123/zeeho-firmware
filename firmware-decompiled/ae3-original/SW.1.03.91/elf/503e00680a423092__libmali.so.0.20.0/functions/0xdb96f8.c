// 功能：功能未能确认；函数体调用了 FUN_00e60670、FUN_00e5fb18。
// rea decompile_all
// name: FUN_00db96f8
// address: 0xdb96f8
// body: available
// range: 0xdb96f8-0xdb97e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdb97e4 to 0xdb9090 FUN_00db9090 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db96f8(ulong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  uVar6 = FUN_00e60670(param_1,(uint)param_1 ^ 0x80000000,0x3f800000,3,0x440000,0x480000);
  uVar7 = FUN_00e5fb18(uVar6,0x20000000,3,0x480000);
  uVar1 = FUN_00e62f44(uVar7,0);
  uVar2 = FUN_00e61f34(uVar7 & 0xffffffff);
  uVar6 = FUN_00e5f0c8(uVar1,uVar1,0x8800000000000);
  iVar3 = FUN_00e5e0a8(uVar6,3);
  uVar2 = FUN_00e62904(uVar2,iVar3 + -0x80000000,0x3f800000,0xffffffff,3,0x480000,0x440000);
  uVar4 = FUN_00e623ec(uVar7 & 0xffffffff);
  uVar5 = FUN_00e62904(uVar2,uVar1,uVar1,uVar4,3,0x480000,0x440000);
  uVar6 = FUN_00e60670(uVar5 ^ 0x80000000,param_1 & 0xffffffff,uVar5,3,0x440000,0x480000);
  FUN_00db9090(uVar6,1);
  return;
}

