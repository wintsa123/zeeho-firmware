// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00e4d288
// address: 0xe4d288
// body: available
// range: 0xe4d288-0xe4f9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00e4d288(long *param_1,ulong *param_2,uint param_3,undefined8 *param_4)

{
  ulong *puVar1;
  undefined8 *******pppppppuVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 *puVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  ulong local_c8;
  uint local_b0;
  undefined8 *******local_90;
  uint local_88;
  undefined8 ******local_80;
  uint local_78;
  undefined8 *******local_70;
  uint local_68;
  undefined8 *******local_60;
  uint local_58;
  undefined8 *******local_50;
  uint local_48;
  undefined8 *******local_40;
  uint local_38;
  undefined8 *******local_30;
  uint local_28;
  undefined8 *******local_20;
  undefined8 *******local_18;
  undefined8 *******local_10;
  uint local_8;
  
  cVar5 = *(char *)(*param_1 + 8);
  if (cVar5 == '\x10') {
    uVar13 = *param_4;
    if (*(char *)(**(long **)(*param_1 + 0x10) + 8) != '\x0f') goto LAB_00e4d2d4;
LAB_00e4d58c:
    FUN_00e9f634(uVar13);
    bVar23 = *(byte *)(param_1 + 2);
  }
  else {
    uVar13 = *param_4;
    if (cVar5 == '\x0f') goto LAB_00e4d58c;
LAB_00e4d2d4:
    FUN_005c7e10();
    bVar23 = *(byte *)(param_1 + 2);
  }
  plVar14 = param_1;
  if (bVar23 == 0xd) {
LAB_00e4d5a0:
    FUN_007c4338(param_2 + 2,plVar14 + 3);
    local_38 = (uint)param_2[3];
    if (local_38 < 0x41) {
      local_40 = (undefined8 *******)param_2[2];
    }
    else {
      FUN_00fd8bd8(&local_40,param_2 + 2);
    }
    FUN_007c4ae8(&local_20,&local_40);
    FUN_007c43d0(param_2,&local_20);
    if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
      operator_delete__(local_20);
    }
    if (local_38 < 0x41) {
      return;
    }
    if (local_40 == (undefined8 *******)0x0) {
      return;
    }
    operator_delete__(local_40);
    return;
  }
  if ((*(char *)(*param_1 + 8) == '\x10') && (bVar23 < 0x11)) {
    plVar14 = (long *)FUN_00e99134(param_1);
    if ((plVar14 != (long *)0x0) && ((char)plVar14[2] == '\r')) goto LAB_00e4d5a0;
    bVar23 = *(byte *)(param_1 + 2);
  }
  if ((bVar23 == 0xf) || (bVar23 == 10)) {
    FUN_007c47d0(param_2);
    FUN_0071b420(param_2 + 2);
    return;
  }
  if ((byte)(bVar23 - 0xb) < 2) {
    puVar1 = param_2 + 2;
    FUN_007c47d0(param_2);
    FUN_007c47d0(puVar1);
    iVar6 = FUN_00e8f974(param_1);
    if (iVar6 == 0) {
      return;
    }
    iVar11 = 0;
    FUN_00e8faf8(&local_50,param_1,0);
    if (0x40 < local_48) goto LAB_00e4d4e0;
LAB_00e4d404:
    local_40 = local_50;
    local_38 = local_48;
LAB_00e4d40c:
    local_20 = (undefined8 *******)
               (0xffffffffffffffffU >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f) &
               ((ulong)local_40 ^ 0xffffffffffffffff));
    local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_38);
    uVar8 = local_38;
    if (0x40 < (uint)param_2[1]) goto LAB_00e4d520;
    do {
      local_38 = 0;
      *param_2 = *param_2 & (ulong)local_20;
      local_40 = local_20;
      while( true ) {
        if ((0x40 < uVar8) && (local_20 != (undefined8 *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_38) && (local_40 != (undefined8 *******)0x0)) {
          operator_delete__(local_40);
        }
        if ((uint)param_2[3] < 0x41) {
          *puVar1 = (ulong)local_50 & *puVar1;
        }
        else {
          FUN_00fd925c(puVar1,&local_50);
        }
        if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
          operator_delete__(local_50);
        }
        iVar11 = iVar11 + 1;
        if (iVar11 == iVar6) {
          return;
        }
        FUN_00e8faf8(&local_50,param_1,iVar11);
        if (local_48 < 0x41) goto LAB_00e4d404;
LAB_00e4d4e0:
        local_38 = local_48;
        FUN_00fd8bd8(&local_40,&local_50);
        if (local_38 < 0x41) goto LAB_00e4d40c;
        FUN_00fd9788(&local_40);
        local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_38);
        local_20 = local_40;
        uVar8 = local_38;
        if ((uint)param_2[1] < 0x41) break;
LAB_00e4d520:
        local_38 = 0;
        local_40 = local_20;
        FUN_00fd925c(param_2,&local_20);
        uVar8 = (uint)local_18;
      }
    } while( true );
  }
  if (bVar23 == 8) {
    puVar1 = param_2 + 2;
    FUN_007c47d0(param_2);
    FUN_007c47d0(puVar1);
    uVar8 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
    if (uVar8 == 0) {
      return;
    }
    uVar7 = 0;
    do {
      lVar15 = FUN_00e98888(param_1,uVar7);
      if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\r')) {
        FUN_0071b420(param_2);
        FUN_0071b420(puVar1);
        return;
      }
      local_38 = *(uint *)(lVar15 + 0x20);
      if (local_38 < 0x41) {
        local_40 = *(undefined8 ********)(lVar15 + 0x18);
LAB_00e4d770:
        local_40 = (undefined8 *******)
                   (0xffffffffffffffffU >> ((ulong)(0x3f - (local_38 - 1 & 0x3f)) & 0x3f) &
                   ((ulong)local_40 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_40,lVar15 + 0x18);
        if (local_38 < 0x41) goto LAB_00e4d770;
        FUN_00fd9788(&local_40);
      }
      uVar9 = local_38;
      local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_38);
      local_20 = local_40;
      local_38 = 0;
      if ((uint)param_2[1] < 0x41) {
        *param_2 = *param_2 & (ulong)local_40;
      }
      else {
        FUN_00fd925c(param_2,&local_20);
        uVar9 = (uint)local_18;
      }
      if ((0x40 < uVar9) && (local_20 != (undefined8 *******)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_38) && (local_40 != (undefined8 *******)0x0)) {
        operator_delete__(local_40);
      }
      if ((uint)param_2[3] < 0x41) {
        *puVar1 = *(ulong *)(lVar15 + 0x18) & *puVar1;
      }
      else {
        FUN_00fd925c(puVar1,lVar15 + 0x18);
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == uVar8) {
        return;
      }
    } while( true );
  }
  puVar1 = param_2 + 2;
  FUN_0071b420(param_2);
  FUN_0071b420(puVar1);
  bVar23 = *(byte *)(param_1 + 2);
  if (bVar23 == 9 || param_3 == 6) {
    return;
  }
  if (bVar23 == 1) {
    cVar5 = FUN_00de20ec(param_1);
    if (cVar5 == '\0') {
      FUN_00e4d288(param_1[-3],param_2,param_3 + 1,param_4);
      return;
    }
    return;
  }
  if ((bVar23 < 0x18) && (bVar23 != 5)) goto LAB_00e4d364;
  uVar8 = (uint)param_2[1];
  local_38 = uVar8;
  if (uVar8 < 0x41) {
    local_40 = (undefined8 *******)*param_2;
  }
  else {
    FUN_00fd8bd8(&local_40,param_2);
  }
  local_28 = (uint)param_2[3];
  if (local_28 < 0x41) {
    local_30 = (undefined8 *******)param_2[2];
  }
  else {
    FUN_00fd8bd8(&local_30,puVar1);
  }
  if (*(byte *)(param_1 + 2) < 0x18) {
    uVar7 = (uint)*(ushort *)((long)param_1 + 0x12);
  }
  else {
    uVar7 = *(byte *)(param_1 + 2) - 0x18;
  }
  switch(uVar7) {
  case 5:
  case 0x37:
    if ((*(char *)(param_4 + 0xb) != '\0') && (lVar15 = FUN_00bbd0b8(param_1,4), lVar15 != 0)) {
      FUN_00e420b8(lVar15,param_2);
    }
    uVar16 = FUN_00e44710(param_1);
    lVar15 = FUN_00ed166c(uVar16 & 0xfffffffffffffff8);
    if (lVar15 != 0) {
      FUN_00e4d288(lVar15,&local_40,param_3 + 1,param_4);
      if ((uint)param_2[1] < 0x41) {
        *param_2 = *param_2 | (ulong)local_40;
      }
      else {
        FUN_00fd9360(param_2,&local_40);
      }
      if ((uint)param_2[3] < 0x41) {
        param_2[2] = (ulong)local_30 | param_2[2];
      }
      else {
        FUN_00fd9360(puVar1,&local_30);
      }
    }
    cVar5 = FUN_00754138(param_1);
    if (cVar5 == '\0') goto switchD_00e4d888_caseD_6;
    lVar15 = param_1[-3];
    if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) {
LAB_00e4de48:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xe4de54);
      (*pcVar3)();
    }
    uVar7 = *(uint *)(lVar15 + 0x24);
    if (uVar7 == 0x20) {
      uVar13 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
      uVar8 = local_38;
      if (local_38 < 0x41) {
        iVar6 = __popcountdi2(local_40);
      }
      else {
        iVar6 = FUN_00fda1f4(&local_40);
      }
      iVar11 = 0x20;
      if (uVar8 - iVar6 != 0) {
        iVar11 = (int)LZCOUNT(uVar8 - iVar6);
      }
LAB_00e4db58:
      FUN_007c4868(param_2,0x20 - iVar11,(int)param_2[1]);
      break;
    }
    if (0x20 < uVar7) {
      if (uVar7 < 0x6f) {
        if (uVar7 < 0x6d) {
          if (uVar7 == 0x21) {
            uVar13 = FUN_00e40e70(param_1);
            FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
            if (local_28 < 0x41) {
              uVar9 = 0x40;
              if (local_30 != (undefined8 *******)0x0) {
                uVar16 = ((ulong)local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                         ((ulong)local_30 & 0x5555555555555555) << 1;
                uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
                uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
                uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
                uVar9 = (uint)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20);
              }
              uVar7 = local_28;
              if (uVar9 <= local_28) {
                uVar7 = uVar9;
              }
            }
            else {
              uVar7 = FUN_00fda110(&local_30);
            }
            goto LAB_00e4db10;
          }
        }
        else {
          uVar13 = FUN_00e40e10(param_1);
          local_20 = &local_80;
          cVar5 = FUN_00c15e98(&local_20,uVar13);
          if (cVar5 != '\0') {
            iVar6 = FUN_00fdb9d4(local_80,uVar8);
            lVar15 = param_1[-3];
            if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) goto LAB_00e4de48;
            iVar11 = uVar8 - iVar6;
            if (*(int *)(lVar15 + 0x24) != 0x6e) {
              iVar11 = iVar6;
            }
            FUN_00e42050(&local_20,param_2);
            uVar13 = FUN_00e40e70(param_1);
            FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
            uVar13 = FUN_00e40e40(param_1);
            FUN_00e4d288(uVar13,&local_20,param_3 + 1,param_4);
            FUN_007c45bc(&local_60,&local_40,iVar11);
            FUN_007c44f4(&local_70,&local_20,uVar8 - iVar11);
            FUN_007c4c5c(&local_50,&local_60,&local_70);
            FUN_007c43d0(param_2,&local_50);
            if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
              operator_delete__(local_50);
            }
            if ((0x40 < local_68) && (local_70 != (undefined8 *******)0x0)) {
              operator_delete__(local_70);
            }
            if ((0x40 < local_58) && (local_60 != (undefined8 *******)0x0)) {
              operator_delete__(local_60);
            }
            FUN_007c45bc(&local_60,&local_30,iVar11);
            FUN_007c44f4(&local_70,&local_10,uVar8 - iVar11);
            FUN_007c4c5c(&local_50,&local_60,&local_70);
            FUN_007c43d0(puVar1,&local_50);
            if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
              operator_delete__(local_50);
            }
            if ((0x40 < local_68) && (local_70 != (undefined8 *******)0x0)) {
              operator_delete__(local_70);
            }
            if ((0x40 < local_58) && (local_60 != (undefined8 *******)0x0)) {
              operator_delete__(local_60);
            }
            FUN_007a2304(&local_20);
            break;
          }
        }
      }
      else if (uVar7 == 0x1b1b) {
        FUN_007c4868(param_2,0x20,(int)param_2[1]);
        break;
      }
      goto switchD_00e4d888_caseD_6;
    }
    if (uVar7 == 6) {
      uVar13 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
      FUN_00fe1740(&local_20,&local_40);
      if ((uint)param_2[1] < 0x41) {
        *param_2 = *param_2 | (ulong)local_20;
      }
      else {
        FUN_00fd9360(param_2,&local_20);
      }
      if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
        operator_delete__(local_20);
      }
      FUN_00fe1740(&local_20,&local_30);
      if ((uint)param_2[3] < 0x41) goto LAB_00e4da24;
