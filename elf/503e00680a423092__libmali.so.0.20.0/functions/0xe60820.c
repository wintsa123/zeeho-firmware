// 功能：功能未能确认；根据 uVar11 >> 5 | -uVar7 >> 0x1f 分派处理分支。
// rea decompile_all
// name: FUN_00e60820
// address: 0xe60820
// body: available
// range: 0xe60820-0xe610af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe60a34 to 0xe5fd5c FUN_00e5fd5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e60820(ulong param_1,ulong param_2,ulong param_3,int param_4,undefined8 param_5,
                  undefined8 param_6)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  
  uVar15 = param_3 & 0x7fffffffffffffff;
  uVar18 = param_2 & 0x7fffffffffffffff;
  uVar19 = param_1 & 0x7fffffffffffffff;
  if ((0x7ff0000000000000 < uVar18 || 0x7ff0000000000000 < uVar15) || (0x7ff0000000000000 < uVar19))
  {
    param_2 = param_2 | 0x8000000000000;
    if (uVar19 < 0x7ff0000000000001) {
      uVar19 = param_2;
      if (uVar18 < 0x7ff0000000000001) {
        return param_3 | 0x8000000000000;
      }
    }
    else {
      param_1 = param_1 | 0x8000000000000;
      uVar19 = param_1;
      if ((0x7ff0000000000000 < uVar18) &&
         (uVar19 = param_2,
         (long)(param_2 ^ (ulong)((long)param_2 >> 0x3f) >> 1) <
         (long)(param_1 ^ (ulong)((long)param_1 >> 0x3f) >> 1))) {
        uVar19 = param_1;
      }
    }
    param_3 = param_3 | 0x8000000000000;
    if (uVar15 < 0x7ff0000000000001) {
      return uVar19;
    }
    if ((long)(uVar19 ^ (ulong)((long)uVar19 >> 0x3f) >> 1) <=
        (long)(param_3 ^ (ulong)((long)param_3 >> 0x3f) >> 1)) {
      uVar19 = param_3;
    }
    return uVar19;
  }
  if ((uVar19 == 0x7ff0000000000000 || uVar18 == 0x7ff0000000000000) <
      (uVar15 == 0x7ff0000000000000)) {
    return param_3;
  }
  uVar17 = (param_1 ^ param_2) & 0x8000000000000000;
  if ((0x7feffffffffffffe < uVar18 - 1 || 0x7feffffffffffffe < uVar15 - 1) ||
     (0x7feffffffffffffe < uVar19 - 1)) {
    uVar4 = FUN_00e5f52c(param_1,param_2,param_4,param_5);
    uVar3 = uVar4 & 0x7fffffffffffffff;
    if ((uVar3 < 0x7ff0000000000001) &&
       (((bVar1 = uVar3 == 0, uVar3 = uVar4, bVar1 && (uVar15 == 0)) && (uVar19 != 0 && uVar18 != 0)
        ))) {
      return uVar17;
    }
    uVar15 = FUN_00e5fd5c(uVar3,param_3,param_4,param_6);
    return uVar15;
  }
  uVar9 = (uint)(uVar19 >> 0x34);
  if (uVar19 >> 0x34 == 0) {
    if (uVar19 < 0x100000000) {
      iVar10 = 0x28;
      iVar2 = 0x38;
      uVar3 = uVar19;
    }
    else {
      uVar3 = uVar19 >> 0x20;
      iVar10 = 8;
      iVar2 = 0x18;
    }
    uVar4 = uVar3 & 0xffffffff;
    if (0xffff < uVar3) {
      uVar4 = uVar3 >> 0x10 & 0xffff;
      iVar2 = iVar10;
    }
    if (0xff < (uint)uVar4) {
      uVar4 = uVar4 >> 8;
      iVar2 = iVar2 + -8;
    }
    uVar9 = 0xc - ((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2);
    uVar19 = (uVar19 << ((ulong)((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2) & 0x3f)) >> 0xb;
  }
  else {
    uVar19 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar7 = (uint)(uVar18 >> 0x34);
  if (uVar18 >> 0x34 == 0) {
    if (uVar18 < 0x100000000) {
      iVar10 = 0x28;
      iVar2 = 0x38;
      uVar3 = uVar18;
    }
    else {
      uVar3 = uVar18 >> 0x20;
      iVar10 = 8;
      iVar2 = 0x18;
    }
    uVar4 = uVar3 & 0xffffffff;
    if (0xffff < uVar3) {
      uVar4 = uVar3 >> 0x10 & 0xffff;
      iVar2 = iVar10;
    }
    if (0xff < (uint)uVar4) {
      uVar4 = uVar4 >> 8;
      iVar2 = iVar2 + -8;
    }
    uVar7 = 0xc - ((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2);
    uVar18 = (uVar18 << ((ulong)((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2) & 0x3f)) >> 0xb;
  }
  else {
    uVar18 = param_2 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar11 = (uint)(uVar15 >> 0x34);
  if (uVar15 >> 0x34 == 0) {
    if (uVar15 < 0x100000000) {
      iVar10 = 0x28;
      iVar2 = 0x38;
      uVar3 = uVar15;
    }
    else {
      uVar3 = uVar15 >> 0x20;
      iVar10 = 8;
      iVar2 = 0x18;
    }
    uVar4 = uVar3 & 0xffffffff;
    if (0xffff < uVar3) {
      uVar4 = uVar3 >> 0x10 & 0xffff;
      iVar2 = iVar10;
    }
    if (0xff < (uint)uVar4) {
      uVar4 = uVar4 >> 8;
      iVar2 = iVar2 + -8;
    }
    uVar11 = 0xc - ((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2);
    uVar15 = (uVar15 << ((ulong)((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar2) & 0x3f)) >> 0xb;
  }
  else {
    uVar15 = param_3 & 0xfffffffffffff | 0x10000000000000;
  }
  lVar14 = (uVar19 & 0x7fffff) * 0x200;
  lVar5 = (uVar18 & 0x7fffff) * 0x200;
  uVar4 = (uVar18 >> 0x17) * lVar14;
  uVar13 = uVar4 << 0x20;
  uVar16 = uVar15 * 0x80;
  uVar8 = lVar5 * (uVar19 >> 0x17);
  uVar6 = uVar13 + lVar5 * lVar14;
  uVar12 = uVar8 << 0x20;
  uVar3 = uVar6 + uVar12;
  lVar5 = (ulong)(uVar6 < uVar13) + (uVar18 >> 0x17) * (uVar19 >> 0x17) + (uVar4 >> 0x20);
  if (uVar3 < uVar12) {
    lVar5 = lVar5 + 1;
  }
  uVar18 = lVar5 + (uVar8 >> 0x20);
  if (uVar18 < 0x800000000000000) {
    uVar9 = (uVar9 + uVar7) - 0x3ff;
    uVar18 = uVar18 * 2 | uVar3 >> 0x3f;
    uVar3 = uVar3 * 2;
  }
  else {
    uVar9 = (uVar9 + uVar7) - 0x3fe;
  }
  param_3 = param_3 & 0x8000000000000000;
  if (uVar9 == uVar11) {
    if (uVar17 == param_3) {
      uVar15 = uVar18 + uVar16;
      uVar17 = param_3;
    }
    else if ((uVar16 < uVar18) || ((uVar16 == uVar18 && (uVar3 != 0)))) {
      uVar15 = uVar18 + uVar15 * -0x80;
    }
    else {
      uVar15 = -uVar18;
      if (~uVar3 <= -uVar3) {
        uVar15 = ~uVar18;
      }
      uVar15 = uVar15 + uVar16;
      uVar17 = param_3;
      uVar3 = -uVar3;
    }
  }
  else if ((int)uVar11 < (int)uVar9) {
    uVar11 = uVar9 - uVar11;
    uVar7 = uVar11 & 0x3f;
    uVar19 = (uVar16 ^ -(ulong)(uVar17 != param_3)) + (ulong)(uVar17 != param_3);
    uVar15 = (long)uVar19 >> 0x3f;
    switch(uVar11 >> 5 | -uVar7 >> 0x1f) {
    case 0:
      uVar15 = uVar19 + uVar18;
      goto LAB_00e60c38;
    case 1:
      uVar15 = (long)uVar19 >> ((ulong)uVar11 & 0x3f);
      uVar19 = uVar19 << ((ulong)(0x40 - uVar11) & 0x3f);
      break;
    case 2:
      break;
    case 3:
      uVar6 = (long)uVar19 >> uVar7;
      uVar4 = (1L << uVar7) - 1U & uVar19;
      uVar19 = uVar6 | 1;
      if (uVar4 == 0) {
        uVar19 = uVar6;
      }
      break;
    default:
      bVar1 = uVar19 == 0;
      uVar19 = uVar15 | 1;
      if (bVar1) {
        uVar19 = 0;
      }
    }
    uVar15 = uVar15 + uVar18;
    if (uVar19 + uVar3 < uVar3) {
      uVar15 = uVar15 + 1;
    }
    uVar3 = uVar19 + uVar3;
  }
  else {
    uVar15 = uVar18;
    if (uVar17 != param_3) {
      uVar19 = ~uVar3;
      uVar3 = -uVar3;
      uVar15 = -uVar18;
      if (uVar19 <= uVar3) {
        uVar15 = ~uVar18;
      }
    }
    uVar9 = uVar11 - uVar9;
    uVar19 = (ulong)uVar9;
    uVar7 = uVar9 & 0x3f;
    uVar18 = (long)uVar15 >> 0x3f;
    switch(uVar9 >> 5 | -uVar7 >> 0x1f) {
    case 0:
      break;
    case 1:
      uVar17 = uVar15 << ((ulong)(0x40 - uVar9) & 0x3f);
      uVar15 = (long)uVar15 >> (uVar19 & 0x3f);
      uVar17 = uVar17 | uVar3 >> (uVar19 & 0x3f);
      if ((uVar3 & (1L << (uVar19 & 0x3f)) - 1U) == 0) goto LAB_00e60cb8;
      uVar3 = uVar17 | 1;
      break;
    case 2:
      if (uVar3 == 0) {
        uVar3 = uVar15;
        uVar15 = uVar18;
      }
      else {
        uVar3 = uVar15 | 1;
        uVar15 = uVar18;
      }
      break;
    case 3:
      uVar19 = (long)uVar15 >> uVar7 | 1;
      if ((uVar15 & (1L << uVar7) - 1U) == 0 && uVar3 == 0) {
        uVar19 = (long)uVar15 >> uVar7;
      }
      uVar3 = uVar19;
      uVar15 = uVar18;
      break;
    default:
      uVar17 = uVar18 | 1;
      if (uVar15 == 0 && uVar3 == 0) {
        uVar17 = uVar18;
      }
      uVar15 = uVar18;
LAB_00e60cb8:
      uVar3 = uVar17;
    }
    uVar15 = uVar15 + uVar16;
    uVar17 = param_3;
    uVar9 = uVar11;
  }
LAB_00e60c38:
  if (uVar3 == 0 && uVar15 == 0) {
    return *(ulong *)(&DAT_012b4530 + (long)param_4 * 8);
  }
  if (uVar15 == 0) {
    if (uVar3 < 0x100000000) {
      iVar10 = 0x28;
      iVar2 = 0x38;
      uVar18 = uVar3;
    }
    else {
      iVar10 = 8;
      iVar2 = 0x18;
      uVar18 = uVar3 >> 0x20;
    }
    uVar19 = uVar18 & 0xffffffff;
    if (0xffff < uVar18) {
      uVar19 = uVar18 >> 0x10 & 0xffff;
      iVar2 = iVar10;
    }
    if (0xff < (uint)uVar19) {
      uVar19 = uVar19 >> 8;
      iVar2 = iVar2 + -8;
    }
    iVar2 = iVar2 + 0x40 + (uint)(byte)(&DAT_012b4d40)[uVar19];
  }
  else {
    if (uVar15 < 0x100000000) {
      iVar10 = 0x28;
      iVar2 = 0x38;
      uVar18 = uVar15;
    }
    else {
      iVar10 = 8;
      iVar2 = 0x18;
      uVar18 = uVar15 >> 0x20;
    }
    uVar19 = uVar18 & 0xffffffff;
    if (0xffff < uVar18) {
      uVar19 = uVar18 >> 0x10 & 0xffff;
      iVar2 = iVar10;
    }
    if (0xff < (uint)uVar19) {
      uVar19 = uVar19 >> 8;
      iVar2 = iVar2 + -8;
    }
    iVar2 = (uint)(byte)(&DAT_012b4d40)[uVar19] + iVar2;
  }
  uVar7 = iVar2 - 2;
  switch(uVar7 >> 5 | -(uVar7 & 0x3f) >> 0x1f) {
  case 1:
    uVar18 = uVar3 >> ((ulong)(0x42 - iVar2) & 0x3f);
    uVar3 = uVar3 << ((ulong)uVar7 & 0x3f);
    uVar15 = uVar18 | uVar15 << ((ulong)uVar7 & 0x3f);
  case 0:
    bVar1 = uVar3 == 0;
    iVar2 = (uVar9 + 4) - iVar2;
    uVar3 = uVar15 | 1;
    if (bVar1) {
      uVar3 = uVar15;
    }
    goto LAB_00e60eb8;
  case 2:
    break;
  case 3:
    uVar3 = uVar3 << (uVar7 & 0x3f);
    break;
  default:
    uVar3 = 0;
  }
  iVar2 = (uVar9 + 4) - iVar2;
LAB_00e60eb8:
  uVar9 = param_4 * 2 | (uint)(uVar17 >> 0x3f);
  if (0x7fe < iVar2) {
    return *(ulong *)(&DAT_012b5630 + (ulong)uVar9 * 8);
  }
  if (iVar2 < -0x34) {
    return *(ulong *)(&DAT_012b4840 + (ulong)uVar9 * 8);
  }
  if (iVar2 < 1) {
    uVar15 = (ulong)(10 - iVar2);
    switch(uVar9) {
    case 0:
    case 3:
      uVar17 = (uVar3 - 1) + (1L << (uVar15 & 0x3f)) >> (uVar15 & 0x3f) | uVar17;
      break;
    case 1:
    case 2:
    case 4:
    case 5:
      uVar17 = uVar3 >> (uVar15 & 0x3f) | uVar17;
      break;
    case 6:
    case 7:
      uVar18 = 1L << (uVar15 & 0x3f);
      uVar17 = uVar3 + (uVar18 >> 1) + ((long)((uVar18 & (uVar3 | 1)) - 1) >> 0x3f) >>
               (uVar15 & 0x3f) | uVar17;
      break;
    case 8:
    case 9:
      uVar17 = uVar3 + ((ulong)(1L << (uVar15 & 0x3f)) >> 1) >> (uVar15 & 0x3f) | uVar17;
      break;
    default:
      goto switchD_00e61034_default;
    }
  }
  else {
switchD_00e61034_default:
    uVar17 = ((ulong)(iVar2 - 1) << 0x34) +
             (uVar3 + *(long *)(&DAT_012b48f0 + (ulong)uVar9 * 8) +
              (*(ulong *)(&DAT_012b4080 + (ulong)uVar9 * 8) & uVar3 >> 9) >> 9) + uVar17;
  }
  return uVar17;
}

