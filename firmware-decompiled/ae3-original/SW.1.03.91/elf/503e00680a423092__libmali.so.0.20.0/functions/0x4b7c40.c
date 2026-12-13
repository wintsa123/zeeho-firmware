// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b7c40
// address: 0x4b7c40
// body: available
// range: 0x4b7c40-0x4b7e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b7c40(uint param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_2 & 0x7fffffff;
  uVar6 = uVar4 >> 0x17;
  uVar5 = param_1 & 0x7fffffff;
  uVar7 = uVar5 >> 0x17;
  uVar1 = (param_1 ^ param_2) & 0x80000000;
  if ((int)(0xfe - uVar6 | uVar6 - 1 | uVar7 - 1 | 0xfe - uVar7) < 0) {
    if (0x7f800000 < uVar5) {
      if (uVar4 < 0x7f800001) {
        return (ulong)uVar5 << 0x1d | (ulong)(param_1 & 0x80000000) << 0x20 | 0x7ff8000000000000;
      }
      uVar1 = param_1 | 0x400000;
      uVar7 = param_2 | 0x400000;
      if ((((int)uVar7 >> 0x1f | 0x80000000U) ^ uVar7) <
          (((int)uVar1 >> 0x1f | 0x80000000U) ^ uVar1)) {
        param_2 = param_1;
        uVar7 = uVar1;
        uVar4 = uVar5;
      }
      uVar3 = (ulong)uVar7 * 0x20000000 + ((ulong)(byte)(&DAT_011c02f0)[uVar7 >> 0x17] << 0x38);
      if (((byte)(&DAT_011c02f0)[uVar7 >> 0x17] >> 3 & 1) != 0) {
        return uVar3;
      }
      if ((param_2 & 0x7f800000) == 0) {
        return ((ulong)(param_2 & 0x80000000) << 0x20) + (ulong)((uVar4 | 0x400000) * 2) * 0x200000
               + 0x3870000000000000;
      }
      return uVar3 | 0x8000000000000;
    }
    if (0x7f800000 < uVar4) {
      return (ulong)uVar4 << 0x1d | (ulong)(param_2 & 0x80000000) << 0x20 | 0x7ff8000000000000;
    }
    uVar2 = uVar5;
    if ((uVar4 == 0x7f800000) || (uVar2 = uVar4, uVar5 == 0x7f800000)) {
      if (uVar2 == 0) {
        return param_3 | 0x7ff8000000000000;
      }
      return (ulong)uVar1 << 0x20 | 0x7ff0000000000000;
    }
    if ((uVar5 == 0) || (uVar4 == 0)) {
      return (ulong)uVar1 << 0x20;
    }
    if (uVar5 < 0x800000) {
      uVar7 = 9 - (int)LZCOUNT(uVar5);
      uVar5 = uVar5 << (ulong)((int)LZCOUNT(uVar5) - 8U & 0x1f);
    }
    else {
      uVar5 = param_1 & 0x7fffff | 0x800000;
    }
    if (uVar4 < 0x800000) {
      uVar6 = 9 - (int)LZCOUNT(uVar4);
      uVar4 = uVar4 << (ulong)((int)LZCOUNT(uVar4) - 8U & 0x1f);
    }
    else {
      uVar4 = param_2 & 0x7fffff | 0x800000;
    }
  }
  else {
    uVar5 = param_1 & 0x7fffff | 0x800000;
    uVar4 = param_2 & 0x7fffff | 0x800000;
  }
  uVar3 = (ulong)(uVar4 << 5) * (ulong)uVar5;
  return uVar3 + ((ulong)uVar1 << 0x20) + ((long)(uVar3 + 0xfff0000000000000) >> 0x3f & uVar3) +
         ((ulong)(uVar7 + uVar6 + 0x301 + (int)((long)(uVar3 + 0xfff0000000000000) >> 0x3f)) << 0x34
         );
}

