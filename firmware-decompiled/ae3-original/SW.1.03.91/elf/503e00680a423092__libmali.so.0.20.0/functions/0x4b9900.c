// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b9900
// address: 0x4b9900
// body: available
// range: 0x4b9900-0x4b9fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b9c74 to 0x4b8e80 FUN_004b8e80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b9900(ulong param_1,ulong param_2,ulong param_3,uint param_4,undefined8 param_5,
                  undefined8 param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar15 = param_3 & 0x7fffffffffffffff;
  uVar18 = param_2 & 0x7fffffffffffffff;
  uVar14 = param_1 & 0x7fffffffffffffff;
  if ((0x7ff0000000000000 < uVar18 || 0x7ff0000000000000 < uVar15) || (0x7ff0000000000000 < uVar14))
  {
    param_2 = param_2 | 0x8000000000000;
    if (uVar14 < 0x7ff0000000000001) {
      uVar14 = param_2;
      if (uVar18 < 0x7ff0000000000001) {
        return param_3 | 0x8000000000000;
      }
    }
    else {
      param_1 = param_1 | 0x8000000000000;
      uVar14 = param_1;
      if ((0x7ff0000000000000 < uVar18) &&
         (uVar14 = param_2,
         (((long)param_2 >> 0x3f | 0x8000000000000000U) ^ param_2) <
         (((long)param_1 >> 0x3f | 0x8000000000000000U) ^ param_1))) {
        uVar14 = param_1;
      }
    }
    param_3 = param_3 | 0x8000000000000;
    if (uVar15 < 0x7ff0000000000001) {
      return uVar14;
    }
    if ((((long)uVar14 >> 0x3f | 0x8000000000000000U) ^ uVar14) <=
        (((long)param_3 >> 0x3f | 0x8000000000000000U) ^ param_3)) {
      uVar14 = param_3;
    }
    return uVar14;
  }
  if ((uVar14 == 0x7ff0000000000000 || uVar18 == 0x7ff0000000000000) <
      (uVar15 == 0x7ff0000000000000)) {
    return param_3;
  }
  uVar17 = (param_1 ^ param_2) & 0x8000000000000000;
  if ((0x7feffffffffffffe < uVar18 - 1 || 0x7feffffffffffffe < uVar15 - 1) ||
     (0x7feffffffffffffe < uVar14 - 1)) {
    uVar8 = FUN_004b8760(param_1,param_2,param_4,param_5);
    uVar16 = uVar8 & 0x7fffffffffffffff;
    if ((uVar16 < 0x7ff0000000000001) &&
       (((bVar1 = uVar16 == 0, uVar16 = uVar8, bVar1 && (uVar15 == 0)) &&
        (uVar14 != 0 && uVar18 != 0)))) {
      return uVar17;
    }
    uVar14 = FUN_004b8e80(uVar16,param_3,param_4,param_6);
    return uVar14;
  }
  if (uVar14 >> 0x34 == 0) {
    uVar4 = 0xc - (int)LZCOUNT(uVar14);
    uVar14 = (uVar14 << (LZCOUNT(uVar14) & 0x3fU)) >> 0xb;
  }
  else {
    uVar4 = (uint)(uVar14 >> 0x34);
    uVar14 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar2 = (uint)(uVar18 >> 0x34);
  if (uVar18 >> 0x34 == 0) {
    uVar2 = 0xc - (int)LZCOUNT(uVar18);
    uVar18 = (uVar18 << (LZCOUNT(uVar18) & 0x3fU)) >> 0xb;
  }
  else {
    uVar18 = param_2 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar10 = (uint)(uVar15 >> 0x34);
  if (uVar15 >> 0x34 == 0) {
    uVar10 = 0xc - (int)LZCOUNT(uVar15);
    uVar15 = (uVar15 << (LZCOUNT(uVar15) & 0x3fU)) >> 0xb;
  }
  else {
    uVar15 = param_3 & 0xfffffffffffff | 0x10000000000000;
  }
  lVar13 = (uVar14 & 0x7fffff) * 0x200;
  uVar7 = (uVar18 >> 0x17) * lVar13;
  lVar5 = (uVar18 & 0x7fffff) * 0x200;
  uVar12 = uVar7 << 0x20;
  uVar16 = uVar15 * 0x80;
  uVar9 = lVar5 * (uVar14 >> 0x17);
  uVar6 = uVar12 + lVar5 * lVar13;
  uVar11 = uVar9 << 0x20;
  uVar8 = uVar6 + uVar11;
  lVar5 = (ulong)(uVar6 < uVar12) + (uVar18 >> 0x17) * (uVar14 >> 0x17) + (uVar7 >> 0x20);
  if (uVar8 < uVar11) {
    lVar5 = lVar5 + 1;
  }
  uVar14 = lVar5 + (uVar9 >> 0x20);
  if (uVar14 < 0x800000000000000) {
    uVar4 = (uVar4 + uVar2) - 0x3ff;
    uVar14 = uVar14 * 2 | uVar8 >> 0x3f;
    uVar8 = uVar8 * 2;
  }
  else {
    uVar4 = (uVar4 + uVar2) - 0x3fe;
  }
  param_3 = param_3 & 0x8000000000000000;
  if (uVar4 == uVar10) {
    if (uVar17 == param_3) {
      uVar16 = uVar16 + uVar14;
      uVar17 = param_3;
    }
    else if ((uVar16 < uVar14) || ((uVar16 == uVar14 && (uVar8 != 0)))) {
      uVar16 = uVar15 * -0x80 + uVar14;
    }
    else {
      uVar15 = -uVar14;
      if (~uVar8 <= -uVar8) {
        uVar15 = ~uVar14;
      }
      uVar16 = uVar16 + uVar15;
      uVar17 = param_3;
      uVar8 = -uVar8;
    }
  }
  else if ((int)uVar10 < (int)uVar4) {
    uVar10 = uVar4 - uVar10;
    uVar2 = uVar10 & 0x3f;
    uVar15 = (uVar16 ^ -(ulong)(uVar17 != param_3)) + (ulong)(uVar17 != param_3);
    uVar16 = (long)uVar15 >> 0x3f;
    switch(uVar10 >> 5 | -uVar2 >> 0x1f) {
    case 0:
      uVar16 = uVar15 + uVar14;
      goto LAB_004b9acc;
    case 1:
      uVar16 = (long)uVar15 >> ((ulong)uVar10 & 0x3f);
      uVar15 = uVar15 << ((ulong)(0x40 - uVar10) & 0x3f);
      break;
    case 2:
      break;
    case 3:
      uVar6 = (long)uVar15 >> uVar2;
      uVar18 = (1L << uVar2) - 1U & uVar15;
      uVar15 = uVar6 | 1;
      if (uVar18 == 0) {
        uVar15 = uVar6;
      }
      break;
    default:
      bVar1 = uVar15 == 0;
      uVar15 = uVar16 | 1;
      if (bVar1) {
        uVar15 = 0;
      }
    }
    uVar16 = uVar16 + uVar14;
    if (uVar15 + uVar8 < uVar8) {
      uVar16 = uVar16 + 1;
    }
    uVar8 = uVar15 + uVar8;
  }
  else {
    uVar15 = uVar14;
    if (uVar17 != param_3) {
      uVar18 = ~uVar8;
      uVar8 = -uVar8;
      uVar15 = -uVar14;
      if (uVar18 <= uVar8) {
        uVar15 = ~uVar14;
      }
    }
    uVar4 = uVar10 - uVar4;
    uVar18 = (ulong)uVar4;
    uVar2 = uVar4 & 0x3f;
    uVar14 = (long)uVar15 >> 0x3f;
    switch(uVar4 >> 5 | -uVar2 >> 0x1f) {
    case 0:
      uVar14 = uVar15;
      break;
    case 1:
      uVar14 = (long)uVar15 >> (uVar18 & 0x3f);
      uVar17 = uVar15 << ((ulong)(0x40 - uVar4) & 0x3f) | uVar8 >> (uVar18 & 0x3f);
      if ((uVar8 & (1L << (uVar18 & 0x3f)) - 1U) == 0) goto LAB_004b9d3c;
      uVar8 = uVar17 | 1;
      break;
    case 2:
      if (uVar8 == 0) {
        uVar8 = uVar15;
      }
      else {
        uVar8 = uVar15 | 1;
      }
      break;
    case 3:
      uVar18 = (long)uVar15 >> uVar2 | 1;
      if ((uVar15 & (1L << uVar2) - 1U) == 0 && uVar8 == 0) {
        uVar18 = (long)uVar15 >> uVar2;
      }
      uVar8 = uVar18;
      break;
    default:
      uVar17 = uVar14 | 1;
      if (uVar15 == 0 && uVar8 == 0) {
        uVar17 = uVar14;
      }
LAB_004b9d3c:
      uVar8 = uVar17;
    }
    uVar16 = uVar16 + uVar14;
    uVar17 = param_3;
    uVar4 = uVar10;
  }
LAB_004b9acc:
  if (uVar8 == 0 && uVar16 == 0) {
    return *(ulong *)(&DAT_011c08c0 + (ulong)param_4 * 8);
  }
  iVar3 = (int)LZCOUNT(uVar16);
  if (uVar16 == 0) {
    iVar3 = (int)LZCOUNT(uVar8) + 0x40;
  }
  uVar2 = iVar3 - 2;
  switch(uVar2 >> 5 | -(uVar2 & 0x3f) >> 0x1f) {
  case 1:
    uVar14 = uVar8 >> ((ulong)(0x42 - iVar3) & 0x3f);
    uVar8 = uVar8 << ((ulong)uVar2 & 0x3f);
    uVar16 = uVar14 | uVar16 << ((ulong)uVar2 & 0x3f);
  case 0:
    bVar1 = uVar8 == 0;
    iVar3 = (uVar4 + 4) - iVar3;
    uVar8 = uVar16 | 1;
    if (bVar1) {
      uVar8 = uVar16;
    }
    goto LAB_004b9b0c;
  case 2:
    break;
  case 3:
    uVar8 = uVar8 << (uVar2 & 0x3f);
    break;
  default:
    uVar8 = 0;
  }
  iVar3 = (uVar4 + 4) - iVar3;
LAB_004b9b0c:
  uVar4 = param_4 * 2 | (uint)(uVar17 >> 0x3f);
  if (0x7fe < iVar3) {
    return *(ulong *)(&DAT_011bf870 + (ulong)uVar4 * 8);
  }
  if (iVar3 < -0x34) {
    return *(ulong *)(&DAT_011bf1d0 + (ulong)uVar4 * 8);
  }
  if (iVar3 < 1) {
    uVar14 = (ulong)(10 - iVar3);
    switch(uVar4) {
    case 0:
    case 3:
      uVar17 = (uVar8 - 1) + (1L << (uVar14 & 0x3f)) >> (uVar14 & 0x3f) | uVar17;
      break;
    case 1:
    case 2:
    case 4:
    case 5:
      uVar17 = uVar8 >> (uVar14 & 0x3f) | uVar17;
      break;
    case 6:
    case 7:
      uVar15 = 1L << (uVar14 & 0x3f);
      uVar17 = uVar8 + (uVar15 >> 1) + ((long)((uVar15 & (uVar8 | 1)) - 1) >> 0x3f) >>
               (uVar14 & 0x3f) | uVar17;
      break;
    case 8:
    case 9:
      uVar17 = uVar8 + ((ulong)(1L << (uVar14 & 0x3f)) >> 1) >> (uVar14 & 0x3f) | uVar17;
      break;
    default:
      goto switchD_004b9f50_default;
    }
  }
  else {
switchD_004b9f50_default:
    uVar17 = ((ulong)(iVar3 - 1) << 0x34) +
             (uVar8 + *(long *)(&DAT_011bf7c0 + (ulong)uVar4 * 8) +
              (*(ulong *)(&DAT_011bf3e0 + (ulong)uVar4 * 8) & uVar8 >> 9) >> 9) + uVar17;
  }
  return uVar17;
}

