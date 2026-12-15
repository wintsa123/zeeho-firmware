// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_005caa3c
// address: 0x5caa3c
// body: available
// range: 0x5caa3c-0x5cb0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005caa3c(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  ulong uVar14;
  long *local_80;
  uint local_78;
  long *local_70;
  uint local_68;
  long *local_60;
  uint local_58;
  long *local_50;
  uint local_48;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  plVar13 = (long *)param_1[2];
  uVar12 = *(uint *)(param_2 + 0x14);
  uVar5 = *param_1;
  *param_3 = 0;
  uVar12 = (uVar12 >> 1 & 0x7ffffff) - 1;
  cVar1 = (**(code **)(*plVar13 + 0x180))(plVar13,*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x38))
  ;
  if (uVar12 == 0) {
    return 0;
  }
  if ((cVar1 == '\0') && (iVar2 = FUN_00e9f57c(uVar5,0), (uint)(iVar2 * 8) < uVar12)) {
    return uVar12;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30);
    local_78 = *(uint *)(lVar7 + 0x20);
    if (0x40 < local_78) goto LAB_005caf8c;
LAB_005caac4:
    local_80 = *(long **)(lVar7 + 0x18);
    local_68 = local_78;
LAB_005caad0:
    local_70 = local_80;
    local_78 = local_68;
  }
  else {
    lVar7 = *(long *)(*(long *)(param_2 + -8) + 0x30);
    local_78 = *(uint *)(lVar7 + 0x20);
    if (local_78 < 0x41) goto LAB_005caac4;
LAB_005caf8c:
    FUN_00fd8bd8(&local_80);
    local_68 = local_78;
    if (local_78 < 0x41) goto LAB_005caad0;
    FUN_00fd8bd8(&local_70,&local_80);
  }
  uVar11 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
  if (uVar11 != 0) {
    uVar14 = 0;
    do {
      while( true ) {
        uVar14 = uVar14 + 1;
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar7 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(param_2 + -8);
        }
        lVar10 = *(long *)(lVar7 + (ulong)(uint)((int)uVar14 * 2) * 0x18);
        lVar7 = lVar10 + 0x18;
        iVar2 = FUN_00fd9610(lVar7,&local_80);
        if (iVar2 < 1) break;
        if ((local_78 < 0x41) && (uVar3 = *(uint *)(lVar10 + 0x20), uVar3 < 0x41)) {
          local_80 = (long *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar3 - 1 & 0x3f)) & 0x3f) &
                             *(ulong *)(lVar10 + 0x18));
          local_78 = uVar3;
          break;
        }
        FUN_00fd8db0(&local_80,lVar7);
        iVar2 = FUN_00fd9610(lVar7,&local_70);
        if (iVar2 < 0) goto LAB_005caca4;
LAB_005cab70:
        if (uVar11 == uVar14) goto LAB_005cacec;
      }
      iVar2 = FUN_00fd9610(lVar7,&local_70);
      if (-1 < iVar2) goto LAB_005cab70;
LAB_005caca4:
      if ((0x40 < local_68) || (uVar3 = *(uint *)(lVar10 + 0x20), 0x40 < uVar3)) {
        FUN_00fd8db0(&local_70,lVar7);
        goto LAB_005cab70;
      }
      local_70 = (long *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar3 - 1 & 0x3f)) & 0x3f) &
                         *(ulong *)(lVar10 + 0x18));
      local_68 = uVar3;
    } while (uVar11 != uVar14);
  }
