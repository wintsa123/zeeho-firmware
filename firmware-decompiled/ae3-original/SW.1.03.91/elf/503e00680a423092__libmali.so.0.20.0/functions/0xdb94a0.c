// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00db94a0
// address: 0xdb94a0
// body: available
// range: 0xdb94a0-0xdb96ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdb96ec to 0xe5fb18 FUN_00e5fb18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00db94a0(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar8 = FUN_00e616c8(param_1 & 0x7fffffff,0xffffffff,3);
  uVar8 = FUN_00e5e3c0(uVar8,2);
  uVar9 = FUN_00e60670(uVar8,0xc0000000,param_1 & 0x7fffffff,3,0x440000,0x480000);
  uVar1 = FUN_00e5fb18(uVar9,0x48c00000,3,0x480000);
  uVar2 = FUN_00e63ee8();
  iVar3 = FUN_00e5fb18(uVar1,0xc8c00000,3,0x480000);
  uVar4 = FUN_00e5fb18(uVar9 & 0xffffffff,iVar3 + -0x80000000,3,0x480000);
  uVar2 = FUN_00e61d04(uVar4 ^ 0x80000000,uVar2,0xffffffe8,3,0x440000);
  uVar9 = FUN_00e60670(uVar4,0x40490fdb,uVar2,3,0x440000,0x480000);
  uVar8 = FUN_00e5f0c8(uVar9,uVar9 & 0xffffffff,0x8800000000000);
  uVar10 = FUN_00e5e0a8(uVar8,3);
  uVar8 = FUN_00e5f0c8(uVar10,0x3daaa720,0x8800000000000);
  uVar2 = FUN_00e5e0a8(uVar8,3);
  uVar5 = FUN_00e61a54(uVar10 & 0xffffffff,uVar2,(uint)uVar10 ^ 0x80000000,0xffffffff,3,0x480000,
                       0x440000);
  uVar6 = FUN_00e63f68(uVar1);
  iVar3 = FUN_00e61a54(uVar9 & 0xffffffff,uVar2,0,1,3,0x480000,0x440000);
  uVar4 = FUN_00e5fb18(uVar9 & 0xffffffff,iVar3 + -0x80000000,3,0x480000);
  uVar2 = FUN_00e60670(uVar6,uVar5,0,3,0x440000,0x480000);
  uVar9 = FUN_00e63fdc(uVar1);
  uVar8 = FUN_00e60670(uVar9,uVar4,uVar2,3,0x440000,0x480000);
  uVar7 = FUN_00e5fb18(uVar8,uVar6,3,0x480000);
  uVar1 = FUN_00e60670(uVar9 & 0xffffffff,uVar5,0,3,0x440000,0x480000);
  if (param_2 == 0) {
    uVar8 = FUN_00e60670(uVar6,uVar4 ^ 0x80000000,uVar1,3,0x440000,0x480000);
    uVar9 = FUN_00e5fb18(uVar8,uVar9 & 0xffffffff,3,0x480000);
    return uVar9;
  }
  return (ulong)(uVar7 ^ param_1 & 0x80000000);
}