LAB_00e4dad8:
      FUN_00fd9360(puVar1,&local_20);
    }
    else {
      if (uVar7 == 0x1f) {
        uVar13 = FUN_00e40e70(param_1);
        FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
        uVar7 = FUN_007c48c8(&local_30);
LAB_00e4db10:
        lVar19 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3];
        FUN_00f0e9b0(param_1);
        lVar15 = FUN_00e956f8();
        if (lVar19 == lVar15) {
          if (uVar8 - 1 < uVar7) {
            uVar7 = uVar8 - 1;
          }
        }
        iVar11 = 0x20;
        if (uVar7 != 0) {
          iVar11 = (int)LZCOUNT(uVar7);
        }
        goto LAB_00e4db58;
      }
      if (uVar7 != 5) goto switchD_00e4d888_caseD_6;
      uVar13 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
      FUN_00fe09f8(&local_20,&local_40);
      if ((uint)param_2[1] < 0x41) {
        *param_2 = *param_2 | (ulong)local_20;
      }
      else {
        FUN_00fd9360(param_2,&local_20);
      }
      if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
        operator_delete__(local_20);
      }
      FUN_00fe09f8(&local_20,&local_30);
      if (0x40 < (uint)param_2[3]) goto LAB_00e4dad8;
LAB_00e4da24:
      param_2[2] = (ulong)local_20 | param_2[2];
    }
    pppppppuVar17 = local_20;
    uVar8 = (uint)local_18;
    goto joined_r0x00e4f4cc;
  default:
