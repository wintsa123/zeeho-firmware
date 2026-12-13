// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b8e80
// address: 0x4b8e80
// body: available
// range: 0x4b8e80-0x4b9087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b8e80(ulong param_1,ulong param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar3 = (uint)(param_2 >> 0x20);
  uVar9 = (uint)(param_1 >> 0x20);
  uVar7 = param_1;
  uVar6 = param_2;
  uVar2 = uVar3;
  if (((ulong)(param_3 != 1) ^ (param_1 >> 0x3f | param_1 << 1)) <=
      ((ulong)(param_3 != 1) ^ (param_2 >> 0x3f | param_2 << 1))) {
    uVar7 = param_2;
    uVar6 = param_1;
    uVar2 = uVar9;
    uVar9 = uVar3;
  }
  uVar9 = uVar9 >> 0x14 & 0x7ff;
  uVar3 = uVar2 >> 0x14 & 0x7ff;
  uVar1 = (long)(param_2 ^ param_1) >> 0x3f;
  if (uVar9 == 0x7ff) {
    if ((uVar7 & 0x7fffffffffffffff) < 0x7ff0000000000001) {
      if (((long)(param_2 ^ param_1) < 0) && (uVar3 == 0x7ff)) {
        uVar7 = param_4 | 0x7ff8000000000000;
      }
      else {
      }
    }
    else {
      uVar6 = param_2 | 0x8000000000000;
      uVar7 = uVar6;
      if (0x7ff0000000000000 < (param_1 & 0x7fffffffffffffff)) {
        param_1 = param_1 | 0x8000000000000;
        uVar7 = param_1;
        if ((0x7ff0000000000000 < (param_2 & 0x7fffffffffffffff)) &&
           (uVar7 = uVar6,
           (((long)uVar6 >> 0x3f | 0x8000000000000000U) ^ uVar6) <
           (((long)param_1 >> 0x3f | 0x8000000000000000U) ^ param_1))) {
          uVar7 = param_1;
        }
      }
    }
  }
  else {
    lVar4 = (uVar7 & 0xfffffffffffff) + 0x10000000000000;
    uVar6 = uVar6 & 0xfffffffffffff;
    if (uVar3 == 0) {
      uVar3 = 1;
      uVar2 = 0x800 - uVar9 >> 0xb;
      uVar9 = uVar9 + uVar2;
      lVar4 = lVar4 - ((ulong)uVar2 << 0x34);
    }
    else {
      uVar6 = uVar6 + 0x10000000000000;
    }
    uVar3 = uVar9 - uVar3;
    if (0x3f < uVar3) {
      uVar3 = 0x3f;
    }
    uVar8 = (1L << ((ulong)uVar3 & 0x3f)) - 1;
    lVar4 = (lVar4 * 8 - uVar1) +
            (((uVar8 & uVar6 << 3) + uVar8 | uVar6 << 3) >> ((ulong)uVar3 & 0x3f) ^ uVar1);
    if (lVar4 == 0) {
      return uVar7 & 0x8000000000000000;
    }
    lVar5 = (ulong)(uVar9 + 7) - LZCOUNT(lVar4);
    uVar3 = param_3 * 2 - (int)((long)uVar7 >> 0x3f);
    uVar6 = LZCOUNT(lVar4);
    if (0x7fd < (uint)lVar5) {
      if (0 < lVar5) {
        return *(ulong *)(&DAT_011bfc90 + (ulong)uVar3 * 8);
      }
      lVar5 = 0;
      uVar6 = (ulong)(uVar9 + 7);
    }
    uVar6 = lVar4 << (uVar6 & 0x3f);
    if (param_3 == 5) {
      uVar6 = (uVar6 & 0x7ff) + 0x7ff | uVar6;
    }
    else {
      uVar1 = (*(ulong *)(&DAT_011bfd50 + (ulong)uVar3 * 8) & uVar6 >> 0xb) +
              *(long *)(&DAT_011c0a00 + (ulong)uVar3 * 8);
      uVar6 = uVar1 + uVar6;
      if (uVar6 < uVar1) {
        lVar5 = lVar5 + 1;
        uVar6 = uVar6 >> 1 | 0x8000000000000000;
      }
    }
    uVar7 = (uVar6 >> 0xb) + (uVar7 & 0x8000000000000000) + (lVar5 << 0x34);
  }
  return uVar7;
}

