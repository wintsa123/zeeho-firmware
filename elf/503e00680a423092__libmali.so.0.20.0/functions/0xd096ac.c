// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d096ac
// address: 0xd096ac
// body: available
// range: 0xd096ac-0xd0a267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00d096ac(undefined8 *param_1,long param_2,char param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  ushort uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long local_80;
  long local_78;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  uint local_58;
  long *local_50;
  uint local_48;
  long *local_40;
  uint local_38;
  long *local_30;
  uint local_28;
  long *local_20;
  long **local_18;
  long *local_10;
  uint local_8;
  
  if (*(char *)(param_2 + 0x10) != 'L') {
    return false;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar7 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar7 = *(long *)(param_2 + -8);
  }
  local_80 = FUN_00d00ca8(*(undefined8 *)(lVar7 + 0x18),*param_1);
  if (local_80 == 0) {
    return false;
  }
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  uVar6 = 0x20;
  if (param_3 == '\0') {
    uVar6 = 0x21;
  }
  if (uVar6 == uVar1) {
    lVar7 = *(long *)(param_2 + -0x30);
    cVar2 = *(char *)(lVar7 + 0x10);
    local_20 = &local_78;
    local_18 = &local_70;
    if (cVar2 == '3') {
      if (*(long *)(lVar7 + -0x30) == 0) goto LAB_00d09de8;
      local_78 = *(long *)(lVar7 + -0x30);
      cVar2 = FUN_00c15e98(&local_18,*(undefined8 *)(lVar7 + -0x18));
      if (cVar2 == '\0') {
LAB_00d09de0:
        lVar7 = *(long *)(param_2 + -0x30);
        cVar2 = *(char *)(lVar7 + 0x10);
        goto LAB_00d09de8;
      }
LAB_00d09eb8:
      uVar9 = *(uint *)(local_70 + 1);
      local_18 = (long **)CONCAT44(local_18._4_4_,uVar9);
      if (uVar9 < 0x41) {
        local_20 = (long *)*local_70;
LAB_00d09ed4:
        local_20 = (long *)(0xffffffffffffffffU >> (-uVar9 & 0x3f) &
                           ((ulong)local_20 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_20);
        uVar9 = (uint)local_18;
        if ((uint)local_18 < 0x41) goto LAB_00d09ed4;
        FUN_00fd9788(&local_20);
      }
      uVar9 = (uint)local_18;
      local_58 = (uint)local_18;
      local_60 = local_20;
      if (0x40 < (uint)local_18) {
        iVar3 = FUN_00fda1f4(&local_60);
        lVar7 = local_80;
        if (iVar3 == 1) {
          local_48 = uVar9;
          FUN_00fd8bd8(&local_50,&local_60);
          goto LAB_00d09f2c;
        }
LAB_00d0a0c8:
        if (local_60 != (long *)0x0) {
          operator_delete__(local_60);
        }
        goto LAB_00d09de0;
      }
      if ((local_20 == (long *)0x0) || (((long)local_20 - 1U & (ulong)local_20) != 0))
      goto LAB_00d09de0;
      local_48 = (uint)local_18;
      local_50 = local_20;
      lVar7 = local_80;
LAB_00d09f2c:
      FUN_007c4ae8(&local_40,&local_50);
      if (local_38 < 0x41) {
        local_20 = (long *)((ulong)local_40 & *(ulong *)(lVar7 + 0x18));
LAB_00d09f60:
        cVar2 = local_20 == *(long **)(local_80 + 0x18);
        local_40 = local_20;
      }
      else {
        FUN_00fd925c(&local_40,lVar7 + 0x18);
        uVar9 = local_38;
        plVar5 = local_40;
        local_18 = (long **)CONCAT44(local_18._4_4_,local_38);
        local_20 = local_40;
        local_38 = 0;
        if (uVar9 < 0x41) goto LAB_00d09f60;
        cVar2 = FUN_00fd9568(&local_20,local_80 + 0x18);
        if (((plVar5 != (long *)0x0) && (operator_delete__(plVar5), 0x40 < local_38)) &&
           (local_40 != (long *)0x0)) {
          operator_delete__(local_40);
        }
      }
      if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
        operator_delete__(local_50);
      }
      if (cVar2 == '\0') {
        if (local_58 < 0x41) goto LAB_00d09de0;
        goto LAB_00d0a0c8;
      }
      if (((param_1[1] == 0) || (param_1[1] == local_78)) && (param_1[1] = local_78, local_78 != 0))
      {
        FUN_00d04560(param_1 + 3,&local_80);
        uVar4 = FUN_00f0e9b0(local_80);
        local_38 = *(uint *)(local_80 + 0x20);
        if (local_38 < 0x41) {
          local_40 = *(long **)(local_80 + 0x18);
LAB_00d09fe4:
          local_40 = (long *)((ulong)local_40 | (ulong)local_60);
        }
        else {
          FUN_00fd8bd8(&local_40);
          if (local_38 < 0x41) goto LAB_00d09fe4;
          FUN_00fd9360(&local_40,&local_60);
        }
        local_18 = (long **)CONCAT44(local_18._4_4_,local_38);
        local_20 = local_40;
        local_38 = 0;
        local_50 = (long *)FUN_00e954ac(uVar4,&local_20);
        FUN_00d04560(param_1 + 3,&local_50);
        plVar5 = local_40;
        uVar9 = local_38;
        if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
          operator_delete__(local_20);
          plVar5 = local_40;
          uVar9 = local_38;
        }
joined_r0x00d0a044:
        if ((0x40 < uVar9) && (plVar5 != (long *)0x0)) {
          operator_delete__(plVar5);
        }
        *(int *)(param_1 + 0xd) = *(int *)(param_1 + 0xd) + 1;
        goto LAB_00d09ca8;
      }
LAB_00d09ca4:
      cVar2 = '\0';
LAB_00d09ca8:
      if (local_58 < 0x41) {
        return cVar2;
      }
      if (local_60 == (long *)0x0) {
        return cVar2;
      }
      operator_delete__(local_60);
      return cVar2;
    }
    if (cVar2 == '\x05') {
      if (*(short *)(lVar7 + 0x12) == 0x1b) {
        plVar5 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        lVar8 = *plVar5;
        if (lVar8 != 0) {
          local_78 = lVar8;
          cVar2 = FUN_00c25110(&local_18,plVar5[3]);
          if (cVar2 != '\0') goto LAB_00d09eb8;
          goto LAB_00d09de0;
        }
      }
LAB_00d09de8:
      if (cVar2 == '4') goto LAB_00d09bb4;
      if (cVar2 != '\x05') goto LAB_00d09b44;
      local_20 = &local_78;
      local_18 = &local_70;
      if (*(short *)(lVar7 + 0x12) == 0x1c) {
        plVar5 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
        lVar8 = *plVar5;
        if (lVar8 == 0) goto LAB_00d09bd8;
        plVar5 = (long *)plVar5[3];
        local_78 = lVar8;
        if ((char)plVar5[2] == '\r') {
          local_70 = plVar5 + 3;
          goto LAB_00d09c1c;
        }
        if (*(char *)(*plVar5 + 8) != '\x10') goto LAB_00d09b44;
        lVar7 = FUN_00e99134();
        if ((lVar7 != 0) && (*(char *)(lVar7 + 0x10) == '\r')) {
          *local_18 = (long *)(lVar7 + 0x18);
          goto LAB_00d09c1c;
        }
        goto LAB_00d09bd4;
      }
    }
    else {
      if (cVar2 != '4') {
LAB_00d09b44:
        if ((param_1[1] != lVar7) && (param_1[1] != 0)) {
          return false;
        }
        param_1[1] = lVar7;
        local_20 = &local_78;
        local_18 = &local_70;
        goto LAB_00d09bf0;
      }
LAB_00d09bb4:
      local_20 = &local_78;
      local_18 = &local_70;
      if (*(long *)(lVar7 + -0x30) != 0) {
        local_78 = *(long *)(lVar7 + -0x30);
        cVar2 = FUN_00c15e98(&local_18,*(undefined8 *)(lVar7 + -0x18));
        if (cVar2 != '\0') {
LAB_00d09c1c:
          local_58 = *(uint *)(local_70 + 1);
          if (local_58 < 0x41) {
            local_60 = (long *)*local_70;
LAB_00d09c34:
            if ((local_60 == (long *)0x0) || (((long)local_60 - 1U & (ulong)local_60) != 0))
            goto LAB_00d09bd4;
LAB_00d09c48:
            local_38 = *(uint *)(local_80 + 0x20);
            if (local_38 < 0x41) {
              local_40 = *(long **)(local_80 + 0x18);
LAB_00d09c6c:
              local_20 = (long *)((ulong)local_40 | (ulong)local_60);
LAB_00d09c7c:
              cVar2 = local_20 == *(long **)(local_80 + 0x18);
              local_40 = local_20;
            }
            else {
              FUN_00fd8bd8(&local_40);
              if (local_38 < 0x41) goto LAB_00d09c6c;
              FUN_00fd9360(&local_40,&local_60);
              uVar9 = local_38;
              plVar5 = local_40;
              local_18 = (long **)CONCAT44(local_18._4_4_,local_38);
              local_20 = local_40;
              local_38 = 0;
              if (uVar9 < 0x41) goto LAB_00d09c7c;
              cVar2 = FUN_00fd9568(&local_20,local_80 + 0x18);
              if (((plVar5 != (long *)0x0) && (operator_delete__(plVar5), 0x40 < local_38)) &&
                 (local_40 != (long *)0x0)) {
                operator_delete__(local_40);
              }
            }
            if (cVar2 != '\0') {
              if (((param_1[1] == 0) || (param_1[1] == local_78)) &&
                 (param_1[1] = local_78, local_78 != 0)) {
                FUN_00d04560(param_1 + 3,&local_80);
                uVar4 = FUN_00f0e9b0(local_80);
                lVar7 = local_80;
                local_48 = local_58;
                if (local_58 < 0x41) {
                  local_50 = local_60;
                }
                else {
                  FUN_00fd8bd8(&local_50,&local_60);
                }
                FUN_007c4ae8(&local_40,&local_50);
                if (local_38 < 0x41) {
                  local_40 = (long *)((ulong)local_40 & *(ulong *)(lVar7 + 0x18));
                }
                else {
                  FUN_00fd925c(&local_40,lVar7 + 0x18);
                }
                local_18 = (long **)CONCAT44(local_18._4_4_,local_38);
                local_20 = local_40;
                local_38 = 0;
                local_68 = FUN_00e954ac(uVar4,&local_20);
                FUN_00d04560(param_1 + 3);
                if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
                  operator_delete__(local_20);
                }
                plVar5 = local_50;
                uVar9 = local_48;
                if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
                  operator_delete__(local_40);
                  plVar5 = local_50;
                  uVar9 = local_48;
                }
                goto joined_r0x00d0a044;
              }
              goto LAB_00d09ca4;
            }
            if (local_58 < 0x41) goto LAB_00d09bd4;
          }
          else {
            FUN_00fd8bd8(&local_60);
            if (local_58 < 0x41) goto LAB_00d09c34;
            iVar3 = FUN_00fda1f4(&local_60);
            if (iVar3 == 1) goto LAB_00d09c48;
          }
          if (local_60 != (long *)0x0) {
            operator_delete__(local_60);
          }
        }
