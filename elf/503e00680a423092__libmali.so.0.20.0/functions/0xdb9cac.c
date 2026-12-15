// 功能：功能未能确认；函数体调用了 FUN_00e61d04、FUN_00e61550。
// rea decompile_all
// name: FUN_00db9cac
// address: 0xdb9cac
// body: available
// range: 0xdb9cac-0xdb9d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdb9d70 to 0xe61244 FUN_00e61244 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db9cac(ulong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar4 = FUN_00e61d04(param_1,0x43200000,0xffffffa0,3,0x480000);
  uVar4 = FUN_00e61550(uVar4,0);
  uVar5 = FUN_00e614d0(uVar4,0x3f800000);
  uVar1 = FUN_00e616c8(uVar5,0xffffffcf,3);
  uVar2 = FUN_00e60670(0x58000000,uVar1 ^ 0x80000000,uVar5 & 0xffffffff,3,0x440000,0x480000);
  uVar3 = FUN_00e63ed0(uVar1);
  uVar2 = FUN_00e60670(uVar2,0x3f316afe,0xf800000,3,0x440000,0x480000);
  FUN_00e61cbc(uVar3,uVar2,(int)uVar1 >> 4,3,0x440000);
  uVar2 = FUN_00e61a44();
  FUN_00e61244(param_1 & 0xffffffff,uVar2);
  return;
}

