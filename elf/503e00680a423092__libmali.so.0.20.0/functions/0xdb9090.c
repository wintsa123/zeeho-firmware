// 功能：功能未能确认；函数体调用了 FUN_00e6396c、FUN_00e61968。
// rea decompile_all
// name: FUN_00db9090
// address: 0xdb9090
// body: available
// range: 0xdb9090-0xdb9283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00db9090(ulong param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar1 = FUN_00e6396c(param_1,0x3f800000);
  uVar2 = FUN_00e61968(param_1 & 0xffffffff,uVar1 & 0xffff,3);
  uVar3 = FUN_00e619a0(0x3f800000,uVar1 & 0xffff,3);
  uVar4 = FUN_00e5deb4(uVar1 >> 0x10);
  uVar5 = FUN_00e60670(uVar2 & 0x7fffffff,uVar4,uVar3 & 0x7fffffff,3,0x440000,0x480000);
  uVar6 = FUN_00e61ea4();
  uVar4 = FUN_00e60670(uVar4,uVar3 & 0x7fffffff ^ 0x80000000,uVar2 & 0x7fffffff,3,0x440000,0x480000)
  ;
  uVar1 = FUN_00e62e24(uVar5);
  uVar7 = FUN_00e62904(uVar6,uVar1 ^ 0x80000000,0x3f800000,0,3,0x480000,0x440000);
  uVar6 = FUN_00e60670(uVar7,uVar1,uVar1,3,0x440000,0x480000);
  uVar5 = FUN_00e62368(uVar5);
  uVar4 = FUN_00e61cbc(uVar4,uVar6,uVar5,3,0x440000);
  uVar5 = FUN_00e63a38(param_1 & 0xffffffff,0x3f800000);
  uVar7 = FUN_00e5f0c8(uVar4,uVar4,0x8800000000000);
  uVar8 = FUN_00e5e0a8(uVar7,3);
  uVar6 = FUN_00e60670(uVar8,0x3e4b2a00,0xbeaaaaab,3,0x440000,0x480000);
  uVar7 = FUN_00e60670(uVar8 & 0xffffffff,uVar6,0x3f800000,3,0x440000,0x480000);
  if (param_2 == '\0') {
    uVar1 = FUN_00e61a54(uVar7,uVar4,uVar5,0,3,0x480000,0x440000);
    return uVar1 & 0x7fffffff | (uint)param_1 & 0x80000000;
  }
  uVar1 = FUN_00e61a54(uVar7,uVar4,uVar5,1,3,0x480000,0x440000);
  return uVar1 & 0x7fffffff | (uint)param_1 & 0x80000000;
}

