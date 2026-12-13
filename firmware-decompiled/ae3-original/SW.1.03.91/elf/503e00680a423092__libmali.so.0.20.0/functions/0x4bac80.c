// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004bac80
// address: 0x4bac80
// body: available
// range: 0x4bac80-0x4bb447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_004bac80(uint *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  long lVar40;
  uint uVar41;
  uint uVar42;
  long lVar43;
  uint uVar44;
  long lVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  
  uVar47 = *param_1;
  uVar13 = *param_2;
  uVar54 = uVar47 & 0x7fffffff;
  bVar18 = (uVar47 & 0x7fffffff) == 0;
  uVar53 = param_1[1];
  bVar19 = (uVar13 & 0x7fffffff) == 0;
  bVar20 = uVar54 == 0x7f800000;
  uVar42 = param_2[1];
  bVar1 = uVar54 < 0x7f800001;
  bVar21 = (uVar13 & 0x7fffffff) == 0x7f800000;
  bVar2 = 0x7f800000 < (uVar13 & 0x7fffffff);
  bVar22 = (uVar53 & 0x7fffffff) == 0;
  bVar23 = (uVar42 & 0x7fffffff) == 0;
  uVar38 = param_1[2];
  bVar24 = (uVar53 & 0x7fffffff) == 0x7f800000;
  bVar3 = (uVar53 & 0x7fffffff) < 0x7f800001;
  bVar25 = (uVar42 & 0x7fffffff) == 0x7f800000;
  uVar44 = param_2[2];
  bVar4 = 0x7f800000 < (uVar42 & 0x7fffffff);
  bVar26 = (uVar38 & 0x7fffffff) == 0;
  bVar27 = (uVar44 & 0x7fffffff) == 0;
  bVar28 = (uVar38 & 0x7fffffff) == 0x7f800000;
  uVar39 = param_1[3];
  bVar5 = 0x7f800000 < (uVar38 & 0x7fffffff);
  bVar29 = (uVar44 & 0x7fffffff) == 0x7f800000;
  uVar35 = param_2[3];
  bVar6 = 0x7f800000 < (uVar44 & 0x7fffffff);
  bVar30 = (uVar39 & 0x7fffffff) == 0;
  bVar31 = (uVar35 & 0x7fffffff) == 0;
  uVar14 = (uVar47 ^ uVar13) >> 0x1f;
  bVar32 = (uVar39 & 0x7fffffff) == 0x7f800000;
  bVar7 = 0x7f800000 < (uVar39 & 0x7fffffff);
  bVar33 = (uVar35 & 0x7fffffff) == 0x7f800000;
  bVar8 = (uVar35 & 0x7fffffff) < 0x7f800001;
  uVar10 = uVar53 ^ uVar42;
  uVar15 = (uint)(bVar20 || bVar21) | (uint)(bVar24 || bVar25) << 1 | (uint)(bVar29 || bVar28) << 2
           | (uint)(bVar33 || bVar32) << 3;
  uVar11 = uVar44 ^ uVar38;
  uVar12 = uVar35 ^ uVar39;
  if ((((((((bVar1 && !bVar2) && (!bVar18 || !bVar21)) && (!bVar20 || !bVar19)) &&
         (((bVar3 && !bVar4) && (!bVar22 || !bVar25)) && (!bVar24 || !bVar23))) &&
        (((!bVar6 && !bVar5) && (!bVar29 || !bVar26)) && (!bVar28 || !bVar27))) &&
       (((bVar8 && !bVar7) && (!bVar33 || !bVar30)) && (!bVar32 || !bVar31))) &&
      ((uint)(bVar18 || bVar19) | (uint)(bVar22 || bVar23) << 1 | (uint)(bVar27 || bVar26) << 2 |
      (uint)(bVar31 || bVar30) << 3) + 1 >> 4 == 0) && uVar15 == 0) {
LAB_004bb004:
    uVar54 = uVar47 >> 0x17 & 0xff;
    uVar15 = uVar47 & 0x7fffff;
    if (uVar54 == 0) {
      uVar54 = 1;
    }
    else {
      uVar15 = uVar15 | 0x800000;
    }
    uVar50 = uVar53 >> 0x17 & 0xff;
    if (uVar50 == 0) {
      uVar53 = uVar53 & 0x7fffff;
      uVar50 = 1;
    }
    else {
      uVar53 = uVar53 & 0x7fffff | 0x800000;
    }
    uVar51 = uVar38 >> 0x17 & 0xff;
    if (uVar51 == 0) {
      uVar38 = uVar38 & 0x7fffff;
      uVar51 = 1;
    }
    else {
      uVar38 = uVar38 & 0x7fffff | 0x800000;
    }
    uVar52 = uVar39 >> 0x17 & 0xff;
    if (uVar52 == 0) {
      uVar39 = uVar39 & 0x7fffff;
      uVar52 = 1;
    }
    else {
      uVar39 = uVar39 & 0x7fffff | 0x800000;
    }
    uVar46 = uVar13 >> 0x17 & 0xff;
    if (uVar46 == 0) {
      uVar48 = uVar13 & 0x7fffff;
      uVar46 = 1;
    }
    else {
      uVar48 = uVar13 & 0x7fffff | 0x800000;
    }
    uVar41 = uVar42 >> 0x17 & 0xff;
    if (uVar41 == 0) {
      uVar42 = uVar42 & 0x7fffff;
      uVar41 = 1;
    }
    else {
      uVar42 = uVar42 & 0x7fffff | 0x800000;
    }
    uVar37 = uVar44 >> 0x17 & 0xff;
    if (uVar37 == 0) {
      uVar44 = uVar44 & 0x7fffff;
      uVar37 = 1;
    }
    else {
      uVar44 = uVar44 & 0x7fffff | 0x800000;
    }
    uVar34 = uVar35 >> 0x17 & 0xff;
    if (uVar34 == 0) {
      uVar35 = uVar35 & 0x7fffff;
      uVar34 = 1;
    }
    else {
      uVar35 = uVar35 & 0x7fffff | 0x800000;
    }
    lVar49 = (ulong)uVar15 * (ulong)uVar48;
    lVar43 = (ulong)uVar53 * (ulong)uVar42;
    lVar45 = (ulong)uVar38 * (ulong)uVar44;
    lVar40 = (ulong)uVar39 * (ulong)uVar35;
    if (((lVar43 == 0 && lVar49 == 0) && lVar45 == 0) && lVar40 == 0) {
      uVar54 = 0;
      if ((int)(uVar10 & (uVar47 ^ uVar13) & uVar11 & uVar12) < 0) {
        uVar54 = 0x80000000;
      }
    }
    else {
      uVar54 = uVar54 + uVar46;
      if (lVar49 == 0) {
        uVar54 = 0;
      }
      uVar50 = uVar50 + uVar41;
      uVar51 = uVar51 + uVar37;
      if (lVar43 == 0) {
        uVar50 = 0;
      }
      if (lVar45 == 0) {
        uVar51 = 0;
      }
      uVar52 = uVar52 + uVar34;
      if (lVar40 == 0) {
        uVar52 = 0;
      }
      uVar35 = uVar50;
      if (uVar50 < uVar54) {
        uVar35 = uVar54;
      }
      if (uVar35 < uVar51) {
        uVar35 = uVar51;
      }
      if (uVar35 < uVar52) {
        uVar35 = uVar52;
      }
      uVar54 = uVar35 - uVar54;
      uVar50 = uVar35 - uVar50;
      uVar51 = uVar35 - uVar51;
      if (0x3f < (int)uVar54) {
        uVar54 = 0x3f;
      }
      if (0x3f < (int)uVar50) {
        uVar50 = 0x3f;
      }
      uVar52 = uVar35 - uVar52;
      if (0x3f < (int)uVar51) {
        uVar51 = 0x3f;
      }
      if (0x3f < (int)uVar52) {
        uVar52 = 0x3f;
      }
      uVar36 = (lVar49 * 0x2000 >> ((ulong)uVar54 & 0x3f) & 0xfffffffffffff800U ^ -(ulong)uVar14) +
               (ulong)uVar14 +
               (lVar43 * 0x2000 >> ((ulong)uVar50 & 0x3f) & 0xfffffffffffff800U ^
               -(ulong)(uVar10 >> 0x1f)) + (ulong)(uVar10 >> 0x1f) +
               (lVar45 * 0x2000 >> ((ulong)uVar51 & 0x3f) & 0xfffffffffffff800U ^
               -(ulong)(uVar11 >> 0x1f)) + (ulong)(uVar11 >> 0x1f) +
               (lVar40 * 0x2000 >> ((ulong)uVar52 & 0x3f) & 0xfffffffffffff800U ^
               -(ulong)(uVar12 >> 0x1f)) + (ulong)(uVar12 >> 0x1f);
      uVar54 = 0;
      if (uVar36 != 0) {
        if ((long)uVar36 < 0) {
          uVar36 = -uVar36;
          uVar53 = 0x80000000;
          uVar54 = 0xff800000;
        }
        else {
          uVar53 = 0;
          uVar54 = 0x7f800000;
        }
        iVar17 = uVar35 - (int)LZCOUNT(uVar36);
        iVar16 = iVar17 + -0x7b;
        if ((iVar16 < 0xff) && (uVar54 = uVar53, -0x18 < iVar16)) {
          if (iVar16 < 1) {
            uVar54 = uVar35 - 0x7c;
            if ((int)uVar54 < 0) {
              uVar36 = uVar36 >> ((ulong)-uVar54 & 0x3f) & 0xfffffffffffff800 |
                       (ulong)((uVar36 & (1L << ((ulong)(0x87 - uVar35) & 0x3f)) - 1U) != 0) << 0xb;
            }
            else {
              uVar36 = uVar36 << ((ulong)uVar54 & 0x3f);
            }
          }
          else {
            uVar36 = uVar36 << (LZCOUNT(uVar36) & 0x3fU);
            uVar53 = uVar53 + (iVar17 + -0x7c) * 0x800000;
          }
          uVar36 = (uVar36 >> 1) + 0x4000000000;
          uVar9 = uVar36 & 0xffffff7fffffffff;
          if ((uVar36 & 0x7fffffffff) != 0) {
            uVar9 = uVar36;
          }
          uVar54 = uVar53 + (uint)(uVar9 >> 0x27);
        }
      }
    }
    return uVar54;
  }
  if ((((((bVar1 && !bVar2) && (!bVar18 || !bVar21)) && (!bVar20 || !bVar19)) &&
       (((bVar3 && !bVar4) && (!bVar22 || !bVar25)) && (!bVar24 || !bVar23))) &&
      (((!bVar6 && !bVar5) && (!bVar29 || !bVar26)) && (!bVar28 || !bVar27))) &&
      (((bVar8 && !bVar7) && (!bVar33 || !bVar30)) && (!bVar32 || !bVar31))) {
    if (uVar15 != 0) {
      uVar54 = uVar15 & (uVar14 | ((int)uVar10 >> 0x1f) * -2 | (uVar11 >> 0x1f) << 2 |
                        (uVar12 >> 0x1f) << 3);
      if (uVar54 == 0) {
        return 0x7f800000;
      }
      uVar35 = 0xff800000;
      if (uVar15 != uVar54) {
        uVar35 = 0x7fc80000;
      }
      return uVar35;
    }
    goto LAB_004bb004;
  }
  if ((((bVar1 && !bVar2) && (bVar3 && !bVar4)) && (!bVar6 && !bVar5)) && (bVar8 && !bVar7)) {
    return 0x7fc40000;
  }
  if (bVar1) {
    if (bVar3) {
      uVar53 = 0;
    }
LAB_004baec0:
    uVar47 = uVar53;
    if (!bVar5) goto LAB_004bb3e4;
    if ((uVar47 & 0x7fffffff) < 0x7f800001) {
LAB_004bb3e0:
      uVar47 = uVar38;
      goto LAB_004bb3e4;
    }
LAB_004baedc:
    uVar54 = uVar47 | 0x400000;
    if ((((int)uVar54 >> 0x1f | 0x80000000U) ^ uVar54) <=
        (((int)(uVar38 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar38 | 0x400000))) goto LAB_004bb3e0;
    if (bVar7) goto LAB_004baf0c;
LAB_004bb3bc:
    if (!bVar2) goto LAB_004bb394;
    if ((uVar47 & 0x7fffffff) < 0x7f800001) goto LAB_004bb398;
    uVar54 = uVar47 | 0x400000;
LAB_004baf38:
    if ((((int)uVar54 >> 0x1f | 0x80000000U) ^ uVar54) <=
        (((int)(uVar13 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar13 | 0x400000))) goto LAB_004bb398;
    if (bVar4) goto LAB_004baf6c;
LAB_004bb36c:
    uVar42 = uVar47;
LAB_004bb370:
    uVar47 = uVar42;
    uVar54 = uVar47;
    if ((bVar6) && (uVar54 = uVar44, 0x7f800000 < (uVar47 & 0x7fffffff))) {
LAB_004bafa4:
      uVar54 = uVar44;
      if ((((int)(uVar44 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar44 | 0x400000)) <
          (((int)(uVar47 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar47 | 0x400000))) {
        if (bVar8) goto LAB_004bb364;
        goto LAB_004bafd8;
      }
    }
  }
  else {
    if (bVar3) {
      uVar53 = uVar47;
      goto LAB_004baec0;
    }
    if ((uVar54 < 0x7f800001) ||
       ((((int)(uVar47 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar47 | 0x400000)) <=
        (((int)(uVar53 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar53 | 0x400000))))
    goto LAB_004baec0;
    if (bVar5) goto LAB_004baedc;
LAB_004bb3e4:
    if (!bVar7) goto LAB_004bb3bc;
    if ((uVar47 & 0x7fffffff) < 0x7f800001) {
LAB_004bb3b8:
      uVar47 = uVar39;
      goto LAB_004bb3bc;
    }
    uVar54 = uVar47 | 0x400000;
LAB_004baf0c:
    if ((((int)uVar54 >> 0x1f | 0x80000000U) ^ uVar54) <=
        (((int)(uVar39 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar39 | 0x400000))) goto LAB_004bb3b8;
    if (bVar2) goto LAB_004baf38;
LAB_004bb394:
    uVar13 = uVar47;
LAB_004bb398:
    uVar47 = uVar13;
    if (!bVar4) goto LAB_004bb36c;
    if ((uVar47 & 0x7fffffff) < 0x7f800001) goto LAB_004bb370;
LAB_004baf6c:
    if ((((int)(uVar47 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar47 | 0x400000)) <=
        (((int)(uVar42 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar42 | 0x400000))) goto LAB_004bb370;
    uVar54 = uVar47;
    if (bVar6) goto LAB_004bafa4;
  }
  uVar47 = uVar54;
  if (bVar8) {
LAB_004bb364:
    return uVar47 | 0x400000;
  }
  if ((uVar47 & 0x7fffffff) < 0x7f800001) {
    return uVar35 | 0x400000;
  }
LAB_004bafd8:
  uVar35 = uVar35 | 0x400000;
  uVar47 = uVar47 | 0x400000;
  if ((((int)uVar35 >> 0x1f | 0x80000000U) ^ uVar35) <
      (((int)uVar47 >> 0x1f | 0x80000000U) ^ uVar47)) {
    uVar35 = uVar47;
  }
  return uVar35;
}

