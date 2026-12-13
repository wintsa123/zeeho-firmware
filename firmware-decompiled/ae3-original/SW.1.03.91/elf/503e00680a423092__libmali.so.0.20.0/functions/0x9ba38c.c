// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_009ba38c
// address: 0x9ba38c
// body: available
// range: 0x9ba38c-0x9baf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009ba38c(long *param_1,long *param_2,int param_3,int param_4,undefined1 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long extraout_x1;
  long lVar18;
  ulong uVar19;
  code *pcVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  int local_5c;
  undefined4 local_48;
  uint local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  switch(param_3) {
  case 0xc:
    puVar10 = (undefined8 *)param_1[7];
    uVar2 = *(undefined4 *)(*param_1 + 8);
    local_38 = *puVar10;
    uStack_30 = puVar10[1];
    local_28 = puVar10[2];
    uStack_20 = puVar10[3];
    local_8 = puVar10[6];
    local_18 = puVar10[4];
    uStack_10 = puVar10[5];
    uVar9 = *(uint *)((long *)param_1[10] + 1);
    if (uVar9 == 0) {
      uVar23 = 0;
    }
    else {
      uVar23 = *(undefined8 *)(*(long *)param_1[10] + (ulong)uVar9 * 8 + -8);
    }
    param_4 = param_4 + 1;
    uVar13 = FUN_009b5820(param_2);
    cVar6 = FUN_009b9e04(param_1,uVar13,param_4);
    if (cVar6 != '\0') {
      uVar13 = FUN_009b5850(param_2);
      cVar6 = FUN_009b9e04(param_1,uVar13,param_4);
      if (cVar6 != '\0') {
        return '\x01';
      }
    }
    puVar10 = (undefined8 *)param_1[7];
    *puVar10 = local_38;
    puVar10[1] = uStack_30;
    puVar10[2] = local_28;
    puVar10[3] = uStack_20;
    puVar10[4] = local_18;
    puVar10[5] = uStack_10;
    puVar10[6] = local_8;
    FUN_009b9314(*param_1,uVar2);
    FUN_009b5654(param_1[10],uVar23);
    uVar13 = FUN_009b5850(param_2);
    cVar6 = FUN_009b9e04(param_1,uVar13,param_4);
    if (cVar6 != '\0') {
      uVar13 = FUN_009b5820(param_2);
      cVar6 = FUN_009b9e04(param_1,uVar13,param_4);
      if (cVar6 != '\0') {
        return '\x01';
      }
    }
    puVar10 = (undefined8 *)param_1[7];
    puVar10[6] = local_8;
    *puVar10 = local_38;
    puVar10[1] = uStack_30;
    puVar10[2] = local_28;
    puVar10[3] = uStack_20;
    puVar10[4] = local_18;
    puVar10[5] = uStack_10;
    FUN_009b9314(*param_1,uVar2);
    FUN_009b5654(param_1[10],uVar23);
    return '\0';
  default:
    return '\0';
  case 0x10:
  case 0x18:
    lVar15 = FUN_009b5820(param_2);
    if (*(char *)(lVar15 + 0x10) != '\r') {
      return '\0';
    }
    if (0x40 < *(uint *)(lVar15 + 0x20)) {
      return '\0';
    }
    uVar11 = (ulong)(0x40 - *(uint *)(lVar15 + 0x20));
    uVar11 = (*(long *)(lVar15 + 0x18) << (uVar11 & 0x3f)) >> (uVar11 & 0x3f);
    if (param_3 == 0x18) {
      uVar11 = 1L << (uVar11 & 0x3f);
    }
    uVar23 = FUN_009b5850(param_2);
    cVar6 = FUN_009ba1a0(param_1,uVar23,uVar11,param_4);
    return cVar6;
  case 0x21:
    uVar11 = FUN_00eff740(param_2);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      uVar22 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      uVar9 = (uint)uVar22;
      plVar14 = param_2 + uVar22 * -3;
    }
    else {
      plVar14 = (long *)param_2[-1];
      uVar9 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
    }
    plVar14 = plVar14 + 3;
    if (uVar9 == 1) {
      lVar15 = 0;
    }
    else {
      uVar22 = 1;
      uVar21 = 2;
      local_48 = 0;
      local_5c = -1;
      lVar15 = 0;
      uVar11 = uVar11 | 4;
      do {
        while( true ) {
          uVar19 = uVar11 >> 2 & 1;
          iVar7 = (int)uVar22;
          if (uVar19 == 0) break;
          uVar24 = uVar11 & 0xfffffffffffffff8;
          lVar16 = param_1[3];
          if (uVar24 == 0) {
LAB_009bad04:
            uVar24 = FUN_00f056cc(0,*plVar14);
          }
          uVar12 = uVar11 & 0xfffffffffffffff8;
          lVar16 = FUN_0074a0f0(lVar16,uVar24);
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar17 = (long *)param_2[-1];
          }
          lVar18 = plVar17[uVar22 * 3];
          if (*(char *)(lVar18 + 0x10) == '\r') {
            uVar1 = *(uint *)(lVar18 + 0x20);
            uVar22 = 1L << (uVar1 - 1 & 0x3f);
            if (uVar1 < 0x41) {
              uVar24 = *(ulong *)(lVar18 + 0x18);
              if ((uVar22 & uVar24) == 0) {
                iVar8 = (int)LZCOUNT(uVar24);
                if (uVar24 == 0) {
                  iVar8 = 0x40;
                }
                iVar8 = iVar8 - (0x40 - uVar1);
              }
              else {
                uVar22 = ~(uVar24 << ((ulong)(0x40 - uVar1) & 0x3f));
                iVar8 = (int)LZCOUNT(uVar22);
                if (uVar22 == 0) {
                  iVar8 = 0x40;
                }
              }
            }
            else if ((uVar22 & *(ulong *)(*(long *)(lVar18 + 0x18) + (ulong)(uVar1 - 1 >> 6) * 8))
                     == 0) {
              iVar8 = FUN_00fd9f6c();
            }
            else {
              iVar8 = FUN_00fda054();
            }
            if (0x40 < (uVar1 + 1) - iVar8) goto LAB_009ba784;
            if (uVar1 < 0x41) {
              lVar15 = lVar15 + (((long)*(long **)(lVar18 + 0x18) << ((ulong)(0x40 - uVar1) & 0x3f))
                                >> ((ulong)(0x40 - uVar1) & 0x3f)) * lVar16;
            }
            else {
              lVar15 = lVar15 + **(long **)(lVar18 + 0x18) * lVar16;
            }
          }
          else {
LAB_009ba784:
            if (lVar16 != 0) {
              if (local_5c != -1) {
                return '\0';
              }
              local_48 = (undefined4)lVar16;
              local_5c = iVar7;
            }
          }
          if ((uVar19 == 0) || (uVar12 == 0)) goto LAB_009ba6f0;
          cVar6 = *(char *)(uVar12 + 8);
          if ((cVar6 - 0xeU & 0xfd) == 0) goto LAB_009baa1c;
LAB_009ba710:
          plVar14 = plVar14 + 3;
          if (cVar6 != '\r') {
            uVar12 = 0;
          }
          bVar4 = uVar9 == uVar21;
          uVar22 = (ulong)(iVar7 + 1);
          uVar21 = uVar21 + 1;
          uVar11 = uVar12;
          if (bVar4) goto LAB_009baa38;
        }
        if ((uVar11 & 0xfffffffffffffff8) == 0) {
          lVar16 = param_1[3];
          goto LAB_009bad04;
        }
        lVar16 = FUN_00ea0920(param_1[3],uVar11 & 0xfffffffffffffff8);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar17 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar17 = (long *)param_2[-1];
        }
        puVar10 = *(undefined8 **)(plVar17[uVar22 * 3] + 0x18);
        if (0x40 < *(uint *)(plVar17[uVar22 * 3] + 0x20)) {
          puVar10 = (undefined8 *)*puVar10;
        }
        lVar15 = lVar15 + *(long *)(lVar16 + ((ulong)puVar10 & 0xffffffff) * 8 + 0x10);
