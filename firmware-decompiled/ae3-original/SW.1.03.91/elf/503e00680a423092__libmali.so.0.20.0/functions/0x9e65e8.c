// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_009e65e8
// address: 0x9e65e8
// body: available
// range: 0x9e65e8-0x9e73ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_009e65e8(undefined8 *param_1,int param_2,long param_3,undefined8 *param_4,uint param_5,
                 uint param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long *plVar15;
  uint *puVar16;
  ulong unaff_x28;
  uint local_84;
  long local_80;
  uint *local_78;
  uint local_70;
  undefined4 local_6c;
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
  
  local_78 = local_68;
  local_70 = 0;
  local_6c = 2;
  switch(param_2) {
  case 7:
    uVar10 = 0x73;
    break;
  case 8:
    uVar10 = 0xbd;
    break;
  default:
    iVar5 = param_7;
    if (*(char *)(param_3 + 8) == '\x10') {
      uVar2 = (uint)*(undefined8 *)(param_3 + 0x20);
      if (param_7 == -1) {
        if ((int)uVar2 < 1) {
          if (uVar2 == 0) {
            uVar2 = 1;
          }
          iVar5 = 0;
          goto LAB_009e6e54;
        }
        uVar6 = 0;
        iVar5 = 0;
        cVar1 = '\x10';
        while( true ) {
          lVar12 = param_3;
          if (cVar1 == '\x10') {
            lVar12 = **(long **)(param_3 + 0x10);
          }
          iVar3 = FUN_00b2e5a4(param_1[2],*param_1,lVar12);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + iVar3;
          if (uVar2 == uVar6) break;
          cVar1 = *(char *)(param_3 + 8);
        }
        uVar2 = (uint)*(undefined8 *)(param_3 + 0x20);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        if (*(char *)(param_3 + 8) == '\x10') goto LAB_009e6e54;
        local_24 = 4;
        local_30 = local_20;
        local_28 = 0;
        if (param_5 == 0) {
          local_84 = 1;
          if (uVar2 == 1) goto LAB_009e6720;
          goto LAB_009e6e90;
        }
        goto LAB_009e6f5c;
      }
      if (uVar2 == 0) {
        uVar2 = 1;
      }
LAB_009e6e54:
      local_30 = local_20;
      param_3 = **(long **)(param_3 + 0x10);
      local_28 = 0;
      local_24 = 4;
      if (param_5 != 0) goto LAB_009e667c;
      local_84 = 1;
      if (uVar2 == 1) goto LAB_009e6720;
LAB_009e6e90:
      iVar3 = FUN_009e65e8(param_1,param_2,param_3,local_30,local_28,param_6,0xffffffff);
      local_84 = iVar5 + iVar3 * uVar2;
    }
    else {
      local_24 = 4;
      local_30 = local_20;
      uVar2 = 1;
      local_28 = 0;
      local_84 = 1;
      if (param_5 == 0) goto LAB_009e6720;
LAB_009e667c:
      local_30 = local_20;
      local_24 = 4;
      local_28 = 0;
      if (param_7 == -1) {
LAB_009e6f5c:
        local_24 = 4;
        local_28 = 0;
        uVar6 = 0;
        local_30 = local_20;
        do {
          puVar16 = (uint *)param_4[uVar6];
          local_48 = puVar16;
          if ((char)puVar16[2] == '\x10') {
            iVar3 = FUN_009de7b8(param_1,puVar16);
            iVar5 = iVar5 + iVar3;
            if (uVar2 < (uint)*(undefined8 *)(puVar16 + 8)) {
              uVar2 = (uint)*(undefined8 *)(puVar16 + 8);
            }
            if ((char)puVar16[2] == '\x10') {
              local_48 = (uint *)**(undefined8 **)(puVar16 + 4);
            }
            else {
              local_48 = puVar16;
            }
          }
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,local_20,0,8);
          }
          uVar6 = uVar6 + 1;
          *(uint **)(local_30 + (ulong)local_28 * 8) = local_48;
          local_28 = local_28 + 1;
        } while (param_5 != uVar6);
      }
      else {
        uVar6 = 0;
        do {
          local_48 = (uint *)param_4[uVar6];
          if ((char)local_48[2] == '\x10') {
            puVar16 = local_48 + 8;
            local_48 = (uint *)**(undefined8 **)(local_48 + 4);
            if (uVar2 < (uint)*(undefined8 *)puVar16) {
              uVar2 = (uint)*(undefined8 *)puVar16;
            }
          }
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,local_20,0,8);
          }
          uVar6 = uVar6 + 1;
          *(uint **)(local_30 + (ulong)local_28 * 8) = local_48;
          local_28 = local_28 + 1;
        } while (param_5 != uVar6);
      }
      local_84 = 1;
      if (uVar2 != 1) goto LAB_009e6e90;
    }
    if (local_30 != local_20) {
      free(local_30);
    }
    goto LAB_009e6720;
  case 0xd:
    uVar10 = 0x71;
    break;
  case 0x1e:
    uVar10 = 0xb5;
    break;
  case 0x20:
    local_84 = 4;
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0x90);
    FUN_005f7ce4(&local_78);
    goto LAB_009e676c;
  case 0x36:
    uVar10 = 0xbb;
    break;
  case 0x37:
    uVar10 = 0xbc;
    break;
  case 0x59:
    local_84 = FUN_009e5fa0(param_1,0xc,*param_4,0);
    goto LAB_009e6720;
  case 0x5a:
    local_84 = FUN_009e5fa0(param_1,0x1b,*param_4,0);
    goto LAB_009e6720;
  case 0x5b:
    local_84 = FUN_009e5fa0(param_1,0xd,*param_4,0);
    goto LAB_009e6720;
  case 0x5c:
  case 0x5d:
  case 0x61:
  case 0x62:
    param_4 = (undefined8 *)*param_4;
    if (*(char *)(param_4 + 1) == '\x10') {
      uVar8 = FUN_00f04f18(*param_4);
      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(param_4 + 4));
      uVar13 = 1;
    }
    else {
      uVar8 = FUN_00f04f18(*param_4);
      uVar13 = 1;
    }
    goto LAB_009e6d28;
  case 0x5e:
    local_84 = FUN_009e5fa0(param_1,0x11,*param_4,0);
    goto LAB_009e6720;
  case 0x5f:
    local_84 = FUN_009e5fa0(param_1,0x10,*param_4,0);
    goto LAB_009e6720;
  case 0x60:
    local_84 = FUN_009e5fa0(param_1,0x1c,*param_4,0);
    goto LAB_009e6720;
  case 99:
  case 100:
    param_4 = (undefined8 *)*param_4;
    if (*(char *)(param_4 + 1) == '\x10') {
      uVar8 = FUN_00f04f18(*param_4);
      uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(param_4 + 4));
    }
    else {
      uVar8 = FUN_00f04f18(*param_4);
    }
    uVar13 = 0;