LAB_005cacec:
  iVar2 = FUN_00e9f57c(uVar5,0);
  if (uVar12 <= (uint)(iVar2 * 8)) {
    local_40 = local_20;
    uVar11 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    local_30 = 4;
    local_2c = 0;
    local_28 = 0;
    local_38 = local_40;
    if (uVar11 == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = 3;
      uVar14 = 0;
      do {
        if ((int)uVar14 == -2) {
          lVar7 = 0x18;
        }
        else {
          lVar7 = (ulong)uVar3 * 0x18;
        }
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + lVar7
                           );
          if (local_38 == local_40) goto LAB_005cadd4;
LAB_005cad54:
          plVar9 = (long *)FUN_00ffdf30(&local_40);
LAB_005cad60:
          plVar6 = plVar9;
          if (local_38 == local_40) {
            plVar8 = local_40 + local_2c;
          }
          else {
            plVar8 = local_38 + local_30;
          }
        }
        else {
          lVar7 = *(long *)(*(long *)(param_2 + -8) + lVar7);
          if (local_38 != local_40) goto LAB_005cad54;
LAB_005cadd4:
          plVar8 = local_38 + local_2c;
          if (local_38 == plVar8) {
LAB_005cafd0:
            if (local_30 <= local_2c) goto LAB_005cad54;
            *plVar8 = lVar7;
            plVar9 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_005cad60;
          }
          plVar9 = (long *)0x0;
          lVar10 = *local_38;
          plVar6 = local_38;
          while (lVar7 != lVar10) {
            if (lVar10 == -2) {
              plVar9 = plVar6;
            }
            plVar6 = plVar6 + 1;
            if (plVar8 == plVar6) {
              if (plVar9 == (long *)0x0) goto LAB_005cafd0;
              *plVar9 = lVar7;
              local_28 = local_28 + -1;
              goto LAB_005cad60;
            }
            lVar10 = *plVar6;
          }
        }
        if (plVar8 != plVar6) {
          lVar7 = *plVar6;
          while ((lVar7 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar8))) {
            lVar7 = *plVar6;
          }
        }
        uVar14 = uVar14 + 1;
        uVar3 = uVar3 + 2;
      } while (uVar14 != uVar11);
      iVar2 = local_2c - local_28;
    }
    uVar11 = FUN_00e9f57c(uVar5,0);
    local_48 = local_78;
    if (local_78 < 0x41) {
      local_50 = local_80;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_80);
    }
    FUN_00fd90d4(&local_50,&local_70);
    uVar3 = local_48;
    plVar8 = local_50;
    local_58 = local_48;
    local_60 = local_50;
    local_48 = 0;
    if (uVar3 < 0x41) {
      uVar14 = (long)local_50 + 1;
      if (local_50 == (long *)0xffffffffffffffff) {
        uVar14 = 0xffffffffffffffff;
      }
    }
    else {
      iVar4 = FUN_00fd9f6c(&local_60);
      if (uVar3 - iVar4 < 0x41) {
        uVar14 = *plVar8 + 1;
        if (*plVar8 == -1) {
          uVar14 = 0xffffffffffffffff;
        }
      }
      else {
        uVar14 = 0xffffffffffffffff;
        if (plVar8 == (long *)0x0) goto LAB_005cac08;
      }
      operator_delete__(plVar8);
      if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
        operator_delete__(local_50);
      }
    }
LAB_005cac08:
    if ((uVar14 <= (uVar11 & 0x1fffffff) << 3) &&
       ((((iVar2 == 1 && (2 < uVar12)) || ((iVar2 == 2 && (4 < uVar12)))) ||
        ((iVar2 == 3 && (5 < uVar12)))))) {
      if (local_40 != local_38) {
        free(local_38);
      }
      uVar12 = 1;
      goto LAB_005cac38;
    }
    if (local_40 != local_38) {
      free(local_38);
    }
  }
  if (((cVar1 == '\0') || (uVar12 < 2)) ||
     (uVar3 = (**(code **)(*plVar13 + 0x1f0))(plVar13), uVar12 < uVar3)) goto LAB_005cac38;
  local_48 = local_78;
  if (local_78 < 0x41) {
    local_50 = local_80;
  }
  else {
    FUN_00fd8bd8(&local_50,&local_80);
  }
  FUN_00fd90d4(&local_50,&local_70);
  uVar3 = local_48;
  plVar8 = local_50;
  local_38 = (long *)CONCAT44(local_38._4_4_,local_48);
  local_40 = local_50;
  local_48 = 0;
  if (uVar3 < 0x41) {
    lVar7 = (long)local_50 + 1;
    if (local_50 == (long *)0xffffffffffffffff) {
      lVar7 = -1;
    }
  }
  else {
    iVar2 = FUN_00fd9f6c(&local_40);
    if (uVar3 - iVar2 < 0x41) {
      lVar7 = *plVar8 + 1;
      if (*plVar8 == -1) {
        lVar7 = -1;
      }
    }
    else {
      lVar7 = -1;
      if (plVar8 == (long *)0x0) goto LAB_005cb07c;
    }
    operator_delete__(plVar8);
    if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
      operator_delete__(local_50);
    }
  }
LAB_005cb07c:
  cVar1 = (**(code **)(*plVar13 + 0x188))(plVar13,param_2,uVar12,lVar7);
  if (cVar1 != '\0') {
    uVar12 = 1;
    *param_3 = (int)lVar7;
  }
LAB_005cac38:
  if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (long *)0x0)) {
    operator_delete__(local_80);
  }
  return uVar12;
}