LAB_009ba6f0:
        uVar12 = FUN_00f056cc(uVar11 & 0xfffffffffffffff8,*plVar14);
        cVar6 = *(char *)(uVar12 + 8);
        if ((cVar6 - 0xeU & 0xfd) != 0) goto LAB_009ba710;
LAB_009baa1c:
        bVar4 = uVar9 != uVar21;
        plVar14 = plVar14 + 3;
        uVar21 = uVar21 + 1;
        uVar11 = *(ulong *)(uVar12 + 0x18) | 4;
        uVar22 = (ulong)(iVar7 + 1);
      } while (bVar4);
LAB_009baa38:
      puVar10 = (undefined8 *)param_1[7];
      if (local_5c != -1) {
        local_38 = *puVar10;
        uStack_30 = puVar10[1];
        local_18 = puVar10[4];
        uStack_10 = puVar10[5];
        local_28 = puVar10[2];
        uStack_20 = puVar10[3];
        uVar2 = *(undefined4 *)(*param_1 + 8);
        local_8 = puVar10[6];
        puVar10[1] = puVar10[1] + lVar15;
        uVar23 = FUN_009b5850(param_2);
        cVar6 = FUN_009b9e04(param_1,uVar23,param_4 + 1);
        if (cVar6 == '\0') {
          puVar10 = (undefined8 *)param_1[7];
          if (*(char *)(puVar10 + 2) != '\0') {
            puVar10[6] = local_8;
            goto LAB_009bac68;
          }
          *(undefined1 *)(puVar10 + 2) = 1;
          lVar16 = param_1[7];
          uVar23 = FUN_009b5850(param_2);
          *(undefined8 *)(lVar16 + 0x20) = uVar23;
        }
        uVar23 = FUN_007a21f8(param_2,local_5c);
        cVar6 = FUN_009ba1a0(param_1,uVar23,local_48,param_4);
        if (cVar6 != '\0') {
          return '\x01';
        }
        puVar10 = (undefined8 *)param_1[7];
        *puVar10 = local_38;
        puVar10[1] = uStack_30;
        puVar10[2] = local_28;
        puVar10[3] = uStack_20;
        puVar10[6] = local_8;
        puVar10[4] = local_18;
        puVar10[5] = uStack_10;
        FUN_009b9314(*param_1,uVar2);
        if (*(char *)(param_1[7] + 0x10) != '\0') {
          return '\0';
        }
        *(undefined1 *)(param_1[7] + 0x10) = 1;
        lVar16 = param_1[7];
        uVar23 = FUN_009b5850(param_2);
        *(undefined8 *)(lVar16 + 0x20) = uVar23;
        *(long *)(param_1[7] + 8) = *(long *)(param_1[7] + 8) + lVar15;
        uVar23 = FUN_007a21f8(param_2,local_5c);
        cVar6 = FUN_009ba1a0(param_1,uVar23,local_48,param_4);
        if (cVar6 != '\0') {
          return '\x01';
        }
        puVar10 = (undefined8 *)param_1[7];
        puVar10[6] = local_8;
LAB_009bac68:
        *puVar10 = local_38;
        puVar10[1] = uStack_30;
        puVar10[2] = local_28;
        puVar10[3] = uStack_20;
        puVar10[4] = local_18;
        puVar10[5] = uStack_10;
        FUN_009b9314(*param_1,uVar2);
        return '\0';
      }
      puVar10[1] = puVar10[1] + lVar15;
      if ((lVar15 != 0) &&
         (cVar6 = (**(code **)(*(long *)param_1[1] + 800))
                            ((long *)param_1[1],param_1[3],param_1[7],param_1[4],(int)param_1[5],0),
         cVar6 == '\0')) {
        if ((DAT_013e94d8 != '\0') &&
           (((((char)param_2[2] == '9' &&
              (*(code **)(*(long *)param_1[1] + 0x418) != (code *)&LAB_0062b1b4)) &&
             (cVar6 = (**(code **)(*(long *)param_1[1] + 0x418))(), cVar6 != '\0')) &&
            ((param_4 == 0 && (0 < lVar15)))))) {
          lVar16 = FUN_009b5850(param_2);
          bVar3 = *(byte *)(lVar16 + 0x10);
          if (bVar3 < 0x18) {
            if ((bVar3 != 0x11) && (3 < bVar3)) goto LAB_009bacb8;
            lVar16 = FUN_00ecdb68(param_2);
            if (*(long *)(lVar16 + 0x50) == 0) {
              lVar16 = 0;
            }
            else {
              lVar16 = *(long *)(lVar16 + 0x50) + -0x18;
            }
          }
          else {
            if ((bVar3 - 0x3d < 0xd) || (bVar3 == 0x39)) goto LAB_009bacb8;
            lVar16 = *(long *)(lVar16 + 0x28);
          }
          if (param_2[5] != lVar16) {
            lVar16 = FUN_00e7d0bc();
            uVar9 = *(byte *)(lVar16 + 0x10) - 0x18;
            if (uVar9 < 0x34) {
              if ((0x31 < uVar9) || (uVar9 == 10)) goto LAB_009bacb8;
            }
            else if (uVar9 == 0x41) goto LAB_009bacb8;
            puVar10 = (undefined8 *)param_1[0xb];
            *puVar10 = param_2;
            puVar10[1] = lVar15;
          }
        }
        goto LAB_009bacb8;
      }
    }
    uVar23 = FUN_009b5850(param_2);
    cVar6 = FUN_009b9e04(param_1,uVar23,param_4 + 1);
    if (cVar6 != '\0') {
      return '\x01';
    }
