// 功能：功能未能确认；函数体调用了 FUN_00e5fb18、FUN_00e5f0c8。
// rea decompile_all
// name: FUN_00e62718
// address: 0xe62718
// body: available
// range: 0xe62718-0xe62903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6276c to 0xe5fb18 FUN_00e5fb18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe62848 to 0xe6022c FUN_00e6022c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe62868 to 0xe5fb18 FUN_00e5fb18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e62718(ulong param_1,ulong param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  
  uVar2 = (uint)param_1;
  uVar6 = uVar2 & 0x7fffffff;
  uVar9 = (ulong)param_3;
  uVar4 = (uint)param_2;
  uVar5 = uVar4 & 0x7fffffff;
  if (((param_1 & 0x7fffffff) == 0) || ((param_2 & 0x7fffffff) == 0)) {
    uVar9 = FUN_00e5fb18((uVar2 ^ uVar4) & 0x80000000,uVar9,param_4,param_5);
    return uVar9;
  }
  if ((0x7f800000 < uVar6) && (0x7f800000 < uVar5)) {
    uVar9 = FUN_00e5fb18(param_1,uVar9,param_4,param_5);
    return uVar9;
  }
  uVar1 = param_3 & 0x7fffffff;
  if ((0x7f800000 < uVar5 || 0x7f800000 < uVar1) || (0x7f800000 < uVar6)) {
    uVar4 = uVar4 | 0x400000;
    if (uVar6 < 0x7f800001) {
      uVar6 = uVar4;
      if (uVar5 < 0x7f800001) {
        return (ulong)(param_3 | 0x400000);
      }
    }
    else {
      uVar2 = uVar2 | 0x400000;
      uVar6 = uVar2;
      if ((0x7f800000 < uVar5) &&
         (uVar6 = uVar4,
         (int)(uVar4 ^ (uint)((int)uVar4 >> 0x1f) >> 1) <
         (int)(uVar2 ^ (uint)((int)uVar2 >> 0x1f) >> 1))) {
        uVar6 = uVar2;
      }
    }
    param_3 = param_3 | 0x400000;
    if ((0x7f800000 < uVar1) &&
       ((int)(uVar6 ^ (uint)((int)uVar6 >> 0x1f) >> 1) <=
        (int)(param_3 ^ (uint)((int)param_3 >> 0x1f) >> 1))) {
      uVar6 = param_3;
    }
    return (ulong)uVar6;
  }
  uVar3 = FUN_00e5f0c8(param_1 & 0xffffffff,param_2,(ulong)param_5 << 0x1d);
  if (0x7ff0000000000000 < (uVar3 & 0x7fffffffffffffff)) {
    uVar3 = uVar3 & 0x7fffffffffffffff;
  }
  uVar9 = uVar9 * 0x20000000 + ((ulong)(byte)(&DAT_012b5f70)[param_3 >> 0x17] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_3 >> 0x17] >> 3 & 1) == 0) && ((param_3 & 0x7fffff) != 0)) &&
     (uVar9 = uVar9 | 0x8000000000000, (param_3 & 0x7f800000) == 0)) {
    if (uVar1 < 0x10000) {
      iVar8 = 0x10;
      iVar7 = 0x18;
      uVar5 = uVar1;
    }
    else {
      uVar5 = uVar1 >> 0x10;
      iVar8 = 0;
      iVar7 = 8;
    }
    if (0xff < uVar5) {
      uVar5 = uVar5 >> 8;
      iVar7 = iVar8;
    }
    uVar9 = ((ulong)(param_3 & 0x80000000) << 0x20) +
            ((ulong)(0x388 - ((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar7)) << 0x34) +
            (ulong)(uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar7 & 0x1f)) * 0x200000;
  }
  uVar9 = FUN_00e6022c(uVar3,uVar9,param_4,param_5);
  return uVar9;
}

