// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00720768
// address: 0x720768
// body: available
// range: 0x720768-0x721397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007210e8) */
/* WARNING: Removing unreachable block (ram,0x007208a0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00720768(undefined8 *param_1,int param_2,long param_3,undefined8 *param_4,uint param_5,
                 uint param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  uint *puVar14;
  ulong unaff_x28;
  uint local_84;
  long local_80;
  uint local_70;
  uint local_68 [2];
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50 [2];
  uint *local_48;
  uint local_40;
  uint local_3c;
  uint local_38 [2];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 local_20 [32];
  
  puVar14 = local_68;
  switch(param_2) {
  case 7:
    local_68[0] = 0x73;
    local_84 = 10;
    break;
  case 8:
    local_68[0] = 0xbd;
    local_84 = 10;
    break;
  default:
    if (*(char *)(param_3 + 8) == '\x10') {
      if (param_7 == -1) {
        param_7 = FUN_002113e0(param_1,param_3);
        uVar2 = (uint)*(undefined8 *)(param_3 + 0x20);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        if (*(char *)(param_3 + 8) == '\x10') goto LAB_00721008;
      }
      else {
        uVar2 = (uint)*(undefined8 *)(param_3 + 0x20);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
LAB_00721008:
        param_3 = **(long **)(param_3 + 0x10);
      }
      local_24 = 4;
      local_30 = local_20;
      local_28 = 0;
      if (param_5 != 0) goto LAB_007207f8;
      if (uVar2 == 1) {
        return 1;
      }
    }
    else {
      uVar2 = 1;
      if (param_5 == 0) {
        return 1;
      }
LAB_007207f8:
      local_24 = 4;
      local_28 = 0;
      uVar9 = 0;
      local_30 = local_20;
      do {
        local_48 = (uint *)param_4[uVar9];
        if ((char)local_48[2] == '\x10') {
          puVar14 = local_48 + 8;
          local_48 = (uint *)**(long **)(local_48 + 4);
          if (uVar2 < (uint)*(undefined8 *)puVar14) {
            uVar2 = (uint)*(undefined8 *)puVar14;
          }
        }
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,local_20,0,8);
        }
        uVar9 = uVar9 + 1;
        *(uint **)(local_30 + (ulong)local_28 * 8) = local_48;
        local_28 = local_28 + 1;
      } while (param_5 != uVar9);
      uVar9 = 1;
      if (uVar2 == 1) goto LAB_0072106c;
    }
    iVar3 = FUN_00721398(param_1,param_2,param_3,local_30,local_28,param_6,0xffffffff);
    uVar9 = param_7 + iVar3 * uVar2;
LAB_0072106c:
    if (local_30 == local_20) {
      return uVar9;
    }
    free(local_30);
    return uVar9;
  case 0xd:
    local_68[0] = 0x71;
    local_84 = 10;
    break;
  case 0x1e:
    local_68[0] = 0xb5;
    local_84 = 10;
    break;
  case 0x20:
    local_68[0] = 0x90;
    local_84 = 4;
    break;
  case 0x36:
    local_68[0] = 0xbb;
    local_84 = 10;
    break;
  case 0x37:
    local_68[0] = 0xbc;
    local_84 = 10;
    break;
  case 0x59:
    uVar2 = FUN_005cc1d0(param_1,0xc,*param_4,0);
    return uVar2;
  case 0x5a:
    uVar2 = FUN_005cc1d0(param_1,0x1b,*param_4,0);
    return uVar2;
  case 0x5b:
    uVar2 = FUN_005cc1d0(param_1,0xd,*param_4,0);
    return uVar2;
  case 0x5c:
  case 0x5d:
  case 0x61:
  case 0x62:
    param_4 = (undefined8 *)*param_4;
    if (*(char *)(param_4 + 1) == '\x10') {
      uVar6 = FUN_00f04f18(*param_4);
      uVar6 = FUN_00f08c08(uVar6,*(undefined4 *)(param_4 + 4));
      uVar10 = 1;
    }
    else {
      uVar6 = FUN_00f04f18(*param_4);
      uVar10 = 1;
    }
    goto LAB_00720ec8;
  case 0x5e:
    uVar2 = FUN_005cc1d0(param_1,0x11,*param_4,0);
    return uVar2;
  case 0x5f:
    uVar2 = FUN_005cc1d0(param_1,0x10,*param_4,0);
    return uVar2;
  case 0x60:
    uVar2 = FUN_005cc1d0(param_1,0x1c,*param_4,0);
    return uVar2;
  case 99:
  case 100:
    param_4 = (undefined8 *)*param_4;
    if (*(char *)(param_4 + 1) == '\x10') {
      uVar6 = FUN_00f04f18(*param_4);
      uVar6 = FUN_00f08c08(uVar6,*(undefined4 *)(param_4 + 4));
    }
    else {
      uVar6 = FUN_00f04f18(*param_4);
    }
    uVar10 = 0;
LAB_00720ec8:
    uVar2 = FUN_005cc428(param_1,param_4,uVar6,0,uVar10);
    return uVar2;
  case 0x65:
    uVar2 = FUN_005cc1d0(param_1,0x1d,*param_4,0);
    return uVar2;
  case 0x67:
    local_68[0] = 0xb1;
    local_84 = 10;
    break;
  case 0x68:
    local_68[0] = 0xc2;
    local_84 = 10;
    break;
  case 0x6a:
  case 0x6b:
    local_68[0] = 0x6f;
    local_84 = 10;
    break;
  case 0x7c:
  case 0x7d:
  case 0xc3:
    return 0;
  case 0x82:
    local_68[0] = 0xb8;
    local_84 = 10;
    break;
  case 0x83:
    local_68[0] = 0xba;
    local_84 = 10;
    break;
  case 0x84:
    local_68[0] = 0xb9;
    local_84 = 10;
    break;
  case 0x89:
  case 0x8b:
    return 1;
  case 0x8d:
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0xc4);
    local_68[0] = 0xc4;
    if ((param_6 >> 1 & 1) == 0) goto LAB_00720cec;
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,200);
LAB_00720dd4:
    local_84 = 10;
    local_68[1] = (uint)local_30;
    local_70 = 2;
    goto LAB_007208e4;
  case 0x95:
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0xc3);
    local_68[0] = 0xc3;
    if ((param_6 >> 1 & 1) != 0) {
      local_30 = (undefined1 *)CONCAT44(local_30._4_4_,199);
      goto LAB_00720dd4;
    }
LAB_00720cec:
    local_70 = 1;
    local_84 = 10;
    goto LAB_007208e4;
  case 0x96:
    local_68[0] = 0xc0;
    local_84 = 10;
    break;
  case 0xb7:
    local_68[0] = 0xb7;
    local_84 = 10;
    break;
  case 0xbe:
    local_68[0] = 0xbf;
    local_84 = 10;
    break;
  case 0xbf:
    local_68[0] = 0xc1;
    local_84 = 10;
    break;
  case 0xc6:
    local_68[0] = 0xb4;
    local_84 = 10;
    break;
  case 0xca:
    local_68[0] = 0xb2;
    local_84 = 10;
    break;
  case 0xd5:
    local_68[0] = 0xbe;
    local_84 = 10;
  }
  local_30 = (undefined1 *)CONCAT44(local_30._4_4_,local_68[0]);
  local_70 = 1;
LAB_007208e4:
  plVar13 = (long *)param_1[2];
  uVar5 = FUN_00b2e5a4(plVar13,*param_1,param_3);
  local_58 = 0;
  local_60 = local_50;
  puVar7 = puVar14 + local_70;
  local_54 = 2;
  local_48 = local_38;
  local_40 = 0;
  local_3c = 2;
  uVar11 = uVar5 >> 0x20 & 0xff;
  if (puVar14 == puVar7) {
    lVar12 = 0;
  }
  else {
    iVar3 = (int)uVar11;
    uVar2 = (uint)uVar5;
LAB_007209bc:
    do {
      uVar9 = *puVar14;
      if (iVar3 == 1) {
LAB_007209dc:
        if ((uVar9 < 0x113) && (iVar3 != 0)) {
          if (*(byte *)((long)plVar13 + (ulong)uVar9 + uVar11 * 0x113 + 0xa20) < 2) {
            if ((param_2 == 0x67) && ((iVar3 - 0x5aU & 0xff) < 0x1d || (iVar3 - 8U & 0xff) < 6)) {
              unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar11;
              if ((*(code **)(*plVar13 + 0x3e0) != (code *)&LAB_0071aa68) &&
                 (cVar1 = (**(code **)(*plVar13 + 0x3e0))(plVar13,unaff_x28,0), cVar1 != '\0')) {
                local_84 = 0;
                goto LAB_00720b58;
              }
            }
            if (1 < uVar2) {
              local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2 * 2);
              if (local_54 <= local_58) {
                FUN_00ffe354(&local_60,local_50,0,4);
              }
              local_60[local_58] = (uint)local_30;
              local_58 = local_58 + 1;
              goto LAB_007209b0;
            }
            local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2);
            if (local_54 <= local_58) {
              FUN_00ffe354(&local_60,local_50,0,4);
            }
            puVar14 = puVar14 + 1;
            local_60[local_58] = (uint)local_30;
            local_58 = local_58 + 1;
            if (puVar7 == puVar14) break;
            goto LAB_007209bc;
          }
        }
        else {
LAB_00720a94:
          if (iVar3 == 0) goto LAB_007209b0;
        }
        if ((plVar13[(long)iVar3 + 0xe] != 0) &&
           ((0x112 < uVar9 ||
            (*(char *)((long)plVar13 + (ulong)uVar9 + uVar11 * 0x113 + 0xa20) != '\x02')))) {
          local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2 * 2);
          if (local_3c <= local_40) {
            FUN_00ffe354(&local_48,local_38,0,4);
          }
          local_48[local_40] = (uint)local_30;
          local_40 = local_40 + 1;
        }
      }
      else if (iVar3 != 0) {
        if (plVar13[(long)iVar3 + 0xe] != 0) goto LAB_007209dc;
        goto LAB_00720a94;
      }
LAB_007209b0:
      puVar14 = puVar14 + 1;
    } while (puVar7 != puVar14);
    lVar12 = (ulong)local_58 << 2;
  }
  puVar14 = (uint *)((long)local_60 + lVar12);
  if (puVar14 == local_60) {
LAB_00720c6c:
    puVar14 = local_48 + local_40;
    if (local_48 != puVar14) {
      puVar7 = local_48;
      puVar8 = local_48;
      while (puVar7 = puVar7 + 1, puVar14 != puVar7) {
        if (*puVar7 < *puVar8) {
          puVar8 = puVar7;
        }
      }
      if (puVar14 != puVar8) goto LAB_00720a88;
    }
    if (param_2 == 0x6b) {
      iVar3 = FUN_00720010(param_1,0x11,param_3);
      iVar4 = FUN_00720010(param_1,0xd,param_3);
      local_84 = iVar4 + iVar3;
    }
    else if (*(char *)(param_3 + 8) == '\x10') {
      if (param_7 == -1) {
        param_7 = FUN_002113e0(param_1,param_3);
      }
      local_28 = 0;
      local_30 = local_20;
      local_24 = 4;
      uVar2 = *(uint *)(param_3 + 0x20);
      if (param_5 == 0) {
        if (*(char *)(param_3 + 8) == '\x10') {
          iVar3 = FUN_00721398(param_1,param_2,**(undefined8 **)(param_3 + 0x10),local_20,0,param_6,
                               0xffffffff);
        }
        else {
          iVar3 = FUN_00721398(param_1,param_2,param_3,local_20,0,param_6,0xffffffff);
        }
      }
      else {
        lVar12 = 0;
        do {
          local_80 = *(long *)((long)param_4 + lVar12);
          if (*(char *)(local_80 + 8) == '\x10') {
            local_80 = **(long **)(local_80 + 0x10);
          }
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,local_20,0,8);
          }
          lVar12 = lVar12 + 8;
          *(long *)(local_30 + (ulong)local_28 * 8) = local_80;
          local_28 = local_28 + 1;
        } while (lVar12 != ((ulong)(param_5 - 1) + 1) * 8);
        if (*(char *)(param_3 + 8) == '\x10') {
          iVar3 = FUN_00721398(param_1,param_2,**(undefined8 **)(param_3 + 0x10),local_30,local_28,
                               param_6,0xffffffff);
        }
        else {
          iVar3 = FUN_00721398(param_1,param_2,param_3,local_30,local_28,param_6,0xffffffff);
        }
        lVar12 = 0;
        do {
          if (*(char *)(*(long *)((long)param_4 + lVar12) + 8) == '\x10') {
            uVar9 = (uint)*(undefined8 *)(*(long *)((long)param_4 + lVar12) + 0x20);
            if (uVar2 < uVar9) {
              uVar2 = uVar9;
            }
          }
          lVar12 = lVar12 + 8;
        } while (lVar12 != ((ulong)(param_5 - 1) + 1) * 8);
      }
      local_84 = param_7 + uVar2 * iVar3;
      if (local_30 != local_20) {
        free(local_30);
      }
    }
  }
  else {
    puVar7 = local_60;
    puVar8 = local_60;
    while (puVar7 = puVar7 + 1, puVar14 != puVar7) {
      if (*puVar7 < *puVar8) {
        puVar8 = puVar7;
      }
    }
    if (puVar14 == puVar8) goto LAB_00720c6c;
LAB_00720a88:
    local_84 = *puVar8;
  }
LAB_00720b58:
  if (local_48 != local_38) {
    free(local_48);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  return local_84;
}