LAB_009e6d28:
    local_84 = FUN_009e6288(param_1,param_4,uVar8,0,uVar13);
    goto LAB_009e6720;
  case 0x65:
    local_84 = FUN_009e5fa0(param_1,0x1d,*param_4,0);
    goto LAB_009e6720;
  case 0x67:
    uVar10 = 0xb1;
    break;
  case 0x68:
    local_68[0] = 0xc2;
    goto LAB_009e6c14;
  case 0x6a:
  case 0x6b:
    uVar10 = 0x6f;
    break;
  case 0x7c:
  case 0x7d:
  case 0xc3:
    return 0;
  case 0x82:
    uVar10 = 0xb8;
    break;
  case 0x83:
    uVar10 = 0xba;
    break;
  case 0x84:
    uVar10 = 0xb9;
    break;
  case 0x89:
  case 0x8b:
    local_84 = 1;
    goto LAB_009e6720;
  case 0x8d:
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0xc4);
    local_70 = 1;
    local_68[0] = 0xc4;
    if ((param_6 >> 1 & 1) != 0) {
      uVar10 = 200;
      break;
    }
LAB_009e6b74:
    local_84 = 10;
    goto LAB_009e676c;
  case 0x95:
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0xc3);
    FUN_005f7ce4(&local_78,&local_30);
    if ((param_6 >> 1 & 1) == 0) goto LAB_009e6b74;
    local_84 = 10;
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,199);
    FUN_005f7ce4(&local_78,&local_30);
    goto LAB_009e676c;
  case 0x96:
    local_68[0] = 0xc0;
