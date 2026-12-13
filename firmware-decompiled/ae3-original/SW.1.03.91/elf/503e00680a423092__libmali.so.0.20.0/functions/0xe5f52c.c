// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_00e5f52c
// address: 0xe5f52c
// body: available
// range: 0xe5f52c-0xe5f8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5f52c(ulong param_1,ulong param_2,int param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  
  uVar16 = param_2 & 0x7fffffffffffffff;
  uVar9 = (uint)(uVar16 >> 0x20);
  uVar8 = uVar9 >> 0x14;
  uVar13 = param_1 & 0x7fffffffffffffff;
  uVar1 = (uint)(uVar13 >> 0x20);
  uVar11 = uVar1 >> 0x14;
  uVar9 = uVar9 >> 0x14;
  uVar6 = (param_1 ^ param_2) & 0x8000000000000000;
  if (-1 < (int)(0x3fe - uVar9 | uVar9 - 1 | (uVar1 >> 0x14) - 1 | 0x3fe - (uVar1 >> 0x14))) {
    uVar13 = param_1 & 0xfffffffffffff | 0x10000000000000;
    uVar16 = param_2 & 0xfffffffffffff | 0x10000000000000;
LAB_00e5f580:
    lVar17 = (uVar13 & 0x3fffff) * 0x400;
    lVar4 = (uVar16 & 0x3fffff) * 0x400;
    uVar10 = lVar17 * (uVar16 >> 0x16);
    uVar15 = uVar10 << 0x20;
    uVar9 = param_3 * 2 - (int)((long)(param_1 ^ param_2) >> 0x3f);
    uVar7 = lVar4 * (uVar13 >> 0x16);
    uVar5 = uVar15 + lVar4 * lVar17;
    uVar14 = uVar7 << 0x20;
    uVar3 = uVar5 + uVar14;
    lVar4 = (ulong)(uVar5 < uVar15) + (uVar16 >> 0x16) * (uVar13 >> 0x16) + (uVar10 >> 0x20);
    if (uVar3 < uVar14) {
      lVar4 = lVar4 + 1;
    }
    uVar13 = lVar4 + (uVar7 >> 0x20);
    uVar16 = uVar13 | 1;
    if (uVar3 == 0) {
      uVar16 = uVar13;
    }
    uVar8 = uVar11 + uVar8 + -0x3ff + (int)((long)(uVar16 + 0xe000000000000000) >> 0x3f);
    uVar16 = ((long)(uVar16 + 0xe000000000000000) >> 0x3f & uVar16) + uVar16;
    if (0x7fd < uVar8) {
      if (0x7fd < (int)uVar8) {
        return *(ulong *)(&DAT_012b5750 + (ulong)uVar9 * 8);
      }
      uVar13 = (ulong)(9 - uVar8);
      if (0x3f < 9 - uVar8) {
        return *(ulong *)(&DAT_012b5b60 + (ulong)uVar9 * 8);
      }
      switch(uVar9) {
      case 0:
      case 3:
        return (uVar16 - 1) + (1L << (uVar13 & 0x3f)) >> (uVar13 & 0x3f) | uVar6;
      case 6:
      case 7:
        uVar3 = 1L << (uVar13 & 0x3f);
        return uVar16 + (uVar3 >> 1) + ((long)(((uVar16 | 1) & uVar3) - 1) >> 0x3f) >>
               (uVar13 & 0x3f) | uVar6;
      case 8:
      case 9:
        return uVar16 + ((ulong)(1L << (uVar13 & 0x3f)) >> 1) >> (uVar13 & 0x3f) | uVar6;
      case 10:
      case 0xb:
        uVar3 = (1L << (uVar13 & 0x3f)) - 1;
        uVar16 = (uVar3 & uVar16) + uVar3 | uVar16;
      case 1:
      case 2:
      case 4:
      case 5:
        return uVar16 >> (uVar13 & 0x3f) | uVar6;
      }
    }
    uVar13 = uVar16 + *(long *)(&DAT_012b4990 + (ulong)uVar9 * 8) +
             (*(ulong *)(&DAT_012b5590 + (ulong)uVar9 * 8) & uVar16 >> 9);
    if (param_3 == 5) {
      uVar13 = (uVar13 & 0x1ff) + 0x1ff | uVar13;
    }
    return uVar6 + ((ulong)uVar8 << 0x34) + (uVar13 >> 9);
  }
  if (0x7ff0000000000000 < uVar13) {
    param_1 = param_1 | 0x8000000000000;
    if (uVar16 < 0x7ff0000000000001) {
      return param_1;
    }
    param_2 = param_2 | 0x8000000000000;
    if ((long)(param_2 ^ (ulong)((long)param_2 >> 0x3f) >> 1) <
        (long)(param_1 ^ (ulong)((long)param_1 >> 0x3f) >> 1)) {
      param_2 = param_1;
    }
    return param_2;
  }
  if (0x7ff0000000000000 < uVar16) {
    return param_2 | 0x8000000000000;
  }
  if (uVar16 == 0x7ff0000000000000) {
    if (uVar13 != 0) {
      return uVar6 | 0x7ff0000000000000;
    }
  }
  else {
    if (uVar13 != 0x7ff0000000000000) {
      if ((uVar13 == 0) || (uVar16 == 0)) {
        return uVar6;
      }
      if (uVar13 >> 0x34 == 0) {
        if (uVar13 < 0x100000000) {
          iVar12 = 0x28;
          iVar2 = 0x38;
          uVar3 = uVar13;
        }
        else {
          iVar12 = 8;
          iVar2 = 0x18;
          uVar3 = uVar13 >> 0x20;
        }
        uVar5 = uVar3 & 0xffffffff;
        if (0xffff < uVar3) {
          uVar5 = uVar3 >> 0x10 & 0xffff;
          iVar2 = iVar12;
        }
        if (0xff < (uint)uVar5) {
          uVar5 = uVar5 >> 8;
          iVar2 = iVar2 + -8;
        }
        uVar13 = (uVar13 << ((ulong)((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar2) & 0x3f)) >> 0xb;
        uVar11 = 0xc - ((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar2);
      }
      else {
        uVar13 = param_1 & 0xfffffffffffff | 0x10000000000000;
        uVar11 = uVar1 >> 0x14;
      }
      if (uVar16 >> 0x34 == 0) {
        if (uVar16 < 0x100000000) {
          iVar12 = 0x28;
          iVar2 = 0x38;
          uVar3 = uVar16;
        }
        else {
          iVar12 = 8;
          iVar2 = 0x18;
          uVar3 = uVar16 >> 0x20;
        }
        uVar5 = uVar3 & 0xffffffff;
        if (0xffff < uVar3) {
          uVar5 = uVar3 >> 0x10 & 0xffff;
          iVar2 = iVar12;
        }
        if (0xff < (uint)uVar5) {
          uVar5 = uVar5 >> 8;
          iVar2 = iVar2 + -8;
        }
        uVar8 = 0xc - ((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar2);
        uVar16 = (uVar16 << ((ulong)((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar2) & 0x3f)) >> 0xb;
      }
      else {
        uVar16 = param_2 & 0xfffffffffffff | 0x10000000000000;
      }
      goto LAB_00e5f580;
    }
    if (uVar16 != 0) {
      return uVar6 | 0x7ff0000000000000;
    }
  }
  return param_4 | 0x7ff8000000000000 | uVar6;
}

