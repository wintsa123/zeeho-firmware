// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004bce00
// address: 0x4bce00
// body: available
// range: 0x4bce00-0x4bd067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bce7c to 0x4bc780 FUN_004bc780 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bcfb4 to 0x4bc780 FUN_004bc780 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004bce00(ulong param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,ulong param_7)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  
  uVar5 = (ulong)param_3;
  uVar1 = (uint)param_1;
  uVar8 = uVar1 & 0x7fffffff;
  uVar2 = param_2 & 0x7fffffff;
  if (((param_1 & 0x7fffffff) == 0) || (uVar2 == 0)) {
    uVar5 = FUN_004bc780((uVar1 ^ param_2) & 0x80000000,uVar5,param_4,param_5,param_6);
    return uVar5;
  }
  if ((0x7f800000 < uVar8) && (0x7f800000 < uVar2)) {
    uVar5 = FUN_004bc780(param_1,uVar5,param_4,param_5,param_6);
    return uVar5;
  }
  if (param_4 < -0x200) {
    param_4 = -0x200;
  }
  if (0x200 < param_4) {
    param_4 = 0x200;
  }
  uVar3 = FUN_004b7c40(param_1 & 0xffffffff,param_2,(param_7 & 0xffffffff) << 0x1d);
  uVar7 = uVar5 * 0x20000000 + ((ulong)(byte)(&DAT_011c02f0)[param_3 >> 0x17] << 0x38);
  if (((((byte)(&DAT_011c02f0)[param_3 >> 0x17] >> 3 & 1) == 0) && ((param_3 & 0x7fffff) != 0)) &&
     (uVar7 = uVar7 | 0x8000000000000, (param_3 & 0x7f800000) == 0)) {
    uVar6 = (uint)LZCOUNT(param_3 & 0x7fffffff);
    uVar7 = ((ulong)(param_3 & 0x80000000) << 0x20) +
            (ulong)((param_3 & 0x7fffffff) << (ulong)(uVar6 & 0x1f)) * 0x200000 +
            ((ulong)(0x388 - uVar6) << 0x34);
  }
  uVar3 = FUN_004bbfe0(uVar3,param_4,param_5);
  uVar4 = FUN_004bbfe0(uVar7,param_4,param_5);
  uVar7 = FUN_004b92e0(uVar3,uVar4,param_5,param_6);
  if ((0x7f800000 < ((uint)uVar7 & 0x7fffffff)) &&
     ((0x7f800000 < uVar2 || 0x7f800000 < (param_3 & 0x7fffffff) || (0x7f800000 < uVar8)))) {
    if ((int)(uVar8 + 0x7fffff | uVar2 + 0x7fffff) < 0) {
      uVar2 = FUN_004b6580(param_1 & 0xffffffff,param_2);
      uVar1 = uVar2 | 0x400000;
      uVar8 = (uVar2 & 0x7fffffff | 0x400000) + 0x7fffff;
    }
    else {
      uVar8 = uVar8 + 0x7fffff;
      if ((int)(param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1) <=
          (int)(uVar1 ^ (uint)((int)uVar1 >> 0x1f) >> 1)) {
        uVar1 = param_2;
        uVar8 = uVar2 + 0x7fffff;
      }
    }
    if (-1 < (int)(uVar8 | (param_3 & 0x7fffffff) + 0x7fffff)) {
      if ((int)(param_3 ^ (uint)((int)param_3 >> 0x1f) >> 1) <
          (int)(uVar1 ^ (uint)((int)uVar1 >> 0x1f) >> 1)) {
        uVar1 = param_3;
      }
      return (ulong)uVar1;
    }
    uVar2 = FUN_004b6580(uVar5,uVar1);
    uVar7 = (ulong)(uVar2 | 0x400000);
  }
  return uVar7;
}