switchD_00e4d888_caseD_6:
    break;
  case 0xc:
    bVar23 = 0;
    if (*(char *)(param_4 + 0xb) != '\0') {
      bVar23 = *(byte *)((long)param_1 + 0x11) >> 2 & 1;
    }
    uVar13 = FUN_00e40e70(param_1);
    uVar18 = FUN_00e40e40(param_1);
    FUN_00e537fc(1,uVar13,uVar18,bVar23,param_2,&local_40,param_3,param_4);
    break;
  case 0xe:
    bVar23 = 0;
    if (*(char *)(param_4 + 0xb) != '\0') {
      bVar23 = *(byte *)((long)param_1 + 0x11) >> 2 & 1;
    }
    uVar13 = FUN_00e40e70(param_1);
    uVar18 = FUN_00e40e40(param_1);
    FUN_00e537fc(0,uVar13,uVar18,bVar23,param_2,&local_40,param_3,param_4);
    break;
  case 0x10:
    bVar23 = 0;
    if (*(char *)(param_4 + 0xb) != '\0') {
      bVar23 = *(byte *)((long)param_1 + 0x11) >> 2 & 1;
    }
    uVar13 = FUN_00e40e70(param_1);
    uVar18 = FUN_00e40e40(param_1);
    FUN_00e53964(uVar13,uVar18,bVar23,param_2,&local_40,param_3,param_4);
    break;
  case 0x12:
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    uVar7 = FUN_007c48fc(&local_40);
    FUN_0071b420(&local_40);
    FUN_0071b420(&local_30);
    uVar13 = FUN_00e40e40(param_1);
    FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    uVar9 = FUN_007c48c8(&local_30);
    if ((uVar8 != uVar9) && (uVar7 = ((uVar8 - 1) + uVar7) - uVar9, uVar8 < uVar7)) {
      uVar7 = uVar8;
    }
LAB_00e4df54:
    FUN_007c4868(param_2,(int)param_2[1] - uVar7);
    break;
  case 0x15:
    lVar15 = FUN_00e40e40(param_1);
    if (*(char *)(lVar15 + 0x10) != '\r') {
LAB_00e4deec:
      uVar13 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
      uVar13 = FUN_00e40e40(param_1);
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
      uVar8 = FUN_007c48fc(param_2);
      uVar7 = FUN_007c48fc(&local_40);
      if (uVar7 < uVar8) {
        uVar7 = uVar8;
      }
      FUN_0071b420(param_2);
      FUN_0071b420(puVar1);
      goto LAB_00e4df54;
    }
    cVar5 = FUN_007c3f70(lVar15 + 0x18);
    if (cVar5 == '\0') goto LAB_00e4deec;
    local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,*(uint *)(lVar15 + 0x20));
    if (*(uint *)(lVar15 + 0x20) < 0x41) {
      local_20 = *(undefined8 ********)(lVar15 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_20,lVar15 + 0x18);
    }
    FUN_00fd91b4(&local_20,1);
    local_58 = (uint)local_18;
    local_60 = local_20;
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    local_48 = local_58;
    if (local_58 < 0x41) {
      local_50 = local_60;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_60);
    }
    FUN_007c4ae8(&local_20,&local_50);
    if ((uint)param_2[1] < 0x41) {
      *param_2 = *param_2 | (ulong)local_20;
    }
    else {
      FUN_00fd9360(param_2,&local_20);
    }
    if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
      operator_delete__(local_50);
    }
    if ((uint)param_2[3] < 0x41) {
      param_2[2] = (ulong)local_60 & param_2[2];
    }
    else {
      FUN_00fd925c(puVar1,&local_60);
    }
    pppppppuVar17 = local_60;
    if (local_58 < 0x41) goto switchD_00e4d888_caseD_6;