LAB_00d09bd4:
        lVar7 = *(long *)(param_2 + -0x30);
      }
    }
LAB_00d09bd8:
    if (((param_1[1] != lVar7) && (param_1[1] != 0)) || (param_1[1] = lVar7, lVar7 == 0)) {
      return false;
    }
LAB_00d09bf0:
    *(int *)(param_1 + 0xd) = *(int *)(param_1 + 0xd) + 1;
    FUN_00d04560(param_1 + 3,&local_80);
    return *(long *)(param_2 + -0x30) != 0;
  }
  local_48 = *(uint *)(local_80 + 0x20);
  if (local_48 < 0x41) {
    local_50 = *(long **)(local_80 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_50);
  }
  FUN_00e866b0(&local_20,&local_50);
  FUN_00e8774c(&local_40,uVar1,&local_20);
  if ((0x40 < local_8) && (local_10 != (long *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
    operator_delete__(local_50);
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    cVar2 = *(char *)(lVar7 + 0x10);
    if (cVar2 == '$') goto LAB_00d09ae8;
LAB_00d09818:
    local_18 = &local_70;
    local_20 = &local_78;
    if ((cVar2 == '\x05') && (*(short *)(lVar7 + 0x12) == 0xc)) {
      plVar5 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      lVar8 = *plVar5;
      if (lVar8 != 0) {
        local_78 = lVar8;
        cVar2 = FUN_00c25110(&local_18,plVar5[3]);
joined_r0x00d099c0:
        if (cVar2 != '\0') {
          FUN_00e8869c(&local_20,&local_40,local_70);
          if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
            operator_delete__(local_40);
          }
          local_38 = (uint)local_18;
          local_40 = local_20;
          local_18 = (long **)((ulong)local_18 & 0xffffffff00000000);
          if ((local_28 < 0x41) || (local_30 == (long *)0x0)) {
            lVar7 = local_78;
            local_30 = local_10;
            local_28 = local_8;
          }
          else {
            operator_delete__(local_30);
            local_30 = local_10;
            local_28 = local_8;
            lVar7 = local_78;
            if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
              operator_delete__(local_20);
              lVar7 = local_78;
            }
          }
        }
      }
    }
  }
  else {
    lVar7 = **(long **)(param_2 + -8);
    cVar2 = *(char *)(lVar7 + 0x10);
    if (cVar2 != '$') goto LAB_00d09818;
LAB_00d09ae8:
    local_18 = &local_70;
    local_20 = &local_78;
    if (*(long *)(lVar7 + -0x30) != 0) {
      local_78 = *(long *)(lVar7 + -0x30);
      cVar2 = FUN_00c15e98(&local_18,*(undefined8 *)(lVar7 + -0x18));
      goto joined_r0x00d099c0;
    }
  }
  if (param_3 == '\0') {
    FUN_00e8bb0c(&local_20,&local_40);
    if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
      operator_delete__(local_40);
    }
    local_38 = (uint)local_18;
    local_40 = local_20;
    local_18 = (long **)((ulong)local_18 & 0xffffffff00000000);
    if ((local_28 < 0x41) || (local_30 == (long *)0x0)) {
      local_30 = local_10;
      local_28 = local_8;
    }
    else {
      operator_delete__(local_30);
      local_30 = local_10;
      local_28 = local_8;
      if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
        operator_delete__(local_20);
      }
    }
  }
  cVar2 = FUN_00e86f34(&local_40,8);
  if ((cVar2 == '\0') && (cVar2 = FUN_00e86c7c(&local_40), cVar2 == '\0')) {
    cVar2 = '\0';
    if (((lVar7 == param_1[1]) || (param_1[1] == 0)) && (param_1[1] = lVar7, lVar7 != 0)) {
      local_18 = (long **)CONCAT44(local_18._4_4_,local_38);
      if (local_38 < 0x41) {
        local_20 = local_40;
        uVar9 = local_38;
      }
      else {
        FUN_00fd8bd8(&local_20,&local_40);
        uVar9 = (uint)local_18;
      }
      do {
        if (uVar9 < 0x41) {
          cVar2 = '\x01';
          if (local_20 == local_30) goto LAB_00d09960;
        }
        else {
          cVar2 = FUN_00fd9568(&local_20,&local_30);
          if (cVar2 != '\0') goto LAB_00d09960;
        }
        uVar4 = FUN_00f0e9b0(param_2);
        local_50 = (long *)FUN_00e954ac(uVar4,&local_20);
        uVar9 = *(uint *)(param_1 + 4);
        if (*(uint *)((long)param_1 + 0x24) <= uVar9) {
          FUN_00ffe354(param_1 + 3,param_1 + 5,0,8);
          uVar9 = *(uint *)(param_1 + 4);
        }
        *(long **)(param_1[3] + (ulong)uVar9 * 8) = local_50;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        FUN_00fd8e14(&local_20);
        uVar9 = (uint)local_18;
      } while( true );
    }
  }
  else {
    cVar2 = '\0';
  }
LAB_00d0983c:
  if ((0x40 < local_28) && (local_30 != (long *)0x0)) {
    operator_delete__(local_30);
  }
  if ((local_38 < 0x41) || (local_40 == (long *)0x0)) {
    return cVar2;
  }
  operator_delete__(local_40);
  return cVar2;
LAB_00d09960:
  if ((0x40 < uVar9) && (local_20 != (long *)0x0)) {
    operator_delete__(local_20);
  }
  *(int *)(param_1 + 0xd) = *(int *)(param_1 + 0xd) + 1;
  goto LAB_00d0983c;
}

