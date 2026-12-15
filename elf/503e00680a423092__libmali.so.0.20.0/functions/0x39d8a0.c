// 功能：功能未能确认；根据 uVar29 分派处理分支。
// rea decompile_all
// name: FUN_0039d8a0
// address: 0x39d8a0
// body: available
// range: 0x39d8a0-0x39f1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039d8a0(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  uint *puVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  code *pcVar34;
  long lVar35;
  code *pcVar36;
  undefined1 auStack_80 [16];
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  puVar1 = param_3 + 3;
  cVar7 = FUN_003947c0(puVar1);
  if (cVar7 != '\0') {
    return 3;
  }
  puVar2 = param_1 + 3;
  cVar7 = FUN_003947c0(puVar2);
  if (cVar7 != '\0') {
    return 3;
  }
  if ((uint)param_4[1] != 0) {
    return 3;
  }
  if ((uint)param_2[1] != 0) {
    return 3;
  }
  if (*(uint *)((long)param_4 + 0x14) != 1) {
    return 3;
  }
  cVar7 = FUN_003971e0(puVar2,puVar1);
  if (cVar7 == '\0') goto LAB_0039d948;
  uVar8 = FUN_00395c60(puVar2,0);
  if (uVar8 == 0x20) {
LAB_0039dc00:
    uVar16 = 4;
  }
  else if (uVar8 < 0x21) {
    if (uVar8 == 0x10) {
      uVar16 = 6;
    }
    else if (uVar8 == 0x18) {
      uVar16 = 7;
    }
    else {
      if (uVar8 != 8) goto LAB_0039d948;
      uVar16 = 5;
    }
  }
  else if (uVar8 == 0x40) {
    uVar16 = 9;
  }
  else if (uVar8 < 0x41) {
    uVar16 = 8;
    if (uVar8 != 0x30) {
LAB_0039d948:
      FUN_00394ce0(puVar1,&local_50);
      FUN_00394ce0(puVar2,&local_28);
      if ((local_28 & 0xffff) == 0x303) {
        cVar7 = FUN_0020c670(&local_28);
        if (cVar7 == '\0') {
          return 3;
        }
        if ((short)local_50 != 0x304) {
          return 3;
        }
        cVar7 = FUN_0020c4f0(&local_50);
        if ((cVar7 == '\0') && (cVar7 = FUN_0020c550(&local_50), cVar7 == '\0')) {
          return 3;
        }
        uVar16 = 3;
      }
      else {
        if ((local_28 & 0xffff) != 0x304) {
          return 3;
        }
        cVar7 = FUN_0020c4f0(&local_28);
        if (cVar7 == '\0') {
          cVar7 = FUN_0020c550(&local_28);
          if (cVar7 == '\0') {
            cVar7 = FUN_0020c5b0(&local_28);
            if (cVar7 == '\0') {
              cVar7 = FUN_0020c610(&local_28);
              if (cVar7 == '\0') {
                return 3;
              }
              if ((short)local_50 != 0x304) {
                return 3;
              }
              cVar7 = FUN_0020c4f0(&local_50);
              if ((cVar7 == '\0') && (cVar7 = FUN_0020c550(&local_50), cVar7 == '\0')) {
                cVar7 = FUN_0020c5b0(&local_50);
                goto joined_r0x0039f1b4;
              }
            }
            else {
              if ((short)local_50 != 0x304) {
                return 3;
              }
              cVar7 = FUN_0020c4f0(&local_50);
              if (cVar7 == '\0') {
                return 3;
              }
            }
          }
          else {
            if ((short)local_50 == 0x303) goto LAB_0039f0d8;
            if ((short)local_50 != 0x304) {
              return 3;
            }
            cVar7 = FUN_0020c5b0(&local_50);
            if ((cVar7 == '\0') && (cVar7 = FUN_0020c610(&local_50), cVar7 == '\0')) {
              cVar7 = FUN_0020c4f0(&local_50);
joined_r0x0039f1b4:
              if (cVar7 == '\0') {
                return 3;
              }
              goto LAB_0039dc00;
            }
          }
LAB_0039db64:
          uVar16 = 0;
        }
        else if ((short)local_50 == 0x303) {
LAB_0039f0d8:
          cVar7 = FUN_0020c670(&local_50);
          uVar16 = 2;
          if (cVar7 == '\0') {
            return 3;
          }
        }
        else {
          if ((short)local_50 != 0x304) {
            return 3;
          }
          cVar7 = FUN_0020c5b0(&local_50);
          if (cVar7 != '\0') goto LAB_0039db64;
          cVar7 = FUN_0020c550(&local_50);
          if (cVar7 == '\0') {
            return 3;
          }
          uVar16 = 1;
        }
      }
    }
  }
  else if (uVar8 == 0x60) {
    uVar16 = 10;
  }
  else {
    uVar16 = 0xb;
    if (uVar8 != 0x80) goto LAB_0039d948;
  }
  uVar27 = (uint)(param_3[3] >> 0x17) & 0xf;
  uVar8 = (uint)(param_1[3] >> 0x17) & 0xf;
  if (uVar27 == 2) {
    if (uVar8 == 2) {
      uVar8 = 0;
    }
    else {
      if (uVar8 != 1) {
        return 3;
      }
      uVar8 = 2;
    }
  }
  else {
    if (uVar27 != 1) {
      return 3;
    }
    if (uVar8 == 1) {
      uVar8 = 1;
    }
    else {
      if (uVar8 != 2) {
        return 3;
      }
      uVar8 = 3;
    }
  }
  iVar9 = FUN_00396320(puVar1,0,&local_28);
  iVar10 = FUN_00396320(puVar2,0,&local_28);
  if ((int)param_3[1] != iVar9) {
    return 3;
  }
  if ((int)param_1[1] == iVar10) {
    iVar9 = 0;
    if ((uVar8 != 1) && (uVar8 != 3)) goto LAB_0039da68;
    uVar11 = FUN_00395d80(puVar1,0,auStack_80);
  }
  else {
    if (*(int *)((long)param_1 + 0xc) == -iVar10) {
      iVar9 = 1;
    }
    else if ((int)param_1[1] == -iVar10) {
      iVar9 = 2;
    }
    else {
      if (iVar10 != *(int *)((long)param_1 + 0xc)) {
        return 3;
      }
      iVar9 = 3;
    }
    if (uVar8 != 0) {
      return 3;
    }
LAB_0039da68:
    uVar11 = FUN_00395d80(puVar2,0,auStack_80);
  }
  uVar25 = uVar11 & 0xffffffff;
  cVar7 = FUN_00394900(puVar1);
  uVar29 = (ulong)uVar16;
  if ((cVar7 != '\0') && ((uVar8 & 0xfffffffd) != 0)) {
    return 3;
  }
  uVar20 = *param_1;
  iVar10 = *(int *)((long)param_1 + 0xc);
  uVar21 = *param_3;
  iVar4 = *(int *)((long)param_3 + 0xc);
  if (uVar8 == 2) {
    switch(uVar29) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 9:
      uVar12 = 4;
      uVar14 = 1;
      break;
    default:
      goto switchD_0039dae4_caseD_3;
    case 0xb:
switchD_0039dae4_caseD_b:
      uVar12 = 4;
      uVar14 = 4;
    }
  }
  else {
    if (uVar8 == 3) {
      switch(uVar29) {
      case 0:
      case 1:
      case 2:
      case 4:
      case 5:
      case 6:
      case 9:
        uVar12 = 1;
        uVar14 = 4;
        goto LAB_0039dc6c;
      case 0xb:
        goto switchD_0039dae4_caseD_b;
      }
    }
switchD_0039dae4_caseD_3:
    uVar12 = 1;
    uVar14 = 1;
  }
