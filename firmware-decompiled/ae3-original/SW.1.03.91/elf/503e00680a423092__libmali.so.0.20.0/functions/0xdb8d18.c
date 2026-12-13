// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00db8d18
// address: 0xdb8d18
// body: available
// range: 0xdb8d18-0xdb908f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdb907c to 0xe645dc FUN_00e645dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db8d18(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar6 = param_1 & 0x7fffffff;
  uVar1 = FUN_00e61fe8(uVar6);
  uVar2 = FUN_00e63ab0(uVar6);
  uVar1 = FUN_00e60670(uVar1,uVar2,0xbf800000,3,0x440000,0x480000);
  uVar2 = FUN_00e63c64(uVar6);
  uVar3 = FUN_00e60670(uVar1,0x3e4ccccd,0xbe800000,3,0x440000,0x480000);
  uVar4 = FUN_00e62240(uVar6);
  uVar3 = FUN_00e60670(uVar1,uVar3,0x3eaaaaab,3,0x440000,0x480000);
  uVar4 = FUN_00e5ecf4(uVar4,3);
  uVar3 = FUN_00e60670(uVar1,uVar3,0xbf000000,3,0x440000,0x480000);
  uVar5 = FUN_00e5fb18(uVar4,uVar2,3,0x480000);
  uVar8 = FUN_00e60670(uVar1,0x3fb8aa3b,uVar5,3,0x440000,0x480000);
  uVar9 = FUN_00e5fb18(uVar8,uVar5 ^ 0x80000000,3,0x480000);
  uVar2 = FUN_00e60670(uVar9,uVar3,0x32a57060,3,0x440000,0x480000);
  uVar3 = FUN_00e63d38(uVar6);
  uVar9 = FUN_00e60670(uVar1,0x3fb8aa3b,(uint)uVar9 ^ 0x80000000,3,0x440000,0x480000);
  uVar3 = FUN_00e5fb18(uVar9,uVar3,3,0x480000);
  uVar1 = FUN_00e60670(uVar1,uVar2,uVar3,3,0x440000,0x480000);
  uVar9 = FUN_00e60670(uVar8 & 0xffffffff,param_2,0x4b400000,3,0x440000,0x480000);
  uVar6 = FUN_00e5fb18(uVar9,0xcb400000,3,0x480000);
  uVar2 = FUN_00e60670(uVar8 & 0xffffffff,param_2,uVar6 ^ 0x80000000,3,0x440000,0x480000);
  uVar3 = FUN_00e5e728(uVar6,3);
  uVar1 = FUN_00e60670(uVar1,param_2,uVar2,3,0x440000,0x480000);
  if (param_3 == 0) {
    uVar2 = FUN_00e64194(2,param_1,param_2);
  }
  else {
    uVar2 = FUN_00e64194(0,param_1,param_2);
  }
  FUN_00e61d04(uVar1,0x49400000,0,3,0x480000);
  uVar8 = FUN_00e61a44();
  iVar7 = FUN_00e61d04(uVar8,0xc9400000,0,3,0x480000);
  uVar10 = FUN_00e5fb18(uVar1,iVar7 + -0x80000000,3,0x480000);
  uVar1 = FUN_00e60670(uVar10,0x3d635635,0x3e75fffa,3,0x440000,0x480000);
  uVar4 = FUN_00e63ebc(uVar8 & 0xffffffff);
  uVar1 = FUN_00e60670(uVar10 & 0xffffffff,uVar1,0x3f317218,3,0x440000,0x480000);
  uVar9 = FUN_00e5f0c8(uVar10 & 0xffffffff,uVar1,0x8800000000000);
  uVar1 = FUN_00e5e0a8(uVar9,3);
  uVar3 = FUN_00e64678((int)uVar8 + -0x49400000 >> 4,uVar3);
  FUN_00e61a54(uVar1,uVar4,uVar4,uVar3,3,0x480000,0x440000);
  uVar9 = FUN_00e61a44();
  FUN_00e645dc(uVar9,uVar2,0,0);
  return;
}

