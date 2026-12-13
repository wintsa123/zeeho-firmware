// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b8760
// address: 0x4b8760
// body: available
// range: 0x4b8760-0x4b8a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b8760(ulong param_1,ulong param_2,int param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  uVar13 = param_2 & 0x7fffffffffffffff;
  uVar8 = (uint)(uVar13 >> 0x20);
  uVar7 = uVar8 >> 0x14;
  uVar11 = param_1 & 0x7fffffffffffffff;
  uVar1 = (uint)(uVar11 >> 0x20);
  uVar10 = uVar1 >> 0x14;
  uVar8 = uVar8 >> 0x14;
  uVar5 = (param_1 ^ param_2) & 0x8000000000000000;
  if (-1 < (int)(0x3fe - uVar8 | uVar8 - 1 | (uVar1 >> 0x14) - 1 | 0x3fe - (uVar1 >> 0x14))) {
    uVar2 = param_1 & 0xfffffffffffff | 0x10000000000000;
    uVar11 = param_2 & 0xfffffffffffff | 0x10000000000000;
LAB_004b87b4:
    lVar15 = (uVar2 & 0x3fffff) * 0x400;
    lVar3 = (uVar11 & 0x3fffff) * 0x400;
    uVar9 = lVar15 * (uVar11 >> 0x16);
    uVar14 = uVar9 << 0x20;
    uVar8 = param_3 * 2 - (int)((long)(param_1 ^ param_2) >> 0x3f);
    uVar6 = lVar3 * (uVar2 >> 0x16);
    uVar4 = uVar14 + lVar3 * lVar15;
    uVar12 = uVar6 << 0x20;
    uVar13 = uVar4 + uVar12;
    lVar3 = (ulong)(uVar4 < uVar14) + (uVar11 >> 0x16) * (uVar2 >> 0x16) + (uVar9 >> 0x20);
    if (uVar13 < uVar12) {
      lVar3 = lVar3 + 1;
    }
    uVar11 = lVar3 + (uVar6 >> 0x20);
    uVar2 = uVar11 | 1;
    if (uVar13 == 0) {
      uVar2 = uVar11;
    }
    uVar7 = uVar10 + uVar7 + -0x3ff + (int)((long)(uVar2 + 0xe000000000000000) >> 0x3f);
    uVar2 = ((long)(uVar2 + 0xe000000000000000) >> 0x3f & uVar2) + uVar2;
    if (0x7fd < uVar7) {
      if (0x7fd < (int)uVar7) {
        return *(ulong *)(&DAT_011bf730 + (ulong)uVar8 * 8);
      }
      uVar11 = (ulong)(9 - uVar7);
      if (0x3f < 9 - uVar7) {
        return *(ulong *)(&DAT_011bf6d0 + (ulong)uVar8 * 8);
      }
      switch(uVar8) {
      case 0:
      case 3:
        return (uVar2 - 1) + (1L << (uVar11 & 0x3f)) >> (uVar11 & 0x3f) | uVar5;
      case 6:
      case 7:
        uVar13 = 1L << (uVar11 & 0x3f);
        return uVar2 + (uVar13 >> 1) + ((long)(((uVar2 | 1) & uVar13) - 1) >> 0x3f) >>
               (uVar11 & 0x3f) | uVar5;
      case 8:
      case 9:
        return uVar2 + ((ulong)(1L << (uVar11 & 0x3f)) >> 1) >> (uVar11 & 0x3f) | uVar5;
      case 10:
      case 0xb:
        uVar13 = (1L << (uVar11 & 0x3f)) - 1;
        uVar2 = (uVar13 & uVar2) + uVar13 | uVar2;
      case 1:
      case 2:
      case 4:
      case 5:
        return uVar2 >> (uVar11 & 0x3f) | uVar5;
      }
    }
    uVar11 = uVar2 + *(long *)(&DAT_011bfcf0 + (ulong)uVar8 * 8) +
             (*(ulong *)(&DAT_011bf810 + (ulong)uVar8 * 8) & uVar2 >> 9);
    if (param_3 == 5) {
      uVar11 = (uVar11 & 0x1ff) + 0x1ff | uVar11;
    }
    return uVar5 + ((ulong)uVar7 << 0x34) + (uVar11 >> 9);
  }
  if (0x7ff0000000000000 < uVar11) {
    param_1 = param_1 | 0x8000000000000;
    if (uVar13 < 0x7ff0000000000001) {
      return param_1;
    }
    param_2 = param_2 | 0x8000000000000;
    if ((((long)param_2 >> 0x3f | 0x8000000000000000U) ^ param_2) <
        (((long)param_1 >> 0x3f | 0x8000000000000000U) ^ param_1)) {
      param_2 = param_1;
    }
    return param_2;
  }
  if (0x7ff0000000000000 < uVar13) {
    return param_2 | 0x8000000000000;
  }
  if (uVar13 == 0x7ff0000000000000) {
    if (uVar11 != 0) {
      return uVar5 | 0x7ff0000000000000;
    }
  }
  else {
    if (uVar11 != 0x7ff0000000000000) {
      if ((uVar11 == 0) || (uVar13 == 0)) {
        return uVar5;
      }
      if (uVar11 >> 0x34 == 0) {
        uVar2 = (uVar11 << (LZCOUNT(uVar11) & 0x3fU)) >> 0xb;
        uVar10 = 0xc - (int)LZCOUNT(uVar11);
      }
      else {
        uVar2 = param_1 & 0xfffffffffffff | 0x10000000000000;
        uVar10 = uVar1 >> 0x14;
      }
      if (uVar13 >> 0x34 == 0) {
        uVar7 = 0xc - (int)LZCOUNT(uVar13);
        uVar11 = (uVar13 << (LZCOUNT(uVar13) & 0x3fU)) >> 0xb;
      }
      else {
        uVar11 = param_2 & 0xfffffffffffff | 0x10000000000000;
      }
      goto LAB_004b87b4;
    }
    if (uVar13 != 0) {
      return uVar5 | 0x7ff0000000000000;
    }
  }
  return param_4 | 0x7ff8000000000000 | uVar5;
}