LAB_009e6c14:
    local_84 = 10;
    local_30 = (undefined1 *)CONCAT44(local_30._4_4_,local_68[0]);
    local_70 = 1;
    goto LAB_009e676c;
  case 0xb7:
    uVar10 = 0xb7;
    break;
  case 0xbe:
    uVar10 = 0xbf;
    break;
  case 0xbf:
    uVar10 = 0xc1;
    break;
  case 0xc6:
    uVar10 = 0xb4;
    break;
  case 0xca:
    uVar10 = 0xb2;
    break;
  case 0xd5:
    uVar10 = 0xbe;
  }
  local_84 = 10;
  local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar10);
  FUN_005f7ce4(&local_78);
LAB_009e676c:
  plVar15 = (long *)param_1[2];
  uVar7 = FUN_00b2e5a4(plVar15,*param_1,param_3);
  local_58 = 0;
  local_60 = local_50;
  puVar16 = local_78 + local_70;
  local_54 = 2;
  local_48 = local_38;
  local_40 = 0;
  local_3c = 2;
  uVar14 = uVar7 >> 0x20 & 0xff;
  if (local_78 == puVar16) {
    lVar12 = 0;
  }
  else {
    iVar5 = (int)uVar14;
    uVar2 = (uint)uVar7;
    puVar9 = local_78;
LAB_009e6844:
    do {
      uVar6 = *puVar9;
      if (iVar5 == 1) {
LAB_009e6864:
        if ((uVar6 < 0x113) && (iVar5 != 0)) {
          if (*(byte *)((long)plVar15 + (ulong)uVar6 + uVar14 * 0x113 + 0xa20) < 2) {
            if ((param_2 == 0x67) && ((iVar5 - 0x5aU & 0xff) < 0x1d || (iVar5 - 8U & 0xff) < 6)) {
              unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar14;
              if ((*(code **)(*plVar15 + 0x3e0) != (code *)&LAB_0071aa68) &&
                 (cVar1 = (**(code **)(*plVar15 + 0x3e0))(plVar15,unaff_x28,0), cVar1 != '\0')) {
                local_84 = 0;
                goto LAB_009e69e0;
              }
            }
            if (1 < uVar2) {
              local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2 * 2);
              if (local_54 <= local_58) {
                FUN_00ffe354(&local_60,local_50,0,4);
              }
              local_60[local_58] = (uint)local_30;
              local_58 = local_58 + 1;
              goto LAB_009e6838;
            }
            local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2);
            if (local_54 <= local_58) {
              FUN_00ffe354(&local_60,local_50,0,4);
            }
            puVar9 = puVar9 + 1;
            local_60[local_58] = (uint)local_30;
            local_58 = local_58 + 1;
            if (puVar16 == puVar9) break;
            goto LAB_009e6844;
          }
        }
        else {
LAB_009e691c:
          if (iVar5 == 0) goto LAB_009e6838;
        }
        if ((plVar15[(long)iVar5 + 0xe] != 0) &&
           ((0x112 < uVar6 ||
            (*(char *)((long)plVar15 + (ulong)uVar6 + uVar14 * 0x113 + 0xa20) != '\x02')))) {
          local_30 = (undefined1 *)CONCAT44(local_30._4_4_,uVar2 * 2);
          if (local_3c <= local_40) {
            FUN_00ffe354(&local_48,local_38,0,4);
          }
          local_48[local_40] = (uint)local_30;
          local_40 = local_40 + 1;
        }
      }
      else if (iVar5 != 0) {
        if (plVar15[(long)iVar5 + 0xe] != 0) goto LAB_009e6864;
        goto LAB_009e691c;
      }
