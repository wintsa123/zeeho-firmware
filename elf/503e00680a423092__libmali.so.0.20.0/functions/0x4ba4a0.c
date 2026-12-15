// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004ba4a0
// address: 0x4ba4a0
// body: available
// range: 0x4ba4a0-0x4bac77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004ba4a0(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  short sVar45;
  uint uVar46;
  ulong uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  ulong uVar59;
  uint uVar60;
  
  uVar10 = *param_1;
  uVar11 = *param_2;
  uVar9 = uVar10 & 0x7fff;
  bVar25 = (uVar10 & 0x7fff) == 0;
  uVar12 = param_1[1];
  bVar26 = (uVar11 & 0x7fff) == 0;
  bVar27 = uVar9 == 0x7c00;
  bVar1 = uVar9 < 0x7c01;
  bVar28 = (uVar11 & 0x7fff) == 0x7c00;
  uVar13 = param_2[1];
  bVar2 = 0x7c00 < (uVar11 & 0x7fff);
  uVar60 = (uint)uVar12;
  bVar29 = (uVar12 & 0x7fff) == 0;
  bVar30 = (uVar13 & 0x7fff) == 0;
  bVar31 = (uVar60 & 0x7fff) == 0x7c00;
  uVar14 = param_1[2];
  bVar3 = (uVar60 & 0x7fff) < 0x7c01;
  bVar32 = (uVar13 & 0x7fff) == 0x7c00;
  uVar15 = param_2[2];
  bVar4 = 0x7c00 < (uVar13 & 0x7fff);
  bVar33 = (uVar14 & 0x7fff) == 0;
  bVar34 = (uVar15 & 0x7fff) == 0;
  bVar35 = (uVar14 & 0x7fff) == 0x7c00;
  uVar16 = param_1[3];
  uVar17 = param_2[3];
  bVar5 = 0x7c00 < (uVar14 & 0x7fff);
  bVar36 = (uVar15 & 0x7fff) == 0x7c00;
  bVar6 = 0x7c00 < (uVar15 & 0x7fff);
  bVar37 = (uVar16 & 0x7fff) == 0;
  uVar50 = (uint)(ushort)((uVar10 ^ uVar11) >> 0xf);
  bVar38 = (uVar17 & 0x7fff) == 0;
  bVar39 = (uVar16 & 0x7fff) == 0x7c00;
  bVar7 = 0x7c00 < (uVar16 & 0x7fff);
  bVar40 = (uVar17 & 0x7fff) == 0x7c00;
  bVar8 = (uVar17 & 0x7fff) < 0x7c01;
  uVar44 = (uint)uVar12;
  uVar24 = uVar12 ^ uVar13;
  uVar22 = uVar15 ^ uVar14;
  uVar51 = (uint)(bVar27 || bVar28) | (uint)(bVar31 || bVar32) * 2 | (uint)(bVar36 || bVar35) << 2 |
           (uint)(bVar40 || bVar39) << 3;
  uVar23 = uVar17 ^ uVar16;
  uVar42 = (uint)uVar14;
  uVar49 = (uint)uVar16;
  uVar58 = (uint)uVar17;
  if (((((((bVar1 && !bVar2) && (!bVar25 || !bVar28)) && (!bVar27 || !bVar26)) &&
        ((((bVar3 && !bVar4) && (!bVar29 || !bVar32)) && (!bVar31 || !bVar30)) &&
        (((!bVar6 && !bVar5) && (!bVar36 || !bVar33)) && (!bVar35 || !bVar34)))) &&
       (((bVar8 && !bVar7) && (!bVar40 || !bVar37)) && (!bVar39 || !bVar38))) &&
      ((uint)(bVar29 || bVar30) * 2 | (uint)(bVar34 || bVar33) << 2 | (uint)(bVar25 || bVar26) |
      (uint)(bVar38 || bVar37) << 3) + 1 >> 4 == 0) && uVar51 == 0) {
LAB_004ba860:
    uVar60 = uVar10 & 0x3ff;
    uVar51 = 1;
    if ((uVar10 >> 10 & 0x1f) != 0) {
      uVar60 = uVar60 | 0x400;
      uVar51 = uVar10 >> 10 & 0x1f;
    }
    uVar44 = uVar44 & 0x3ff;
    uVar52 = 1;
    if ((uVar12 >> 10 & 0x1f) != 0) {
      uVar44 = uVar44 | 0x400;
      uVar52 = uVar12 >> 10 & 0x1f;
    }
    uVar42 = uVar42 & 0x3ff;
    uVar53 = 1;
    if ((uVar14 >> 10 & 0x1f) != 0) {
      uVar42 = uVar42 | 0x400;
      uVar53 = uVar14 >> 10 & 0x1f;
    }
    uVar49 = uVar49 & 0x3ff;
    uVar54 = 1;
    if ((uVar16 >> 10 & 0x1f) != 0) {
      uVar49 = uVar49 | 0x400;
      uVar54 = uVar16 >> 10 & 0x1f;
    }
    uVar57 = uVar11 & 0x3ff;
    uVar41 = 1;
    if ((uVar11 >> 10 & 0x1f) != 0) {
      uVar57 = uVar57 | 0x400;
      uVar41 = uVar11 >> 10 & 0x1f;
    }
    uVar55 = uVar13 & 0x3ff;
    uVar48 = 1;
    if ((uVar13 >> 10 & 0x1f) != 0) {
      uVar55 = uVar55 | 0x400;
      uVar48 = uVar13 >> 10 & 0x1f;
    }
    uVar56 = uVar15 & 0x3ff;
    uVar46 = 1;
    if ((uVar15 >> 10 & 0x1f) != 0) {
      uVar56 = uVar56 | 0x400;
      uVar46 = uVar15 >> 10 & 0x1f;
    }
    uVar58 = uVar58 & 0x3ff;
    uVar43 = 1;
    if ((uVar17 >> 10 & 0x1f) != 0) {
      uVar58 = uVar58 | 0x400;
      uVar43 = uVar17 >> 10 & 0x1f;
    }
    iVar18 = uVar60 * uVar57;
    iVar19 = uVar44 * uVar55;
    iVar20 = uVar42 * uVar56;
    iVar21 = uVar49 * uVar58;
    if (((iVar19 == 0 && iVar18 == 0) && iVar20 == 0) && iVar21 == 0) {
      uVar44 = 0;
      if ((short)(uVar23 & uVar22 & uVar24 & (uVar10 ^ uVar11)) < 0) {
        uVar44 = 0x8000;
      }
      uVar59 = (ulong)uVar44;
    }
    else {
      uVar51 = uVar51 + uVar41;
      if (iVar18 == 0) {
        uVar51 = 0;
      }
      uVar52 = uVar52 + uVar48;
      uVar53 = uVar53 + uVar46;
      if (iVar19 == 0) {
        uVar52 = 0;
      }
      if (iVar20 == 0) {
        uVar53 = 0;
      }
      uVar54 = uVar54 + uVar43;
      if (iVar21 == 0) {
        uVar54 = 0;
      }
      uVar44 = uVar52;
      if (uVar52 < uVar51) {
        uVar44 = uVar51;
      }
      if (uVar44 < uVar53) {
        uVar44 = uVar53;
      }
      if (uVar44 < uVar54) {
        uVar44 = uVar54;
      }
      uVar51 = uVar44 - uVar51;
      uVar52 = uVar44 - uVar52;
      uVar53 = uVar44 - uVar53;
      if (0x1f < (int)uVar51) {
        uVar51 = 0x1f;
      }
      if (0x1f < (int)uVar52) {
        uVar52 = 0x1f;
      }
      uVar54 = uVar44 - uVar54;
      if (0x1f < (int)uVar53) {
        uVar53 = 0x1f;
      }
      if (0x1f < (int)uVar54) {
        uVar54 = 0x1f;
      }
      uVar42 = (iVar18 * 0x80 >> (uVar51 & 0x1f) & 0xffffffe0U ^ -uVar50) + uVar50 +
               (iVar19 * 0x80 >> (uVar52 & 0x1f) & 0xffffffe0U ^ -(uint)(uVar24 >> 0xf)) +
               (uint)(uVar24 >> 0xf) +
               (iVar20 * 0x80 >> (uVar53 & 0x1f) & 0xffffffe0U ^ -(uint)(uVar22 >> 0xf)) +
               (uint)(uVar22 >> 0xf) +
               (iVar21 * 0x80 >> (uVar54 & 0x1f) & 0xffffffe0U ^ -(uint)(uVar23 >> 0xf)) +
               (uint)(uVar23 >> 0xf);
      uVar59 = 0;
      if (uVar42 != 0) {
        if ((int)uVar42 < 0) {
          uVar42 = -uVar42;
          uVar47 = 0x8000;
          uVar59 = 0xfc00;
        }
        else {
          uVar47 = 0;
          uVar59 = 0x7c00;
        }
        sVar45 = (short)uVar47;
        iVar19 = uVar44 - (uint)LZCOUNT(uVar42);
        iVar18 = iVar19 + -0xb;
        if ((iVar18 < 0x1f) && (uVar59 = uVar47, -0xb < iVar18)) {
          if (iVar18 < 1) {
            uVar49 = uVar44 - 0xc;
            if ((int)uVar49 < 0) {
              uVar42 = uVar42 >> (ulong)(-uVar49 & 0x1f) & 0xffffffe0 |
                       (uint)((uVar42 & (1 << (ulong)(0x11 - uVar44 & 0x1f)) - 1U) != 0) << 5;
            }
            else {
              uVar42 = uVar42 << (ulong)(uVar49 & 0x1f);
            }
          }
          else {
            uVar42 = uVar42 << (ulong)((uint)LZCOUNT(uVar42) & 0x1f);
            sVar45 = sVar45 + ((short)iVar19 + -0xc) * 0x400;
          }
          uVar44 = (uVar42 >> 1) + 0x80000;
          uVar42 = uVar44 & 0xffefffff;
          if ((uVar44 & 0xfffff) != 0) {
            uVar42 = uVar44;
          }
          uVar59 = (ulong)(ushort)(sVar45 + (ushort)(uVar42 >> 0x14));
        }
      }
    }
    return uVar59;
  }
  if (((((bVar1 && !bVar2) && (!bVar25 || !bVar28)) && (!bVar27 || !bVar26)) &&
      ((((bVar3 && !bVar4) && (!bVar29 || !bVar32)) && (!bVar31 || !bVar30)) &&
      (((!bVar6 && !bVar5) && (!bVar36 || !bVar33)) && (!bVar35 || !bVar34)))) &&
      (((bVar8 && !bVar7) && (!bVar40 || !bVar37)) && (!bVar39 || !bVar38))) {
    if (uVar51 != 0) {
      uVar44 = uVar51 & ((uint)(uVar24 >> 0xf) * 2 | (uint)(uVar22 >> 0xf) << 2 | uVar50 |
                        (uint)(uVar23 >> 0xf) << 3);
      if (uVar44 == 0) {
        return 0x7c00;
      }
      uVar42 = 0xfc00;
      if (uVar51 != uVar44) {
        uVar42 = 0x7e40;
      }
      return (ulong)uVar42;
    }
    goto LAB_004ba860;
  }
  if (((bVar1 && !bVar2) && ((bVar3 && !bVar4) && (!bVar6 && !bVar5))) && (bVar8 && !bVar7)) {
    return 0x7e20;
  }
  uVar51 = (uint)uVar15;
  if (bVar1) {
    if (bVar3) {
      uVar44 = 0;
    }
    uVar60 = uVar44;
LAB_004ba6e4:
    uVar50 = uVar60;
    uVar44 = uVar50;
    if (!bVar5) goto LAB_004babf8;
    if ((uVar50 & 0x7fff) < 0x7c01) {
LAB_004babf4:
      uVar44 = uVar42;
      goto LAB_004babf8;
    }
LAB_004ba700:
    uVar44 = uVar50 | 0x200;
    if (((uVar44 ^ (-(uVar50 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uVar42 | 0x200) ^ (-(uint)(uVar14 >> 0xf) | 0xffff8000)) & 0xffff)) goto LAB_004babf4;
    if (bVar7) goto LAB_004ba738;
LAB_004babcc:
    uVar42 = uVar50;
    if ((!bVar2) || (uVar42 = (uint)uVar11, (uVar50 & 0x7fff) < 0x7c01)) goto LAB_004baba8;
    uVar44 = uVar50 | 0x200;
LAB_004ba774:
    uVar42 = (uint)uVar11;
    if (((uVar44 ^ (-(uVar44 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uint)(uVar11 | 0x200) ^ (-(uint)(uVar11 >> 0xf) | 0xffff8000)) & 0xffff))
    goto LAB_004baba8;
    uVar44 = uVar50;
    if (bVar4) goto LAB_004ba7b0;
LAB_004bab84:
    uVar50 = uVar44;
    if (!bVar6) goto LAB_004bab6c;
    if (0x7c00 < (uVar50 & 0x7fff)) {
LAB_004ba7f0:
      if ((((uVar15 | 0x200) ^ (-(uint)(uVar15 >> 0xf) | 0xffff8000)) & 0xffff) <
          (((uVar50 | 0x200) ^ (-(uVar50 >> 0xf) | 0xffff8000)) & 0xffff)) {
        if (bVar8) goto LAB_004bab74;
        uVar59 = (ulong)(uVar58 | 0x200);
        goto LAB_004ba82c;
      }
    }
  }
  else {
    uVar50 = (uint)uVar10;
    if (bVar3) {
      uVar60 = uVar50;
      goto LAB_004ba6e4;
    }
    if ((uVar9 < 0x7c01) ||
       ((((uVar10 | 0x200) ^ (-(uint)(uVar10 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uVar44 | 0x200) ^ (-(uint)(uVar12 >> 0xf) | 0xffff8000)) & 0xffff))) goto LAB_004ba6e4;
    uVar44 = (uint)uVar10;
    if (bVar5) goto LAB_004ba700;
LAB_004babf8:
    uVar50 = uVar44;
    if (!bVar7) goto LAB_004babcc;
    if ((uVar50 & 0x7fff) < 0x7c01) {
LAB_004babc8:
      uVar50 = uVar49;
      goto LAB_004babcc;
    }
    uVar44 = uVar50 | 0x200;
LAB_004ba738:
    if (((uVar44 ^ (-(uVar44 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uVar49 | 0x200) ^ (-(uint)(uVar16 >> 0xf) | 0xffff8000)) & 0xffff)) goto LAB_004babc8;
    uVar42 = uVar50;
    if (bVar2) goto LAB_004ba774;
LAB_004baba8:
    uVar50 = uVar42;
    uVar44 = uVar50;
    if ((!bVar4) || (uVar44 = (uint)uVar13, (uVar50 & 0x7fff) < 0x7c01)) goto LAB_004bab84;
LAB_004ba7b0:
    uVar44 = (uint)uVar13;
    if ((((uVar50 | 0x200) ^ (-(uVar50 >> 0xf) | 0xffff8000)) & 0xffff) <=
        (((uVar13 | 0x200) ^ (-(uint)(uVar13 >> 0xf) | 0xffff8000)) & 0xffff)) goto LAB_004bab84;
    if (bVar6) goto LAB_004ba7f0;
LAB_004bab6c:
    uVar51 = uVar50;
  }
  uVar50 = uVar51;
  if (bVar8) {
LAB_004bab74:
    return (ulong)(ushort)((ushort)uVar50 | 0x200);
  }
  uVar59 = (ulong)(uVar58 | 0x200);
  if ((uVar50 & 0x7fff) < 0x7c01) {
    return uVar59;
  }
LAB_004ba82c:
  uVar44 = (uint)uVar59;
  if ((((uint)uVar59 ^ (-(int)(uVar59 >> 0xf) | 0xffff8000U)) & 0xffff) <
      (((uVar50 | 0x200) ^ (-(uVar50 >> 0xf) | 0xffff8000)) & 0xffff)) {
    uVar44 = uVar50 | 0x200;
  }
  return (ulong)uVar44;
}