joined_r0x00e4e264:
    if (pppppppuVar17 == (undefined8 *******)0x0) break;
    goto LAB_00e4da48;
  case 0x16:
    lVar15 = FUN_00e40e40(param_1);
    if (*(char *)(lVar15 + 0x10) == '\r') {
      lVar19 = lVar15 + 0x18;
      uVar8 = *(uint *)(lVar15 + 0x20);
      cVar5 = FUN_007c4658(lVar19,uVar8 - 1);
      if (cVar5 == '\0') {
        local_68 = uVar8;
        if (uVar8 < 0x41) {
          local_70 = *(undefined8 ********)(lVar15 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_70,lVar19);
        }
      }
      else {
        local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,uVar8);
        if (uVar8 < 0x41) {
          local_20 = *(undefined8 ********)(lVar15 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_20,lVar19);
        }
        if ((uint)local_18 < 0x41) {
          local_20 = (undefined8 *******)~(ulong)local_20;
          FUN_00620e88(&local_20);
        }
        else {
          FUN_00fd9788(&local_20);
        }
        FUN_00fd8e14(&local_20);
        local_68 = (uint)local_18;
        local_70 = local_20;
      }
      cVar5 = FUN_007c3f70(&local_70);
      if (cVar5 != '\0') {
        local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_68);
        if (local_68 < 0x41) {
          local_20 = local_70;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_70);
        }
        FUN_00fd91b4(&local_20,1);
        local_58 = (uint)local_18;
        local_60 = local_20;
        uVar13 = FUN_00e40e70(param_1);
        FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
        local_48 = local_38;
        if (local_38 < 0x41) {
          local_50 = local_40;
        }
        else {
          FUN_00fd8bd8(&local_50,&local_40);
        }
        FUN_007c4b68(&local_20,&local_50,&local_60);
        FUN_007c43d0(param_2,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
          operator_delete__(local_50);
        }
        local_48 = local_28;
        if (local_28 < 0x41) {
          local_50 = local_30;
        }
        else {
          FUN_00fd8bd8(&local_50,&local_30);
        }
        FUN_007c4b68(&local_20,&local_50,&local_60);
        FUN_007c43d0(puVar1,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
          operator_delete__(local_50);
        }
        cVar5 = FUN_007c4658(&local_40,local_38 - 1);
        if ((cVar5 != '\0') || (cVar5 = FUN_0084707c(&local_60,&local_40), cVar5 != '\0')) {
          local_48 = local_58;
          if (local_58 < 0x41) {
            local_50 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_60);
          }
          FUN_007c4ae8(&local_20,&local_50);
          if ((uint)param_2[1] < 0x41) {
            *param_2 = *param_2 | (ulong)local_20;
          }
          else {
            FUN_00fd9360(param_2,&local_20);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
            operator_delete__(local_50);
          }
        }
        cVar5 = FUN_007c4658(&local_30,local_28 - 1);
        if ((cVar5 != '\0') && (cVar5 = FUN_007c47ac(&local_60,&local_30), cVar5 != '\0')) {
          local_48 = local_58;
          if (local_58 < 0x41) {
            local_50 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_60);
          }
          FUN_007c4ae8(&local_20,&local_50);
          if ((uint)param_2[3] < 0x41) {
            param_2[2] = (ulong)local_20 | param_2[2];
          }
          else {
            FUN_00fd9360(puVar1,&local_20);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
            operator_delete__(local_50);
          }
        }
        if ((0x40 < local_58) && (local_60 != (undefined8 *******)0x0)) {
          operator_delete__(local_60);
        }
        pppppppuVar17 = local_70;
        if (0x40 < local_68) goto joined_r0x00e4e264;
        break;
      }
      if ((0x40 < local_68) && (local_70 != (undefined8 *******)0x0)) {
        operator_delete__(local_70);
      }
    }
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    cVar5 = FUN_007c4658(&local_40,local_38 - 1);
    if (cVar5 != '\0') {
      FUN_00e41f38(param_2);
    }
    break;
  case 0x18:
    bVar23 = 0;
    if (*(char *)(param_4 + 0xb) != '\0') {
      bVar23 = *(byte *)((long)param_1 + 0x11) >> 2 & 1;
    }
    local_50 = (undefined8 *******)CONCAT71(local_50._1_7_,bVar23);
    local_20 = (undefined8 *******)CONCAT71(local_20._1_7_,bVar23);
    FUN_00e531e0(param_1,param_2,&local_40,param_3,param_4,FUN_00e4138c,&local_50,bVar23,
                 FUN_00e41260,&local_20);
    break;
  case 0x19:
    pcVar3 = FUN_00e410a0;
    goto LAB_00e4f1d4;
  case 0x1a:
    pcVar3 = FUN_00e40f30;
