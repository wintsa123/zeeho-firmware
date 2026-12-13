// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b92e0
// address: 0x4b92e0
// body: available
// range: 0x4b92e0-0x4b9517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b94d4 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b94e0 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b92e0(ulong param_1,ulong param_2,int param_3,uint param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = (uint)(param_2 >> 0x20);
  uVar4 = (uint)(param_1 >> 0x20);
  uVar2 = param_1;
  uVar5 = param_2;
  uVar1 = uVar8;
  if (((ulong)(param_3 != 1) ^ (param_1 >> 0x3f | param_1 << 1)) <=
      ((ulong)(param_3 != 1) ^ (param_2 >> 0x3f | param_2 << 1))) {
    uVar2 = param_2;
    uVar5 = param_1;
    uVar1 = uVar4;
    uVar4 = uVar8;
  }
  uVar4 = uVar4 >> 0x14 & 0x7ff;
  uVar8 = uVar1 >> 0x14 & 0x7ff;
  uVar3 = (long)(param_2 ^ param_1) >> 0x3f;
  if (uVar4 != 0x7ff) {
    lVar6 = (uVar2 & 0xfffffffffffff) + 0x10000000000000;
    uVar5 = uVar5 & 0xfffffffffffff;
    if (uVar8 == 0) {
      uVar8 = 1;
      uVar1 = 0x800 - uVar4 >> 0xb;
      uVar4 = uVar4 + uVar1;
      lVar6 = lVar6 - ((ulong)uVar1 << 0x34);
    }
    else {
      uVar5 = uVar5 + 0x10000000000000;
    }
    uVar8 = uVar4 - uVar8;
    if (0x3f < uVar8) {
      uVar8 = 0x3f;
    }
    uVar7 = (1L << ((ulong)uVar8 & 0x3f)) - 1;
    uVar5 = (lVar6 * 8 - uVar3) +
            (((uVar7 & uVar5 << 3) + uVar7 | uVar5 << 3) >> ((ulong)uVar8 & 0x3f) ^ uVar3);
    uVar8 = (uint)(uVar2 >> 0x20);
    if (uVar5 == 0) {
      return (ulong)(uVar8 & 0x80000000);
    }
    uVar2 = LZCOUNT(uVar5);
    uVar1 = param_3 * 2 - ((int)uVar8 >> 0x1f);
    lVar6 = ((ulong)uVar4 - (long)(int)uVar2) + -0x379;
    uVar4 = (uint)lVar6;
    if (0xfd < uVar4) {
      if (0 < lVar6) {
        return (ulong)*(uint *)(&DAT_011bf5f0 + (ulong)uVar1 * 4);
      }
      uVar2 = (int)uVar2 + lVar6;
      if ((long)uVar2 < 0) {
        uVar9 = -(int)uVar2;
        uVar4 = 0;
        uVar2 = 0;
        if (0x3f < uVar9) {
          uVar9 = 0x3f;
        }
        lVar6 = 0;
        uVar3 = (1L << ((ulong)uVar9 & 0x3f)) - 1;
        uVar5 = ((uVar3 & uVar5) + uVar3 | uVar5) >> ((ulong)uVar9 & 0x3f);
      }
      else {
        uVar4 = 0;
        lVar6 = 0;
      }
    }
    uVar5 = uVar5 << (uVar2 & 0x3f);
    uVar2 = (*(ulong *)(&DAT_011c0840 + (ulong)uVar1 * 8) & uVar5 >> 0x28) +
            *(long *)(&DAT_011bf180 + (ulong)uVar1 * 8);
    uVar5 = uVar2 + uVar5;
    if (uVar5 < uVar2) {
      uVar4 = (int)lVar6 + 1;
      uVar5 = uVar5 >> 1 | 0x8000000000000000;
    }
    return (ulong)((uVar8 & 0x80000000) + uVar4 * 0x800000 + (uint)(uVar5 >> 0x28));
  }
  if (0x7ff0000000000000 < (uVar2 & 0x7fffffffffffffff)) {
    uVar2 = param_2 | 0x8000000000000;
    uVar5 = uVar2;
    if (0x7ff0000000000000 < (param_1 & 0x7fffffffffffffff)) {
      param_1 = param_1 | 0x8000000000000;
      uVar5 = param_1;
      if ((0x7ff0000000000000 < (param_2 & 0x7fffffffffffffff)) &&
         (uVar5 = uVar2,
         (((long)uVar2 >> 0x3f | 0x8000000000000000U) ^ uVar2) <
         (((long)param_1 >> 0x3f | 0x8000000000000000U) ^ param_1))) {
        uVar5 = param_1;
      }
    }
    uVar5 = FUN_004b6dc0(uVar5,param_3);
    return uVar5;
  }
  if (((long)(param_2 ^ param_1) < 0) && (uVar8 == 0x7ff)) {
    return (ulong)(param_4 | 0x7fc00000);
  }
  uVar5 = FUN_004b6dc0(uVar2,param_3);
  return uVar5;
}