LAB_0039dc6c:
  lVar24 = 0;
  if (uVar14 != 0) {
    lVar24 = (long)iVar4 / (long)(uVar14 * 8);
  }
  uVar5 = 0;
  if (uVar14 != 0) {
    uVar5 = uVar21 / uVar14;
  }
  lVar30 = 0;
  if (uVar12 != 0) {
    lVar30 = (long)iVar10 / (long)(uVar12 * 8);
  }
  uVar6 = 0;
  if (uVar12 != 0) {
    uVar6 = uVar20 / uVar12;
  }
  if (((long)iVar4 == lVar24 * uVar14 * 8 && uVar21 == uVar5 * uVar14) <=
      ((long)iVar10 != lVar30 * uVar12 * 8 || uVar20 != uVar6 * uVar12)) {
    return 3;
  }
  if (uVar8 == 0) {
    lVar24 = (long)(iVar4 / 8);
    lVar30 = (long)(iVar10 / 8);
    if (iVar9 == 2) {
      pcVar36 = (code *)(&PTR_LAB_0134bb80)[uVar29 * 2];
      if (pcVar36 == (code *)0x0) {
        return 3;
      }
      lVar23 = *(long *)(&DAT_011a4ad0 + uVar29 * 8);
      lVar32 = *(long *)(&DAT_011a4b70 + uVar29 * 8);
      uVar16 = *(uint *)((long)param_4 + 0xc) & 0xfffffff0;
      pcVar34 = (code *)(&PTR_LAB_0134bb88)[uVar29 * 2];
      lVar28 = uVar21 + lVar24 * (ulong)*(uint *)((long)param_4 + 4) +
                        lVar32 * (ulong)(uint)*param_4;
      lVar26 = uVar20 - (-lVar30 * (ulong)*(uint *)((long)param_2 + 4) +
                        lVar23 * (ulong)(uint)*param_2);
      for (uVar8 = 0; uVar8 < (uint)param_4[2]; uVar8 = uVar8 + 1) {
        uVar27 = *(uint *)((long)param_4 + 0xc);
        if (uVar16 != 0) {
          uVar27 = uVar27 - uVar16;
          (*pcVar36)(lVar26,lVar28,uVar16);
        }
        if (uVar27 != 0) {
          (*pcVar34)(lVar26 - lVar23 * (ulong)uVar16,lVar28 + lVar32 * (ulong)uVar16,uVar27);
        }
        lVar28 = lVar28 + lVar24;
        lVar26 = lVar26 + lVar30;
      }
      return 0;
    }
    if (iVar9 == 3) {
      pcVar36 = (code *)(&PTR_LAB_0134bd00)[uVar29 * 2];
      iVar9 = -((int)param_1[1] / 8);
      lVar30 = (long)iVar9;
      if (pcVar36 == (code *)0x0) {
        return 3;
      }
      uVar15 = *(uint *)((long)param_4 + 0xc) >> 3;
      uVar16 = *(uint *)((long)param_4 + 0xc) & 7;
      uVar11 = param_4[2];
      lVar31 = (long)iVar9 * -8;
      lVar18 = *(long *)(&DAT_011a4b70 + uVar29 * 8) * 8;
      lVar13 = *(long *)(&DAT_011a4ad0 + uVar29 * 8) * 8;
      lVar28 = uVar21 + lVar24 * (ulong)*(uint *)((long)param_4 + 4) +
                        *(long *)(&DAT_011a4b70 + uVar29 * 8) * (ulong)(uint)*param_4;
      lVar26 = uVar20 + (*(long *)(&DAT_011a4ad0 + uVar29 * 8) * (ulong)*(uint *)((long)param_2 + 4)
                        - lVar30 * (ulong)(uint)*param_2);
      pcVar34 = (code *)(&PTR_LAB_0134bd08)[uVar29 * 2];
      uVar27 = (uint)uVar11 & 7;
      lVar35 = (ulong)uVar15 * lVar31;
      lVar33 = (ulong)uVar15 * lVar18;
      lVar32 = lVar26;
      lVar23 = lVar28;
      for (uVar8 = 0; uVar8 != (uint)uVar11 >> 3; uVar8 = uVar8 + 1) {
        lVar19 = lVar23;
        lVar22 = lVar32;
        for (uVar17 = 0; uVar17 != uVar15; uVar17 = uVar17 + 1) {
          (*pcVar36)(lVar22,lVar30,lVar19,lVar24);
          lVar19 = lVar19 + lVar18;
          lVar22 = lVar22 + lVar31;
        }
        if (uVar16 != 0) {
          (*pcVar34)(lVar32 + lVar35,lVar30,lVar23 + lVar33,lVar24,uVar16,8);
        }
        lVar23 = lVar23 + lVar24 * 8;
        lVar32 = lVar32 + lVar13;
      }
      lVar28 = lVar28 + lVar24 * 8 * (ulong)uVar8;
      lVar26 = lVar26 + lVar13 * (ulong)uVar8;
      if (uVar27 == 0) {
        return 0;
      }
      lVar23 = lVar26;
      lVar32 = lVar28;
      for (uVar8 = 0; uVar8 != uVar15; uVar8 = uVar8 + 1) {
        (*pcVar34)(lVar23,lVar30,lVar32,lVar24,8,uVar27);
        lVar23 = lVar23 + lVar31;
        lVar32 = lVar32 + lVar18;
      }
      if (uVar16 == 0) {
        return 0;
      }
      (*pcVar34)(lVar26 + lVar35,lVar30,lVar28 + lVar33,lVar24,uVar16,uVar27);
      return 0;
    }
    if (iVar9 != 1) {
      pcVar36 = (code *)(&PTR_LAB_0134ba58)[uVar29 * 2];
      if (pcVar36 == (code *)0x0) {
        return 3;
      }
      uVar8 = *(uint *)((long)param_4 + 0xc);
      lVar23 = *(long *)(&DAT_011a4ad0 + uVar29 * 8);
      lVar32 = *(long *)(&DAT_011a4b70 + uVar29 * 8);
      pcVar34 = (code *)(&PTR_LAB_0134ba60)[uVar29 * 2];
      lVar28 = uVar21 + lVar24 * (ulong)*(uint *)((long)param_4 + 4) +
                        lVar32 * (ulong)(uint)*param_4;
      lVar26 = uVar20 + lVar30 * (ulong)*(uint *)((long)param_2 + 4) +
                        lVar23 * (ulong)(uint)*param_2;
      if ((lVar30 == lVar23 * (ulong)uVar8) && (lVar24 == lVar32 * (ulong)uVar8)) {
        uVar16 = 1;
        uVar8 = uVar8 * (uint)param_4[2];
      }
      else {
        uVar16 = (uint)param_4[2];
      }
      uVar27 = uVar8 & 0xfffffff0;
      uVar11 = (ulong)uVar27;
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        if (uVar27 == 0) {
          lVar13 = lVar26;
          lVar33 = lVar28;
          uVar15 = uVar8;
        }
        else {
          (*pcVar36)(lVar26,lVar28,uVar11);
          lVar33 = lVar28 + uVar11 * lVar32;
          lVar13 = lVar26 + uVar11 * lVar23;
          uVar15 = uVar8 - uVar27;
        }
        if (uVar15 != 0) {
          (*pcVar34)(lVar13,lVar33,uVar15);
        }
        lVar26 = lVar26 + lVar30;
        lVar28 = lVar28 + lVar24;
      }
      return 0;
    }
    pcVar36 = (code *)(&PTR_FUN_0134c000)[uVar29 * 2];
    lVar30 = (long)((int)param_1[1] / 8);
    if (pcVar36 == (code *)0x0) {
      return 3;
    }
    lVar35 = lVar30 * 8;
    uVar15 = *(uint *)((long)param_4 + 0xc) >> 3;
    uVar16 = *(uint *)((long)param_4 + 0xc) & 7;
    lVar13 = *(long *)(&DAT_011a4b70 + uVar29 * 8) * 8;
    uVar25 = (ulong)uVar15;
    uVar11 = param_4[2];
    lVar28 = uVar21 + lVar24 * (ulong)*(uint *)((long)param_4 + 4) +
                      *(long *)(&DAT_011a4b70 + uVar29 * 8) * (ulong)(uint)*param_4;
    lVar33 = *(long *)(&DAT_011a4ad0 + uVar29 * 8) * -8;
    lVar26 = uVar20 + (lVar30 * (ulong)(uint)*param_2 -
                      *(long *)(&DAT_011a4ad0 + uVar29 * 8) * (ulong)*(uint *)((long)param_2 + 4));
    pcVar34 = (code *)(&PTR_LAB_0134c008)[uVar29 * 2];
    uVar27 = (uint)uVar11 & 7;
    lVar23 = lVar28;
    lVar32 = lVar26;
    for (uVar8 = 0; uVar8 != (uint)uVar11 >> 3; uVar8 = uVar8 + 1) {
      lVar18 = lVar23;
      lVar31 = lVar32;
      for (uVar17 = 0; uVar17 != uVar15; uVar17 = uVar17 + 1) {
        (*pcVar36)(lVar31,lVar30,lVar18,lVar24);
        lVar18 = lVar18 + lVar13;
        lVar31 = lVar31 + lVar35;
      }
      if (uVar16 != 0) {
        (*pcVar34)(lVar32 + lVar35 * uVar25,lVar30,lVar23 + uVar25 * lVar13,lVar24,uVar16,8);
      }
      lVar23 = lVar23 + lVar24 * 8;
      lVar32 = lVar32 + lVar33;
    }
    lVar28 = lVar28 + lVar24 * 8 * (ulong)uVar8;
    lVar26 = lVar26 + (ulong)uVar8 * lVar33;
    if (uVar27 == 0) {
      return 0;
    }
    lVar23 = lVar26;
    lVar32 = lVar28;
    for (uVar8 = 0; uVar8 != uVar15; uVar8 = uVar8 + 1) {
      (*pcVar34)(lVar23,lVar30,lVar32,lVar24,8,uVar27);
      lVar23 = lVar23 + lVar35;
      lVar32 = lVar32 + lVar13;
    }
    if (uVar16 == 0) {
      return 0;
    }
    (*pcVar34)(lVar26 + lVar35 * uVar25,lVar30,lVar28 + uVar25 * lVar13,lVar24,uVar16,uVar27);
    return 0;
  }
  uVar12 = uVar25 >> 8;
  uVar27 = (uint)(uVar25 >> 8);
  puVar3 = (uint *)((long)param_4 + 0xc);
  uVar15 = (uint)(byte)(uVar25 >> 8);
  if (uVar15 != ((uint)uVar11 & 0xff)) {
    return 3;
  }
  lVar24 = (long)(iVar4 / 8);
  lVar30 = (long)(iVar10 / 8);
  if (uVar8 == 2) {
    lVar28 = 0xc;
    if (uVar15 != 2) {
      lVar28 = 0;
    }
    pcVar36 = (code *)(&PTR_LAB_0134bdc0)[(lVar28 + uVar29) * 2];
    if (pcVar36 == (code *)0x0) {
      return 3;
    }
    uVar11 = *param_2;
    iVar9 = 1 << (ulong)(uVar27 & 0x1f);
    lVar26 = *(long *)(&DAT_011a4b70 + uVar29 * 8);
    local_48 = CONCAT44(local_48._4_4_,(uint)param_2[1]);
    lVar23 = (*(long *)(&DAT_011a4ad0 + uVar29 * 8) << (uVar12 & 0x3f)) << (uVar12 & 0x3f);
    pcVar34 = (code *)(&PTR_LAB_0134bdc8)[(lVar28 + uVar29) * 2];
    lVar28 = lVar26 << (uVar12 & 0x3f);
    local_50._4_4_ = (uint)(uVar11 >> 0x20);
    uVar8 = (uint)uVar11;
    if ((uVar8 != 0) || (local_50._4_4_ != 0)) {
      uVar16 = local_50._4_4_ >> (ulong)(uVar27 & 0x1f);
      local_50 = CONCAT44(iVar9 - 1U & local_50._4_4_,iVar9 - 1U & uVar8);
      uVar20 = uVar20 + lVar30 * (ulong)uVar16 + lVar23 * (ulong)(uVar8 >> (ulong)(uVar27 & 0x1f));
      uVar11 = local_50;
    }
    local_50 = uVar11;
    if (((uint)*param_4 != 0) || (*(uint *)((long)param_4 + 4) != 0)) {
      uVar21 = uVar21 + lVar24 * (ulong)*(uint *)((long)param_4 + 4) +
                        lVar26 * (ulong)(uint)*param_4;
    }
    FUN_0020c284(&local_28,&local_50);
    if (local_1c != 0) {
      if (local_28 == 0) {
        uVar29 = uVar21;
        uVar11 = uVar20;
      }
      else {
        uVar11 = uVar20 + lVar23;
        (*pcVar34)(uVar20,uVar21,lVar24,local_50 & 0xffffffff,local_50._4_4_);
        uVar29 = uVar21 + lVar26 * (ulong)local_28;
      }
      for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
        (*pcVar34)(uVar11,uVar29,lVar24,0,local_50._4_4_,iVar9,local_1c);
        uVar29 = uVar29 + lVar28;
        uVar11 = uVar11 + lVar23;
      }
      if (local_20 != 0) {
        (*pcVar34)(uVar11,uVar29,lVar24,0,local_50._4_4_,local_20,local_1c);
      }
      uVar20 = uVar20 + lVar30;
      uVar21 = uVar21 + lVar24 * (ulong)local_1c;
    }
    for (uVar8 = 0; uVar8 < local_18; uVar8 = uVar8 + 1) {
      if (local_28 == 0) {
        uVar29 = uVar21;
        uVar11 = uVar20;
      }
      else {
        uVar11 = uVar20 + lVar23;
        (*pcVar34)(uVar20,uVar21,lVar24,local_50 & 0xffffffff,0,local_28,iVar9);
        uVar29 = uVar21 + lVar26 * (ulong)local_28;
      }
      for (uVar16 = 0; uVar16 < local_24; uVar16 = uVar16 + 1) {
        (*pcVar36)(uVar11,uVar29,lVar24);
        uVar29 = uVar29 + lVar28;
        uVar11 = uVar11 + lVar23;
      }
      if (local_20 != 0) {
        (*pcVar34)(uVar11,uVar29,lVar24,0,0,local_20,iVar9);
      }
      uVar21 = uVar21 + (lVar24 << (uVar12 & 0x3f));
      uVar20 = uVar20 + lVar30;
    }
    if (local_14 == 0) {
      return 0;
    }
    uVar11 = uVar20;
    if (local_28 != 0) {
      uVar11 = uVar20 + lVar23;
      (*pcVar34)(uVar20,uVar21,lVar24,local_50 & 0xffffffff,0);
      uVar21 = uVar21 + lVar26 * (ulong)local_28;
    }
    for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
      (*pcVar34)(uVar11,uVar21,lVar24,0,0,iVar9,local_14);
      uVar11 = uVar11 + lVar23;
      uVar21 = uVar21 + lVar28;
    }
    if (local_20 == 0) {
      return 0;
    }
    (*pcVar34)(uVar11,uVar21,lVar24,0,0,local_20,local_14);
    return 0;
  }
  if (uVar8 == 3) {
    pcVar36 = (code *)(&PTR_LAB_0134bc40)[uVar29 * 2];
    if (pcVar36 == (code *)0x0) {
      return 3;
    }
    uVar11 = *param_4;
    local_48 = CONCAT44(local_48._4_4_,(uint)param_4[1]);
    lVar26 = *(long *)(&DAT_011a4ad0 + uVar29 * 8);
    lVar28 = *(long *)(&DAT_011a4b70 + uVar29 * 8) * 0x100;
    pcVar34 = (code *)(&PTR_LAB_0134bc48)[uVar29 * 2];
    local_50._4_4_ = (uint)(uVar11 >> 0x20);
    if (((int)uVar11 != 0) || (local_50._4_4_ != 0)) {
      uVar8 = local_50._4_4_ >> 4;
      local_50 = uVar11 & 0xf0000000f;
      uVar21 = uVar21 + lVar24 * (ulong)uVar8 + lVar28 * (uVar11 >> 4 & 0xfffffff);
      uVar11 = local_50;
    }
    local_50 = uVar11;
    if (((uint)*param_2 != 0) || (*(uint *)((long)param_2 + 4) != 0)) {
      uVar20 = uVar20 + lVar30 * (ulong)*(uint *)((long)param_2 + 4) +
                        lVar26 * (ulong)(uint)*param_2;
    }
    FUN_0020c284(&local_28,&local_50,puVar3,4);
    if (local_1c != 0) {
      if (local_28 == 0) {
        uVar29 = uVar20;
        uVar11 = uVar21;
      }
      else {
        uVar11 = uVar21 + lVar28;
        (*pcVar34)(uVar20,uVar21,lVar30,local_50 & 0xffffffff,local_50._4_4_);
        uVar29 = uVar20 + lVar26 * (ulong)local_28;
      }
      for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
        (*pcVar34)(uVar29,uVar11,lVar30,0,local_50._4_4_,0x10,local_1c);
        uVar29 = uVar29 + lVar26 * 0x10;
        uVar11 = uVar11 + lVar28;
      }
      if (local_20 != 0) {
        (*pcVar34)(uVar29,uVar11,lVar30,0,local_50._4_4_,local_20,local_1c);
      }
      uVar21 = uVar21 + lVar24;
      uVar20 = uVar20 + lVar30 * (ulong)local_1c;
    }
    for (uVar8 = 0; uVar8 < local_18; uVar8 = uVar8 + 1) {
      if (local_28 == 0) {
        uVar29 = uVar20;
        uVar11 = uVar21;
      }
      else {
        uVar11 = uVar21 + lVar28;
        (*pcVar34)(uVar20,uVar21,lVar30,local_50 & 0xffffffff,0,local_28,0x10);
        uVar29 = uVar20 + lVar26 * (ulong)local_28;
      }
      for (uVar16 = 0; uVar16 < local_24; uVar16 = uVar16 + 1) {
        (*pcVar36)(uVar29,uVar11,lVar30);
        uVar29 = uVar29 + lVar26 * 0x10;
        uVar11 = uVar11 + lVar28;
      }
      if (local_20 != 0) {
        (*pcVar34)(uVar29,uVar11,lVar30,0,0,local_20,0x10);
      }
      uVar21 = uVar21 + lVar24;
      uVar20 = uVar20 + lVar30 * 0x10;
    }
    if (local_14 == 0) {
      return 0;
    }
    uVar11 = uVar21;
    if (local_28 != 0) {
      uVar11 = uVar21 + lVar28;
      (*pcVar34)(uVar20,uVar21,lVar30,local_50 & 0xffffffff,0);
      uVar20 = uVar20 + lVar26 * (ulong)local_28;
    }
    for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
      (*pcVar34)(uVar20,uVar11,lVar30,0,0,0x10,local_14);
      uVar20 = uVar20 + lVar26 * 0x10;
      uVar11 = uVar11 + lVar28;
    }
    if (local_20 == 0) {
      return 0;
    }
    (*pcVar34)(uVar20,uVar11,lVar30,0,0,local_20,local_14);
    return 0;
  }
  lVar23 = *(long *)(&DAT_011a4ad0 + uVar29 * 8);
  lVar33 = lVar23 * 0x100;
  lVar32 = *(long *)(&DAT_011a4b70 + uVar29 * 8) * 0x100;
  local_70 = (uint)*param_2 & 0xf;
  local_6c = *(uint *)((long)param_2 + 4) & 0xf;
  local_60 = (uint)*param_4 & 0xf;
  local_5c = *(uint *)((long)param_4 + 4) & 0xf;
  lVar26 = uVar20 + lVar30 * (ulong)(*(uint *)((long)param_2 + 4) >> 4) +
                    lVar33 * (ulong)((uint)*param_2 >> 4);
  lVar28 = uVar21 + lVar24 * (ulong)(*(uint *)((long)param_4 + 4) >> 4) +
                    lVar32 * (ulong)((uint)*param_4 >> 4);
  local_68 = 0;
  local_58 = 0;
  cVar7 = FUN_00390580(&local_70,&local_60);
  uVar11 = (ulong)uVar16;
  if (cVar7 == '\0') {
    local_40 = *(long *)(uVar11 * 8 + 0x134bb20);
    if (local_40 == 0) {
      return 3;
    }
    local_50 = lVar30;
    local_48 = lVar23;
    FUN_0020c284(&local_28,&local_60,puVar3,4);
    uVar8 = local_70 - local_60 & 0xf;
    uVar16 = local_6c - local_5c & 0xf;
    if (local_1c != 0) {
      lVar23 = lVar26;
      if (local_28 == 0) {
        lVar13 = lVar28;
      }
      else {
        lVar13 = lVar28 + lVar32;
        FUN_0020c33c(lVar26,lVar28,local_70,local_6c);
        if (0x10 - local_70 <= local_28) {
          lVar23 = lVar26 + lVar33;
        }
      }
      for (uVar27 = 0; uVar27 < local_24; uVar27 = uVar27 + 1) {
        FUN_0020c33c(lVar23,lVar13,uVar8,local_6c,0,local_5c,0x10,local_1c,&local_50);
        lVar13 = lVar13 + lVar32;
        lVar23 = lVar23 + lVar33;
      }
      if (local_20 != 0) {
        FUN_0020c33c(lVar23,lVar13,uVar8,local_6c,0,local_5c,local_20,local_1c,&local_50);
      }
      lVar28 = lVar28 + lVar24;
      if (0x10 - local_6c <= local_1c) {
        lVar26 = lVar26 + lVar30;
      }
    }
    for (uVar27 = 0; uVar27 < local_18; uVar27 = uVar27 + 1) {
      lVar23 = lVar26;
      if (local_28 == 0) {
        lVar13 = lVar28;
      }
      else {
        lVar13 = lVar28 + lVar32;
        FUN_0020c33c(lVar26,lVar28,local_70,uVar16,local_60,0,local_28,0x10,&local_50);
        if (0x10 - local_70 <= local_28) {
          lVar23 = lVar26 + lVar33;
        }
      }
      for (uVar15 = 0; uVar15 < local_24; uVar15 = uVar15 + 1) {
        FUN_0020c33c(lVar23,lVar13,uVar8,uVar16,0,0,0x10,0x10,&local_50);
        lVar23 = lVar23 + lVar33;
        lVar13 = lVar13 + lVar32;
      }
      if (local_20 != 0) {
        FUN_0020c33c(lVar23,lVar13,uVar8,uVar16,0,0,local_20,0x10,&local_50);
      }
      lVar28 = lVar28 + lVar24;
      lVar26 = lVar26 + lVar30;
    }
    if (local_14 == 0) {
      return 0;
    }
    lVar24 = lVar28;
    if (local_28 != 0) {
      lVar24 = lVar28 + lVar32;
      FUN_0020c33c(lVar26,lVar28,local_70,uVar16,local_60,0,local_28,local_14,&local_50);
      if (0x10 - local_70 <= local_28) {
        lVar26 = lVar26 + lVar33;
      }
    }
    for (uVar27 = 0; uVar27 < local_24; uVar27 = uVar27 + 1) {
      FUN_0020c33c(lVar26,lVar24,uVar8,uVar16,0,0,0x10,local_14,&local_50);
      lVar26 = lVar26 + lVar33;
      lVar24 = lVar24 + lVar32;
    }
    if (local_20 == 0) {
      return 0;
    }
    FUN_0020c33c(lVar26,lVar24,uVar8,uVar16,0,0,local_20,local_14,&local_50);
    return 0;
  }
  pcVar36 = (code *)(&PTR_LAB_0134bf40)[uVar11 * 2];
  if (pcVar36 == (code *)0x0) {
    return 3;
  }
  pcVar34 = (code *)(&PTR_LAB_0134bf48)[uVar11 * 2];
  FUN_0020c284(&local_28,&local_70,puVar3,4);
  lVar23 = lVar33 * (ulong)local_24;
  lVar13 = lVar32 * (ulong)local_24;
  if (local_1c != 0) {
    if (local_28 == 0) {
      lVar18 = lVar28;
      lVar35 = lVar26;
    }
    else {
      lVar35 = lVar26 + lVar33;
      lVar18 = lVar28 + lVar32;
      (*pcVar34)(lVar26,lVar28,local_70,local_6c);
    }
    for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
      (*pcVar34)(lVar35,lVar18,0,local_6c,0x10,local_1c);
      lVar18 = lVar18 + lVar32;
      lVar35 = lVar35 + lVar33;
    }
    if (local_20 != 0) {
      (*pcVar34)(lVar35,lVar18,0,local_6c,local_20,local_1c);
    }
    lVar28 = lVar28 + lVar24;
    lVar26 = lVar26 + lVar30;
  }
  if (local_18 != 0) {
    if ((((lVar24 < 0) || (lVar30 < 0)) || (local_28 != 0)) ||
       (((local_20 != 0 || (lVar23 != lVar30)) || (lVar13 != lVar24)))) {
      for (uVar8 = 0; uVar8 < local_18; uVar8 = uVar8 + 1) {
        if (local_28 == 0) {
          lVar35 = lVar28;
          lVar18 = lVar26;
        }
        else {
          lVar35 = lVar28 + lVar32;
          lVar18 = lVar26 + lVar33;
          (*pcVar34)(lVar26,lVar28,local_70,0,local_28,0x10);
        }
        lVar19 = lVar35;
        lVar31 = lVar18;
        if (local_24 != 0) {
          lVar31 = lVar18 + lVar23;
          lVar19 = lVar35 + lVar13;
          (*pcVar36)(lVar18,lVar35,local_24 << 8);
        }
        if (local_20 != 0) {
          (*pcVar34)(lVar31,lVar19,0,0,local_20,0x10);
        }
        lVar28 = lVar28 + lVar24;
        lVar26 = lVar26 + lVar30;
      }
    }
    else {
      if (local_24 == 0) {
        lVar24 = lVar26;
        lVar30 = lVar28;
        if (local_14 == 0) {
          return 0;
        }
        goto LAB_0039e3a8;
      }
      uVar8 = local_24 * local_18;
      (*pcVar36)(lVar26,lVar28,uVar8 * 0x100);
      lVar26 = lVar26 + lVar33 * (ulong)uVar8;
      lVar28 = lVar28 + lVar32 * (ulong)uVar8;
    }
  }
  if (local_14 == 0) {
    return 0;
  }
  lVar24 = lVar26;
  lVar30 = lVar28;
  if (local_28 != 0) {
    lVar24 = lVar26 + lVar33;
    lVar30 = lVar28 + lVar32;
    (*pcVar34)(lVar26,lVar28,local_70,0);
  }
LAB_0039e3a8:
  for (uVar8 = 0; uVar8 < local_24; uVar8 = uVar8 + 1) {
    (*pcVar34)(lVar24,lVar30,0,0,0x10,local_14);
    lVar24 = lVar24 + lVar33;
    lVar30 = lVar30 + lVar32;
  }
  if (local_20 != 0) {
    (*pcVar34)(lVar24,lVar30,0,0,local_20,local_14);
  }
  return 0;
}

