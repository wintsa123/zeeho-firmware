// 功能：功能未能确认；函数体调用了 FUN_00e61d04、FUN_00e61a54。
// rea decompile_all
// name: FUN_00e62904
// address: 0xe62904
// body: available
// range: 0xe62904-0xe62abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe62a6c to 0xe6022c FUN_00e6022c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe62a88 to 0xe61a54 FUN_00e61a54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe62aac to 0xe61d04 FUN_00e61d04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e62904(ulong param_1,ulong param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar1 = (uint)param_1;
  uVar8 = (ulong)param_3;
  if (((param_1 & 0x7fffffff) == 0) || ((param_2 & 0x7fffffff) == 0)) {
    FUN_00e61d04((uVar1 ^ (uint)param_2) & 0x80000000,uVar8,param_4,param_5,param_6);
    return;
  }
  if (((uVar1 & 0x7fffffff) < 0x7f800001) || (((uint)param_2 & 0x7fffffff) < 0x7f800001)) {
    FUN_00e61a54(param_1,param_2,uVar8,param_4,param_5);
    return;
  }
  if (param_4 < -0x200) {
    param_4 = -0x200;
  }
  if (0x200 < param_4) {
    param_4 = 0x200;
  }
  uVar7 = (param_1 & 0xffffffff) * 0x20000000 +
          ((ulong)(byte)(&DAT_012b5f70)[param_1 >> 0x17 & 0x1ff] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_1 >> 0x17 & 0x1ff] >> 3 & 1) == 0) &&
      ((param_1 & 0x7fffff) != 0)) && (uVar7 = uVar7 | 0x8000000000000, (param_1 & 0x7f800000) == 0)
     ) {
    uVar7 = ((ulong)(uVar1 & 0x80000000) << 0x20) + 0x3870000000000000 +
            (ulong)(uVar1 * 2) * 0x200000;
  }
  uVar8 = uVar8 * 0x20000000 + ((ulong)(byte)(&DAT_012b5f70)[param_3 >> 0x17] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_3 >> 0x17] >> 3 & 1) == 0) && ((param_3 & 0x7fffff) != 0)) &&
     (uVar8 = uVar8 | 0x8000000000000, (param_3 & 0x7f800000) == 0)) {
    uVar1 = param_3 & 0x7fffffff;
    if (uVar1 < 0x10000) {
      iVar5 = 0x10;
      iVar6 = 0x18;
      uVar2 = uVar1;
    }
    else {
      uVar2 = uVar1 >> 0x10;
      iVar5 = 0;
      iVar6 = 8;
    }
    if (0xff < uVar2) {
      uVar2 = uVar2 >> 8;
      iVar6 = iVar5;
    }
    uVar8 = ((ulong)(param_3 & 0x80000000) << 0x20) +
            ((ulong)(0x388 - ((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar6)) << 0x34) +
            (ulong)(uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar6 & 0x1f)) * 0x200000;
  }
  uVar3 = FUN_00e61848(uVar7,param_4,2);
  uVar4 = FUN_00e61848(uVar8,param_4,2);
  FUN_00e6022c(uVar3,uVar4,param_5,param_6);
  return;
}