LAB_009bacb8:
    *(long *)(param_1[7] + 8) = *(long *)(param_1[7] + 8) - lVar15;
    return '\0';
  case 0x26:
  case 0x27:
    if (*(byte *)(param_2 + 2) < 0x18) {
      return '\0';
    }
    pcVar20 = (code *)FUN_009b8a60(param_2,param_1[8],param_1[1],param_1[9]);
    if (pcVar20 == (code *)0x0) {
      return '\0';
    }
    uVar9 = *(uint *)((long *)param_1[10] + 1);
    if (uVar9 == 0) {
      uVar23 = 0;
    }
    else {
      uVar23 = *(undefined8 *)(*(long *)param_1[10] + (ulong)uVar9 * 8 + -8);
    }
    local_3c = 0;
    uVar9 = FUN_009b78c8(param_1[1],param_2);
    uVar13 = (*pcVar20)(param_2,param_1[10],param_1[9],&local_3c,0,0,param_1[1]);
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
    puVar10 = (undefined8 *)param_1[7];
    local_38 = *puVar10;
    uStack_30 = puVar10[1];
    local_28 = puVar10[2];
    uStack_20 = puVar10[3];
    local_18 = puVar10[4];
    uStack_10 = puVar10[5];
    local_8 = puVar10[6];
    iVar7 = *(int *)(*param_1 + 8);
    cVar6 = FUN_009b9e04(param_1,uVar13,param_4);
    if ((cVar6 != '\0') &&
       (uVar9 = (*(int *)(*param_1 + 8) - iVar7) + (uVar9 & 0xff ^ 1), local_3c <= uVar9)) {
      if (local_3c < uVar9) {
        return cVar6;
      }
      cVar5 = FUN_009b77f4(param_1[1],param_1[3],uVar13);
      if (cVar5 != '\0') {
        return cVar6;
      }
    }
    puVar10 = (undefined8 *)param_1[7];
    puVar10[6] = local_8;
    *puVar10 = local_38;
    puVar10[1] = uStack_30;
    puVar10[2] = local_28;
    puVar10[3] = uStack_20;
    puVar10[4] = local_18;
    puVar10[5] = uStack_10;
    FUN_009b9314(*param_1,iVar7);
    FUN_009b5654(param_1[10],uVar23);
    return '\0';
  case 0x2e:
    break;
  case 0x2f:
    lVar15 = *param_2;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    iVar7 = FUN_00e9f3a8(param_1[3],*(uint *)(lVar15 + 8) >> 8);
    uVar9 = iVar7 * 8;
    if (uVar9 == 0x10) {
      cVar6 = '\x04';
    }
    else if (uVar9 < 0x11) {
      cVar6 = '\x02';
      if ((uVar9 != 1) && (cVar6 = '\x03', uVar9 != 8)) {
        cVar6 = '\0';
      }
    }
    else if (uVar9 == 0x40) {
      cVar6 = '\x06';
    }
    else {
      cVar6 = '\a';
      if ((uVar9 != 0x80) && (cVar6 = '\x05', uVar9 != 0x20)) {
        cVar6 = '\0';
      }
    }
    puVar10 = (undefined8 *)FUN_009b5850(param_2);
    cVar5 = FUN_009b7628(param_1[3],*puVar10);
    if (cVar6 != cVar5) {
      return '\0';
    }
    if ((cVar6 == '\0') && (extraout_x1 != 0)) {
      return '\0';
    }
    break;
  case 0x30:
    plVar14 = (long *)FUN_009b5850(param_2);
    if ((*(byte *)(*plVar14 + 8) & 0xfb) != 0xb) {
      return '\0';
    }
    if (*plVar14 == *param_2) {
      return '\0';
    }
    goto LAB_009ba478;
  case 0x31:
    plVar14 = (long *)FUN_009b5850(param_2);
    lVar15 = *plVar14;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    lVar16 = *param_2;
    if (*(char *)(lVar16 + 8) == '\x10') {
      lVar16 = **(long **)(lVar16 + 0x10);
    }
    pcVar20 = *(code **)(*(long *)param_1[1] + 0x260);
    if (pcVar20 == (code *)&LAB_005c527c) {
      return '\0';
    }
    cVar6 = (*pcVar20)((long *)param_1[1],*(uint *)(lVar15 + 8) >> 8,*(uint *)(lVar16 + 8) >> 8);
    if (cVar6 == '\0') {
      return '\0';
    }
  }
  plVar14 = (long *)FUN_009b5850(param_2);
LAB_009ba478:
  cVar6 = FUN_009b9e04(param_1,plVar14,param_4);
  return cVar6;
}

