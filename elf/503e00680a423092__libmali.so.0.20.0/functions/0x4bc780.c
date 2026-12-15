// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004bc780
// address: 0x4bc780
// body: available
// range: 0x4bc780-0x4bcaeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bca9c to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bcab4 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004bc780(uint param_1,ulong param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  if (param_3 < -0x200) {
    param_3 = -0x200;
  }
  uVar3 = (ulong)param_1 * 0x20000000 + ((ulong)(byte)(&DAT_011c02f0)[param_1 >> 0x17] << 0x38);
  if (0x200 < param_3) {
    param_3 = 0x200;
  }
  if (((((byte)(&DAT_011c02f0)[param_1 >> 0x17] >> 3 & 1) == 0) && ((param_1 & 0x7fffff) != 0)) &&
     (uVar3 = uVar3 | 0x8000000000000, (param_1 & 0x7f800000) == 0)) {
    uVar6 = (uint)LZCOUNT(param_1 & 0x7fffffff);
    uVar3 = ((ulong)(param_1 & 0x80000000) << 0x20) +
            (ulong)((param_1 & 0x7fffffff) << (ulong)(uVar6 & 0x1f)) * 0x200000 +
            ((ulong)(0x388 - uVar6) << 0x34);
  }
  uVar10 = (param_2 & 0xffffffff) * 0x20000000 +
           ((ulong)(byte)(&DAT_011c02f0)[param_2 >> 0x17 & 0x1ff] << 0x38);
  if (((((byte)(&DAT_011c02f0)[param_2 >> 0x17 & 0x1ff] >> 3 & 1) == 0) &&
      ((param_2 & 0x7fffff) != 0)) &&
     (uVar10 = uVar10 | 0x8000000000000, (param_2 & 0x7f800000) == 0)) {
    uVar6 = (uint)param_2 & 0x7fffffff;
    uVar7 = (uint)LZCOUNT(uVar6);
    uVar10 = ((ulong)((uint)param_2 & 0x80000000) << 0x20) +
             (ulong)(uVar6 << (ulong)(uVar7 & 0x1f)) * 0x200000 + ((ulong)(0x388 - uVar7) << 0x34);
  }
  uVar4 = FUN_004bbfe0(uVar3,param_3,2);
  uVar5 = FUN_004bbfe0(uVar10,param_3,2);
  uVar7 = (uint)(uVar5 >> 0x20);
  uVar6 = (uint)(uVar4 >> 0x20);
  uVar10 = uVar4;
  uVar3 = uVar5;
  uVar1 = uVar7;
  if (((ulong)(param_4 != 1) ^ (uVar4 >> 0x3f | uVar4 << 1)) <=
      ((ulong)(param_4 != 1) ^ (uVar5 >> 0x3f | uVar5 << 1))) {
    uVar10 = uVar5;
    uVar3 = uVar4;
    uVar1 = uVar6;
    uVar6 = uVar7;
  }
  uVar6 = uVar6 >> 0x14 & 0x7ff;
  uVar7 = uVar1 >> 0x14 & 0x7ff;
  uVar2 = (long)(uVar5 ^ uVar4) >> 0x3f;
  if (uVar6 == 0x7ff) {
    if (0x7ff0000000000000 < (uVar10 & 0x7fffffffffffffff)) {
      uVar10 = uVar5 | 0x8000000000000;
      uVar3 = uVar10;
      if (0x7ff0000000000000 < (uVar4 & 0x7fffffffffffffff)) {
        uVar4 = uVar4 | 0x8000000000000;
        uVar3 = uVar4;
        if ((0x7ff0000000000000 < (uVar5 & 0x7fffffffffffffff)) &&
           (uVar3 = uVar10,
           (((long)uVar10 >> 0x3f | 0x8000000000000000U) ^ uVar10) <
           (((long)uVar4 >> 0x3f | 0x8000000000000000U) ^ uVar4))) {
          uVar3 = uVar4;
        }
      }
      uVar3 = FUN_004b6dc0(uVar3,param_4);
      return uVar3;
    }
    if ((-1 < (long)(uVar5 ^ uVar4)) || (uVar7 != 0x7ff)) {
      uVar3 = FUN_004b6dc0(uVar10,param_4);
      return uVar3;
    }
    param_5 = param_5 | 0x7fc00000;
  }
  else {
    lVar8 = (uVar10 & 0xfffffffffffff) + 0x10000000000000;
    uVar3 = uVar3 & 0xfffffffffffff;
    if (uVar7 == 0) {
      uVar7 = 1;
      uVar1 = 0x800 - uVar6 >> 0xb;
      uVar6 = uVar6 + uVar1;
      lVar8 = lVar8 - ((ulong)uVar1 << 0x34);
    }
    else {
      uVar3 = uVar3 + 0x10000000000000;
    }
    uVar7 = uVar6 - uVar7;
    if (0x3f < uVar7) {
      uVar7 = 0x3f;
    }
    uVar4 = (1L << ((ulong)uVar7 & 0x3f)) - 1;
    uVar3 = (lVar8 * 8 - uVar2) +
            (((uVar4 & uVar3 << 3) + uVar4 | uVar3 << 3) >> ((ulong)uVar7 & 0x3f) ^ uVar2);
    uVar7 = (uint)(uVar10 >> 0x20);
    if (uVar3 == 0) {
      return (ulong)(uVar7 & 0x80000000);
    }
    uVar10 = LZCOUNT(uVar3);
    uVar1 = param_4 * 2 - ((int)uVar7 >> 0x1f);
    lVar8 = ((ulong)uVar6 - (long)(int)uVar10) + -0x379;
    uVar6 = (uint)lVar8;
    if (0xfd < uVar6) {
      if (0 < lVar8) {
        return (ulong)*(uint *)(&DAT_011bf5f0 + (ulong)uVar1 * 4);
      }
      uVar10 = (int)uVar10 + lVar8;
      if ((long)uVar10 < 0) {
        uVar9 = -(int)uVar10;
        uVar6 = 0;
        uVar10 = 0;
        if (0x3f < uVar9) {
          uVar9 = 0x3f;
        }
        lVar8 = 0;
        uVar4 = (1L << ((ulong)uVar9 & 0x3f)) - 1;
        uVar3 = ((uVar4 & uVar3) + uVar4 | uVar3) >> ((ulong)uVar9 & 0x3f);
      }
      else {
        uVar6 = 0;
        lVar8 = 0;
      }
    }
    uVar3 = uVar3 << (uVar10 & 0x3f);
    uVar10 = (*(ulong *)(&DAT_011c0840 + (ulong)uVar1 * 8) & uVar3 >> 0x28) +
             *(long *)(&DAT_011bf180 + (ulong)uVar1 * 8);
    uVar3 = uVar10 + uVar3;
    if (uVar3 < uVar10) {
      uVar6 = (int)lVar8 + 1;
      uVar3 = uVar3 >> 1 | 0x8000000000000000;
    }
    param_5 = (uVar7 & 0x80000000) + uVar6 * 0x800000 + (uint)(uVar3 >> 0x28);
  }
  return (ulong)param_5;
}