LAB_009e6838:
      puVar9 = puVar9 + 1;
    } while (puVar16 != puVar9);
    lVar12 = (ulong)local_58 << 2;
  }
  puVar16 = (uint *)((long)local_60 + lVar12);
  if (puVar16 == local_60) {
LAB_009e6af4:
    puVar16 = local_48 + local_40;
    if (puVar16 != local_48) {
      puVar9 = local_48;
      puVar11 = local_48;
      while (puVar9 = puVar9 + 1, puVar16 != puVar9) {
        if (*puVar9 < *puVar11) {
          puVar11 = puVar9;
        }
      }
      if (puVar16 != puVar11) goto LAB_009e6910;
    }
    if (param_2 == 0x6b) {
      iVar5 = FUN_009e4884(param_1,0x11,param_3,0,0);
      iVar3 = FUN_009e4884(param_1,0xd,param_3,0,0);
      local_84 = iVar3 + iVar5;
    }
    else if (*(char *)(param_3 + 8) == '\x10') {
      uVar7 = *(ulong *)(param_3 + 0x20);
      if (param_7 == -1) {
        if ((int)uVar7 < 1) {
          iVar5 = 0;
        }
        else {
          iVar3 = 0;
          iVar5 = 0;
          cVar1 = '\x10';
          while( true ) {
            lVar12 = param_3;
            if (cVar1 == '\x10') {
              lVar12 = **(long **)(param_3 + 0x10);
            }
            iVar3 = iVar3 + 1;
            iVar4 = FUN_00b2e5a4(param_1[2],*param_1,lVar12);
            iVar5 = iVar5 + iVar4;
            if ((int)uVar7 == iVar3) break;
            cVar1 = *(char *)(param_3 + 8);
          }
          uVar7 = *(ulong *)(param_3 + 0x20);
        }
      }
      else {
        iVar5 = param_7;
      }
      local_28 = 0;
      uVar14 = uVar7 & 0xffffffff;
      iVar3 = (int)uVar7;
      local_30 = local_20;
      local_24 = 4;
      if (param_5 != 0) {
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
      }
      if (*(char *)(param_3 + 8) == '\x10') {
        param_3 = **(long **)(param_3 + 0x10);
      }
      iVar4 = FUN_009e65e8(param_1,param_2,param_3,local_30,local_28,param_6,0xffffffff);
      if (param_5 != 0) {
        if (param_7 == -1) {
          lVar12 = 0;
          do {
            if (*(char *)(*(long *)((long)param_4 + lVar12) + 8) == '\x10') {
              iVar3 = FUN_009de7b8(param_1);
              iVar5 = iVar5 + iVar3;
              uVar6 = (uint)*(undefined8 *)(*(long *)((long)param_4 + lVar12) + 0x20);
              uVar2 = (uint)uVar14;
              if ((uint)uVar14 < uVar6) {
                uVar2 = uVar6;
              }
              uVar14 = (ulong)uVar2;
            }
            iVar3 = (int)uVar14;
            lVar12 = lVar12 + 8;
          } while (lVar12 != ((ulong)(param_5 - 1) + 1) * 8);
        }
        else {
          lVar12 = 0;
          do {
            if (*(char *)(*(long *)((long)param_4 + lVar12) + 8) == '\x10') {
              uVar6 = (uint)*(undefined8 *)(*(long *)((long)param_4 + lVar12) + 0x20);
              uVar2 = (uint)uVar14;
              if ((uint)uVar14 < uVar6) {
                uVar2 = uVar6;
              }
              uVar14 = (ulong)uVar2;
            }
            iVar3 = (int)uVar14;
            lVar12 = lVar12 + 8;
          } while (lVar12 != ((ulong)(param_5 - 1) + 1) * 8);
        }
      }
      local_84 = iVar5 + iVar3 * iVar4;
      if (local_30 != local_20) {
        free(local_30);
      }
    }
  }
  else {
    puVar9 = local_60;
    puVar11 = local_60;
    while (puVar9 = puVar9 + 1, puVar16 != puVar9) {
      if (*puVar9 < *puVar11) {
        puVar11 = puVar9;
      }
    }
    if (puVar16 == puVar11) goto LAB_009e6af4;
LAB_009e6910:
    local_84 = *puVar11;
  }
LAB_009e69e0:
  if (local_48 != local_38) {
    free(local_48);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
LAB_009e6720:
  if (local_78 != local_68) {
    free(local_78);
  }
  return local_84;
}