LAB_00e4f1d4:
    FUN_00e531e0(param_1,param_2,&local_40,param_3,param_4,pcVar3,&local_50);
    break;
  case 0x1b:
    iVar6 = param_3 + 1;
    uVar13 = FUN_00e40e40(param_1);
    FUN_00e4d288(uVar13,param_2,iVar6,param_4);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_40,iVar6,param_4);
    if ((uint)param_2[3] < 0x41) {
      param_2[2] = (ulong)local_30 & param_2[2];
    }
    else {
      FUN_00fd925c(puVar1,&local_30);
    }
    if ((uint)param_2[1] < 0x41) {
      *param_2 = *param_2 | (ulong)local_40;
    }
    else {
      FUN_00fd9360(param_2,&local_40);
    }
    local_60 = (undefined8 *******)0x0;
    local_50 = (undefined8 *******)0x0;
    cVar5 = FUN_007c4658(param_2,0);
    if ((cVar5 == '\0') && (cVar5 = FUN_007c4658(puVar1,0), cVar5 == '\0')) {
      local_20 = &local_60;
      local_10 = &local_50;
      local_18 = local_20;
      cVar5 = FUN_00e44f54(&local_20,param_1);
      if (cVar5 != '\0') {
        FUN_0071b420(&local_40);
        FUN_0071b420(&local_30);
        FUN_00e4d288(local_50,&local_40,iVar6,param_4);
        iVar6 = FUN_007c49b8(&local_30);
        if (iVar6 != 0) {
          if ((uint)param_2[1] < 0x41) {
            *param_2 = *param_2 | 1;
          }
          else {
            *(ulong *)*param_2 = *(ulong *)*param_2 | 1;
          }
        }
      }
    }
    break;
  case 0x1c:
    uVar13 = FUN_00e40e40(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    if ((uint)param_2[1] < 0x41) {
      *param_2 = *param_2 & (ulong)local_40;
    }
    else {
      FUN_00fd925c(param_2,&local_40);
    }
    if ((uint)param_2[3] < 0x41) {
      param_2[2] = (ulong)local_30 | param_2[2];
    }
    else {
      FUN_00fd9360(puVar1,&local_30);
    }
    break;
  case 0x1d:
    uVar13 = FUN_00e40e40(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    local_48 = (uint)param_2[1];
    if (local_48 < 0x41) {
      local_50 = (undefined8 *******)*param_2;
    }
    else {
      FUN_00fd8bd8(&local_50,param_2);
    }
    FUN_007c4b68(&local_20,&local_50,&local_40);
    local_68 = (uint)param_2[3];
    if (local_68 < 0x41) {
      local_70 = (undefined8 *******)param_2[2];
    }
    else {
      FUN_00fd8bd8(&local_70,puVar1);
    }
    FUN_007c4b68(&local_60,&local_70,&local_30);
    if (local_58 < 0x41) {
      local_60 = (undefined8 *******)((ulong)local_60 | (ulong)local_20);
    }
    else {
      FUN_00fd9360(&local_60,&local_20);
    }
    local_88 = local_58;
    local_90 = local_60;
    if ((0x40 < local_68) && (local_70 != (undefined8 *******)0x0)) {
      operator_delete__(local_70);
    }
    if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
      operator_delete__(local_50);
    }
    local_58 = (uint)param_2[1];
    if (local_58 < 0x41) {
      local_60 = (undefined8 *******)*param_2;
    }
    else {
      FUN_00fd8bd8(&local_60,param_2);
    }
    FUN_007c4b68(&local_50,&local_60,&local_30);
    local_78 = (uint)param_2[3];
    if (local_78 < 0x41) {
      local_80 = (undefined8 ******)param_2[2];
    }
    else {
      FUN_00fd8bd8(&local_80,puVar1);
    }
    FUN_007c4b68(&local_70,&local_80,&local_40);
    if (local_68 < 0x41) {
      local_70 = (undefined8 *******)((ulong)local_70 | (ulong)local_50);
    }
    else {
      FUN_00fd9360(&local_70,&local_50);
    }
    local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_68);
    local_20 = local_70;
    local_68 = 0;
    FUN_007c43d0(puVar1,&local_20);
    if ((0x40 < (uint)local_18) && (local_20 != (undefined8 *******)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_68) && (local_70 != (undefined8 *******)0x0)) {
      operator_delete__(local_70);
    }
    if ((0x40 < local_78) && (local_80 != (undefined8 ******)0x0)) {
      operator_delete__(local_80);
    }
    if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
      operator_delete__(local_50);
    }
    if ((0x40 < local_58) && (local_60 != (undefined8 *******)0x0)) {
      operator_delete__(local_60);
    }
    FUN_007c43d0(param_2,&local_90);
    pppppppuVar17 = local_90;
    uVar8 = local_88;
joined_r0x00e4f4cc:
    if ((0x40 < uVar8) && (pppppppuVar17 != (undefined8 *******)0x0)) {
LAB_00e4da48:
      operator_delete__(pppppppuVar17);
    }
    break;
  case 0x1e:
    uVar8 = (uint)(1 << (ulong)(*(ushort *)((long)param_1 + 0x12) & 0x1f)) >> 1;
    if ((uVar8 == 0) && (uVar8 = FUN_00ea1a00(*param_4,param_1[7]), uVar8 == 0))
    goto switchD_00e4d888_caseD_6;
    uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    FUN_007c4868(param_2,0,LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10));
    break;
  case 0x1f:
    if ((*(char *)(param_4 + 0xb) == '\0') || (lVar15 = FUN_00bbd0b8(param_1,4), lVar15 == 0))
    goto switchD_00e4d888_caseD_6;
    FUN_00e420b8(lVar15,param_2);
    break;
  case 0x21:
    FUN_007a22a4(&local_20,uVar8);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,&local_20,param_3 + 1,param_4);
    uVar8 = FUN_007c49b8(&local_20);
    local_c8 = FUN_00eff740(param_1);
    bVar23 = *(byte *)((long)param_1 + 0x17);
    if ((bVar23 >> 6 & 1) == 0) {
      uVar7 = *(uint *)((long)param_1 + 0x14);
      plVar14 = param_1 + ((ulong)uVar7 & 0xfffffff) * -3;
    }
    else {
      plVar14 = (long *)param_1[-1];
      uVar7 = *(uint *)((long)param_1 + 0x14);
    }
    local_b0 = uVar7 & 0xfffffff;
    local_c8 = local_c8 | 4;
    if ((uVar7 & 0xfffffff) != 1) {
      uVar7 = 2;
      do {
        plVar14 = plVar14 + 3;
        if ((bVar23 >> 6 & 1) == 0) {
          plVar21 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar21 = (long *)param_1[-1];
        }
        uVar16 = local_c8 >> 2 & 1;
        local_c8 = local_c8 & 0xfffffffffffffff8;
        plVar21 = (long *)plVar21[(ulong)(uVar7 - 1) * 3];
        if (uVar16 == 0) {
          if (local_c8 == 0) goto LAB_00e4eebc;
          cVar5 = FUN_00e8fdc0(plVar21);
          if (cVar5 == '\0') {
            if (*(char *)(*plVar21 + 8) == '\x10') {
              plVar21 = (long *)FUN_00e99134(plVar21);
            }
            if (*(uint *)(plVar21 + 4) < 0x41) {
              uVar16 = plVar21[3];
            }
            else {
              uVar16 = *(ulong *)plVar21[3];
            }
            lVar15 = FUN_00ea0920(*param_4,local_c8);
            uVar9 = 0x40;
            uVar16 = *(ulong *)(lVar15 + (uVar16 & 0xffffffff) * 8 + 0x10);
            if (uVar16 != 0) {
              uVar16 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
              uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
              uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
              uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
              uVar9 = (uint)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20);
            }
            if (uVar9 < uVar8) {
              uVar8 = uVar9;
            }
          }
LAB_00e4ed60:
          local_c8 = FUN_00f056cc(local_c8,*plVar14);
        }
        else {
          uVar20 = local_c8;
          if (local_c8 == 0) {
LAB_00e4eebc:
            uVar20 = FUN_00f056cc(0,*plVar14);
          }
          bVar23 = *(byte *)(uVar20 + 8);
          if ((((5 < (byte)(bVar23 - 1)) && ((bVar23 & 0xfd) != 9)) &&
              (uVar9 = (uint)bVar23, uVar9 != 0xf)) &&
             (((1 < uVar9 - 0xd && (uVar9 != 0x10)) ||
              (cVar5 = FUN_00f05638(uVar20,0), cVar5 == '\0')))) {
            uVar8 = 0;
            break;
          }
          uVar9 = FUN_00f04d88(*plVar21);
          uVar20 = FUN_0074a0f0(*param_4,uVar20);
          local_48 = uVar9;
          if (uVar9 < 0x41) {
            local_50 = (undefined8 *******)0x0;
          }
          else {
            FUN_00fd8a88(&local_50,0,0);
          }
          uVar13 = FUN_007c43d0(&local_10,&local_50);
          FUN_007c4338(&local_20,uVar13);
          if ((0x40 < local_48) && (local_50 != (undefined8 *******)0x0)) {
            operator_delete__(local_50);
          }
          iVar6 = 0x40;
          FUN_00e4d288(plVar21,&local_20,param_3 + 1,param_4);
          if (uVar20 != 0) {
            uVar20 = (uVar20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar20 & 0x5555555555555555) << 1;
            uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2;
            uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8;
            uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10;
            iVar6 = (int)LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
          }
          iVar11 = FUN_007c49b8(&local_20);
          if ((uint)(iVar11 + iVar6) < uVar8) {
            uVar8 = iVar11 + iVar6;
          }
          if (uVar16 == 0) goto LAB_00e4ed60;
          if (local_c8 == 0) {
            local_c8 = 0;
            goto LAB_00e4ed60;
          }
        }
        if ((*(char *)(local_c8 + 8) - 0xeU & 0xfd) == 0) {
          local_c8 = *(ulong *)(local_c8 + 0x18) | 4;
        }
        else if (*(char *)(local_c8 + 8) != '\r') {
          local_c8 = 0;
        }
        bVar4 = local_b0 == uVar7;
        uVar7 = uVar7 + 1;
        if (bVar4) break;
        bVar23 = *(byte *)((long)param_1 + 0x17);
      } while( true );
    }
    FUN_007c4868(param_2,0,uVar8);
    FUN_007a2304(&local_20);
    break;
  case 0x25:
  case 0x26:
  case 0x2e:
  case 0x2f:
    plVar14 = (long *)FUN_00e40e70(param_1);
    lVar15 = *plVar14;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    if (*(char *)(lVar15 + 8) == '\x0f') {
      uVar7 = FUN_00e9f634(*param_4);
    }
    else {
      uVar7 = FUN_005c7e10();
    }
    FUN_00e41f7c(&local_20,param_2,uVar7);
    FUN_007c43d0(param_2,&local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(&local_20);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    FUN_00e41f7c(&local_20,param_2,uVar8);
    FUN_007c43d0(param_2,&local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(&local_20);
    if (uVar8 <= uVar7) goto switchD_00e4d888_caseD_6;
    FUN_007c4868(param_2,uVar7,(int)param_2[1]);
    break;
  case 0x27:
    puVar22 = (undefined8 *)FUN_00e40e70(param_1);
    uVar10 = FUN_00f04d88(*puVar22);
    FUN_00fda330(&local_50,param_2,uVar10);
    FUN_00fda330(&local_60,puVar1,uVar10);
    local_20 = local_50;
    local_8 = local_58;
    local_10 = local_60;
    FUN_007c43d0(param_2,&local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(&local_20);
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    FUN_00fda408(&local_50,param_2,uVar8);
    FUN_00fda408(&local_60,puVar1,uVar8);
    local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,local_48);
    local_20 = local_50;
    local_8 = local_58;
    local_10 = local_60;
    FUN_007c43d0(param_2,&local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(&local_20);
    break;
  case 0x30:
    plVar14 = (long *)FUN_00e40e70(param_1);
    if (((*(byte *)(*plVar14 + 8) & 0xfb) != 0xb) || (*(char *)(*param_1 + 8) == '\x10'))
    goto switchD_00e4d888_caseD_6;
    FUN_00e4d288(plVar14,param_2,param_3 + 1,param_4);
    break;
  case 0x36:
    if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 2) {
      uVar7 = 0;
      while( true ) {
        lVar15 = FUN_00bd4268(param_1,uVar7);
        uVar13 = FUN_00bd4268(param_1,uVar7 ^ 1);
        bVar23 = *(byte *)(lVar15 + 0x10);
        if (0x17 < bVar23) break;
        if (bVar23 == 5) {
          uVar9 = (uint)*(ushort *)(lVar15 + 0x12);
          goto LAB_00e4f6f4;
        }
LAB_00e4f69c:
        if (uVar7 != 0) goto LAB_00e4ef08;
        uVar7 = 1;
      }
      uVar9 = bVar23 - 0x18;
LAB_00e4f6f4:
      if ((uVar9 & 0xfffffffd) == 0xc) {
        bVar4 = uVar9 == 0xe;
      }
      else {
        bVar4 = false;
        if ((1 < uVar9 - 0x1b) && (uVar9 != 0x10)) goto LAB_00e4f69c;
      }
      plVar21 = (long *)FUN_00e40e70(lVar15);
      plVar14 = (long *)FUN_00e40e40(lVar15);
      if (param_1 != plVar21) {
        if (param_1 != plVar14) goto LAB_00e4ef08;
        plVar14 = plVar21;
      }
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
      FUN_00e42050(&local_20,param_2);
      FUN_00e4d288(plVar14,&local_20,param_3 + 1,param_4);
      uVar12 = FUN_007c49b8(&local_40);
      uVar7 = FUN_007c49b8(&local_20);
      if (uVar12 < uVar7) {
        uVar7 = uVar12;
      }
      FUN_007c4868(param_2,0,uVar7);
      cVar5 = FUN_00e41b48(lVar15);
      if (((cVar5 != '\0') && (*(char *)(param_4 + 0xb) != '\0')) &&
         ((*(byte *)(lVar15 + 0x11) >> 2 & 1) != 0)) {
        if (uVar9 == 0xc) {
          cVar5 = FUN_007c4658(&local_40,local_38 - 1);
          if (cVar5 != '\0') {
            cVar5 = FUN_007c4658(&local_20,(uint)local_18 + -1);
            if (cVar5 != '\0') goto LAB_00e4f844;
          }
          cVar5 = FUN_007c4658(&local_30,local_28 - 1);
          if (cVar5 != '\0') {
            cVar5 = FUN_007c4658(&local_10,local_8 - 1);
joined_r0x00e4f92c:
            if (cVar5 != '\0') {
              FUN_00e41ef4(param_2);
            }
          }
        }
        else if ((param_1 != plVar21) || (!bVar4)) {
          if ((uVar9 == 0x10) && (cVar5 = FUN_007c4658(&local_40,local_38 - 1), cVar5 != '\0')) {
            cVar5 = FUN_007c4658(&local_20,(uint)local_18 + -1);
            if (cVar5 != '\0') goto LAB_00e4f844;
          }
        }
        else {
          cVar5 = FUN_007c4658(&local_40,local_38 - 1);
          if ((cVar5 == '\0') || (cVar5 = FUN_007c4658(&local_10,local_8 - 1), cVar5 == '\0')) {
            cVar5 = FUN_007c4658(&local_30,local_28 - 1);
            if (cVar5 != '\0') {
              cVar5 = FUN_007c4658(&local_20,(uint)local_18 + -1);
              goto joined_r0x00e4f92c;
            }
          }
          else {
LAB_00e4f844:
            FUN_00e41f38(param_2);
          }
        }
      }
      FUN_007a2304(&local_20);
    }
LAB_00e4ef08:
    if ((param_3 < 5) && ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) != 0)) {
      uVar16 = param_2[1];
      if ((uint)uVar16 < 0x41) {
        bVar4 = *param_2 == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(param_2);
        bVar4 = (uint)uVar16 == uVar7;
      }
      if (bVar4) {
        uVar16 = param_2[3];
        if ((uint)uVar16 < 0x41) {
          bVar4 = param_2[2] == 0;
        }
        else {
          uVar7 = FUN_00fd9f6c(puVar1);
          bVar4 = (uint)uVar16 == uVar7;
        }
        if ((bVar4) &&
           ((lVar15 = FUN_00ed10e8(param_1), lVar15 == 0 || (*(char *)(lVar15 + 0x10) != '\t')))) {
          FUN_007c47d0(param_2);
          FUN_007c47d0(puVar1);
          auVar24 = FUN_0094f5a4(param_1);
          for (puVar22 = auVar24._0_8_; auVar24._8_8_ != puVar22; puVar22 = puVar22 + 3) {
            plVar14 = (long *)*puVar22;
            if (param_1 != plVar14) {
              FUN_007a22a4(&local_20,uVar8);
              FUN_007c43d0(&local_40,&local_20);
              FUN_007c43d0(&local_30,&local_10);
              FUN_007a2304(&local_20);
              FUN_00e4d288(plVar14,&local_40,5,param_4);
              if ((uint)param_2[1] < 0x41) {
                *param_2 = *param_2 & (ulong)local_40;
              }
              else {
                FUN_00fd925c(param_2,&local_40);
              }
              if ((uint)param_2[3] < 0x41) {
                *puVar1 = (ulong)local_30 & *puVar1;
              }
              else {
                FUN_00fd925c(puVar1,&local_30);
              }
              uVar16 = param_2[1];
              if ((uint)uVar16 < 0x41) {
                bVar4 = *param_2 == 0;
              }
              else {
                uVar7 = FUN_00fd9f6c(param_2);
                bVar4 = (uint)uVar16 == uVar7;
              }
              if (bVar4) {
                uVar16 = param_2[3];
                if ((uint)uVar16 < 0x41) {
                  bVar4 = *puVar1 == 0;
                }
                else {
                  uVar7 = FUN_00fd9f6c(puVar1);
                  bVar4 = (uint)uVar16 == uVar7;
                }
                if (bVar4) break;
              }
            }
          }
        }
      }
    }
    break;
  case 0x38:
    local_60 = (undefined8 *******)0x0;
    local_50 = (undefined8 *******)0x0;
    auVar25 = FUN_00e481c8(param_1,&local_60,&local_50,0,0);
    pppppppuVar2 = local_50;
    pppppppuVar17 = local_60;
    local_20 = auVar25._0_8_;
    iVar6 = auVar25._0_4_;
    local_18 = (undefined8 *******)CONCAT44(local_18._4_4_,auVar25._8_4_);
    if ((iVar6 - 7U < 2) || (iVar6 == 0)) {
      uVar13 = FUN_00e40e10(param_1);
      FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
      uVar13 = FUN_00e40e40(param_1);
      FUN_00e4d288(uVar13,&local_40,param_3 + 1,param_4);
    }
    else {
      FUN_00e4d288(local_50,param_2,param_3 + 1,param_4);
      FUN_00e4d288(pppppppuVar17,&local_40,param_3 + 1,param_4);
    }
    if (iVar6 == 3) {
      cVar5 = FUN_007c4658(puVar1,(int)param_2[3] + -1);
      if (cVar5 != '\0') {
        cVar5 = FUN_007c4658(&local_30,local_28 - 1);
        if (cVar5 != '\0') {
          uVar7 = 0;
          uVar9 = FUN_007c48fc(puVar1);
          uVar8 = FUN_007c48fc(&local_30);
          if (uVar8 < uVar9) {
            uVar8 = uVar9;
          }
          goto LAB_00e4e70c;
        }
      }
      cVar5 = FUN_007c4658(param_2,(int)param_2[1] + -1);
      if (cVar5 == '\0') {
        uVar8 = 0;
        uVar7 = FUN_007c4658(&local_40,local_38 - 1);
        uVar7 = uVar7 & 0xff;
      }
      else {
        uVar7 = 1;
        uVar8 = 0;
      }
    }
    else if (iVar6 == 1) {
      cVar5 = FUN_007c4658(param_2,(int)param_2[1] + -1);
      if ((cVar5 == '\0') || (cVar5 = FUN_007c4658(&local_40,local_38 - 1), cVar5 == '\0')) {
        cVar5 = FUN_007c4658(puVar1,(int)param_2[3] + -1);
        if (cVar5 == '\0') {
          uVar7 = 0;
          uVar8 = FUN_007c4658(&local_30,local_28 - 1);
          uVar8 = uVar8 & 0xff;
        }
        else {
          uVar7 = 0;
          uVar8 = 1;
        }
      }
      else {
LAB_00e4e79c:
        uVar8 = 0;
        uVar9 = FUN_007c48fc(param_2);
        uVar7 = FUN_007c48fc(&local_40);
        if (uVar7 < uVar9) {
          uVar7 = uVar9;
        }
      }
    }
    else if (iVar6 == 4) {
      uVar7 = 0;
      uVar9 = FUN_007c48fc(puVar1);
      uVar8 = FUN_007c48fc(&local_30);
      if (uVar8 < uVar9) {
        uVar8 = uVar9;
      }
    }
    else {
      if (iVar6 == 2) goto LAB_00e4e79c;
      if ((iVar6 == 7) && (*(char *)(param_4 + 0xb) != '\0')) {
        uVar8 = 0;
        uVar7 = FUN_00ecdef4(pppppppuVar2);
        uVar7 = uVar7 & 0xff;
      }
      else {
        uVar7 = 0;
        uVar8 = 0;
      }
    }
LAB_00e4e70c:
    if ((uint)param_2[3] < 0x41) {
      param_2[2] = (ulong)local_30 & param_2[2];
    }
    else {
      FUN_00fd925c(puVar1,&local_30);
    }
    if ((uint)param_2[1] < 0x41) {
      *param_2 = *param_2 & (ulong)local_40;
    }
    else {
      FUN_00fd925c(param_2,&local_40);
    }
    if (uVar8 != 0) {
      FUN_007c4868(puVar1,(int)param_2[3] - uVar8);
    }
    if (uVar7 != 0) goto LAB_00e4df54;
    break;
  case 0x3c:
    uVar13 = FUN_00e40e70(param_1);
    FUN_00e4d288(uVar13,param_2,param_3 + 1,param_4);
    break;
  case 0x3f:
    lVar15 = FUN_00e40e70(param_1);
    cVar5 = FUN_00754138();
    if ((((lVar15 == 0) || (cVar5 == '\0')) || ((int)param_1[8] != 1)) || (*(int *)param_1[7] != 0))
    goto switchD_00e4d888_caseD_6;
    lVar19 = *(long *)(lVar15 + -0x18);
    if ((lVar19 == 0) || (*(char *)(lVar19 + 0x10) != '\0')) goto LAB_00e4de48;
    uVar8 = *(uint *)(lVar19 + 0x24);
    if (uVar8 == 0xcd) {
LAB_00e4eac0:
      uVar8 = *(uint *)(lVar15 + 0x14);
      uVar13 = 0;
    }
    else {
      if (uVar8 < 0xce) {
        if (uVar8 != 0xc1) {
          if (uVar8 != 200) goto switchD_00e4d888_caseD_6;
          goto LAB_00e4ea80;
        }
      }
      else {
        if (uVar8 == 0xda) {
LAB_00e4ea80:
          puVar22 = (undefined8 *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
          FUN_00e53964(*puVar22,puVar22[3],0,param_2,&local_40,param_3,param_4);
          break;
        }
        if (uVar8 == 0xdc) goto LAB_00e4eac0;
        if (uVar8 != 0xd9) goto switchD_00e4d888_caseD_6;
      }
      uVar8 = *(uint *)(lVar15 + 0x14);
      uVar13 = 1;
    }
    puVar22 = (undefined8 *)(lVar15 + ((ulong)uVar8 & 0xfffffff) * -0x18);
    FUN_00e537fc(uVar13,*puVar22,puVar22[3],0,param_2,&local_40,param_3,param_4);
  }
  FUN_007a2304(&local_40);
LAB_00e4d364:
  if ((*(char *)(*param_1 + 8) == '\x0f') && (uVar8 = FUN_00f0e5ec(param_1,*param_4), uVar8 != 0)) {
    uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    FUN_007c4868(param_2,0,LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10));
  }
  FUN_00e4add0(param_1,param_2,param_3,param_4);
  return;
}

