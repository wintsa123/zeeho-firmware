// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009e3e20
// address: 0x9e3e20
// body: available
// range: 0x9e3e20-0x9e45fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009e3e20(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long *plVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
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
  
  plVar14 = (long *)param_1[2];
  uVar13 = *(uint *)(param_2 + 0x14);
  uVar5 = *param_1;
  *param_3 = 0;
  uVar13 = (uVar13 >> 1 & 0x7ffffff) - 1;
  lVar6 = *(long *)(*(long *)(param_2 + 0x28) + 0x38);
  if (*(code **)(*plVar14 + 0x180) == (code *)&LAB_0062be84) {
    local_40 = (long *)FUN_00e788cc(lVar6 + 0x70,0xffffffff,"no-jump-tables",0xe);
    auVar16 = FUN_00e769f8(&local_40);
    if ((auVar16._8_8_ != 4) || (iVar2 = memcmp(auVar16._0_8_,&LAB_011b4e30,4), iVar2 != 0)) {
      cVar1 = '\x01';
      if (((*(byte *)((long)plVar14 + 0xc02) & 0xfb) != 0) &&
         (*(char *)((long)plVar14 + 0xc01) != '\0')) {
        cVar1 = *(char *)((long)plVar14 + 0xc01) == '\x04';
      }
      goto LAB_009e3ed8;
    }
    if (uVar13 == 0) {
      return 0;
    }
LAB_009e4414:
    iVar2 = FUN_00e9f57c(uVar5,0);
    if ((uint)(iVar2 * 8) < uVar13) {
      return uVar13;
    }
    cVar1 = '\0';
  }
  else {
    cVar1 = (**(code **)(*plVar14 + 0x180))(plVar14,lVar6);
LAB_009e3ed8:
    if (uVar13 == 0) {
      return 0;
    }
    if (cVar1 == '\0') goto LAB_009e4414;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30);
    local_78 = *(uint *)(lVar6 + 0x20);
    if (0x40 < local_78) goto LAB_009e43d0;
LAB_009e3f08:
    local_80 = *(long **)(lVar6 + 0x18);
    local_68 = local_78;
LAB_009e3f14:
    local_70 = local_80;
    local_78 = local_68;
  }
  else {
    lVar6 = *(long *)(*(long *)(param_2 + -8) + 0x30);
    local_78 = *(uint *)(lVar6 + 0x20);
    if (local_78 < 0x41) goto LAB_009e3f08;
LAB_009e43d0:
    FUN_00fd8bd8(&local_80);
    local_68 = local_78;
    if (local_78 < 0x41) goto LAB_009e3f14;
    FUN_00fd8bd8(&local_70,&local_80);
  }
  uVar12 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
  if (uVar12 != 0) {
    uVar15 = 0;
    do {
      while( true ) {
        uVar15 = uVar15 + 1;
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar6 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar6 = *(long *)(param_2 + -8);
        }
        lVar11 = *(long *)(lVar6 + (ulong)(uint)((int)uVar15 * 2) * 0x18);
        lVar6 = lVar11 + 0x18;
        iVar2 = FUN_00fd9610(lVar6,&local_80);
        if (iVar2 < 1) break;
        if ((local_78 < 0x41) && (uVar3 = *(uint *)(lVar11 + 0x20), uVar3 < 0x41)) {
          local_80 = (long *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar3 - 1 & 0x3f)) & 0x3f) &
                             *(ulong *)(lVar11 + 0x18));
          local_78 = uVar3;
          break;
        }
        FUN_00fd8db0(&local_80,lVar6);
        iVar2 = FUN_00fd9610(lVar6,&local_70);
        if (iVar2 < 0) goto LAB_009e40e8;
LAB_009e3fb4:
        if (uVar12 == uVar15) goto LAB_009e4130;
      }
      iVar2 = FUN_00fd9610(lVar6,&local_70);
      if (-1 < iVar2) goto LAB_009e3fb4;
LAB_009e40e8:
      if ((0x40 < local_68) || (uVar3 = *(uint *)(lVar11 + 0x20), 0x40 < uVar3)) {
        FUN_00fd8db0(&local_70,lVar6);
        goto LAB_009e3fb4;
      }
      local_70 = (long *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar3 - 1 & 0x3f)) & 0x3f) &
                         *(ulong *)(lVar11 + 0x18));
      local_68 = uVar3;
    } while (uVar12 != uVar15);
  }
LAB_009e4130:
  iVar2 = FUN_00e9f57c(uVar5,0);
  if (uVar13 <= (uint)(iVar2 * 8)) {
    local_40 = local_20;
    uVar12 = (ulong)((*(uint *)(param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    local_30 = 4;
    local_2c = 0;
    local_28 = 0;
    local_38 = local_40;
    if (uVar12 == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = 3;
      uVar15 = 0;
      do {
        if ((int)uVar15 == -2) {
          lVar6 = 0x18;
        }
        else {
          lVar6 = (ulong)uVar3 * 0x18;
        }
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + lVar6
                           );
          if (local_38 == local_40) goto LAB_009e4218;
LAB_009e4198:
          plVar10 = (long *)FUN_00ffdf30(&local_40);
LAB_009e41a4:
          plVar7 = plVar10;
          if (local_38 == local_40) {
            plVar9 = local_40 + local_2c;
          }
          else {
            plVar9 = local_38 + local_30;
          }
        }
        else {
          lVar6 = *(long *)(*(long *)(param_2 + -8) + lVar6);
          if (local_38 != local_40) goto LAB_009e4198;
LAB_009e4218:
          plVar9 = local_38 + local_2c;
          if (plVar9 == local_38) {
LAB_009e4448:
            if (local_30 <= local_2c) goto LAB_009e4198;
            *plVar9 = lVar6;
            plVar10 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_009e41a4;
          }
          plVar10 = (long *)0x0;
          lVar11 = *local_38;
          plVar7 = local_38;
          while (lVar6 != lVar11) {
            if (lVar11 == -2) {
              plVar10 = plVar7;
            }
            plVar7 = plVar7 + 1;
            if (plVar9 == plVar7) {
              if (plVar10 == (long *)0x0) goto LAB_009e4448;
              *plVar10 = lVar6;
              local_28 = local_28 + -1;
              goto LAB_009e41a4;
            }
            lVar11 = *plVar7;
          }
        }
        if (plVar9 != plVar7) {
          lVar6 = *plVar7;
          while ((lVar6 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar9))) {
            lVar6 = *plVar7;
          }
        }
        uVar15 = uVar15 + 1;
        uVar3 = uVar3 + 2;
      } while (uVar15 != uVar12);
      iVar2 = local_2c - local_28;
    }
    uVar12 = FUN_00e9f57c(uVar5,0);
    local_48 = local_78;
    if (local_78 < 0x41) {
      local_50 = local_80;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_80);
    }
    FUN_00fd90d4(&local_50,&local_70);
    uVar3 = local_48;
    plVar9 = local_50;
    local_58 = local_48;
    local_60 = local_50;
    local_48 = 0;
    if (uVar3 < 0x41) {
      uVar15 = (long)local_50 + 1;
      if (local_50 == (long *)0xffffffffffffffff) {
        uVar15 = 0xffffffffffffffff;
      }
    }
    else {
      iVar4 = FUN_00fd9f6c(&local_60);
      if (uVar3 - iVar4 < 0x41) {
        uVar15 = *plVar9 + 1;
        if (*plVar9 == -1) {
          uVar15 = 0xffffffffffffffff;
        }
      }
      else {
        uVar15 = 0xffffffffffffffff;
        if (plVar9 == (long *)0x0) goto LAB_009e404c;
      }
      operator_delete__(plVar9);
      if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
        operator_delete__(local_50);
      }
    }
LAB_009e404c:
    if ((uVar15 <= (uVar12 & 0x1fffffff) << 3) &&
       ((((iVar2 == 1 && (2 < uVar13)) || ((iVar2 == 2 && (4 < uVar13)))) ||
        ((iVar2 == 3 && (5 < uVar13)))))) {
      if (local_40 != local_38) {
        free(local_38);
      }
      uVar13 = 1;
      goto LAB_009e407c;
    }
    if (local_40 != local_38) {
      free(local_38);
    }
  }
  if (((cVar1 == '\0') || (uVar13 < 2)) ||
     (uVar3 = (**(code **)(*plVar14 + 0x1f0))(plVar14), uVar13 < uVar3)) goto LAB_009e407c;
  local_48 = local_78;
  if (local_78 < 0x41) {
    local_50 = local_80;
  }
  else {
    FUN_00fd8bd8(&local_50,&local_80);
  }
  FUN_00fd90d4(&local_50,&local_70);
  uVar3 = local_48;
  plVar9 = local_50;
  local_38 = (long *)CONCAT44(local_38._4_4_,local_48);
  local_40 = local_50;
  local_48 = 0;
  if (uVar3 < 0x41) {
    uVar12 = (long)local_50 + 1;
    if (local_50 == (long *)0xffffffffffffffff) {
      uVar12 = 0xffffffffffffffff;
    }
  }
  else {
    iVar2 = FUN_00fd9f6c(&local_40);
    if (uVar3 - iVar2 < 0x41) {
      uVar12 = *plVar9 + 1;
      if (*plVar9 == -1) {
        uVar12 = 0xffffffffffffffff;
      }
    }
    else {
      uVar12 = 0xffffffffffffffff;
      if (plVar9 == (long *)0x0) goto LAB_009e44f4;
    }
    operator_delete__(plVar9);
    if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
      operator_delete__(local_50);
    }
  }
LAB_009e44f4:
  if (*(code **)(*plVar14 + 0x188) == FUN_0062baf0) {
    lVar6 = *(long *)(*(long *)(param_2 + 0x28) + 0x38) + 0x70;
    cVar1 = FUN_00e78644(lVar6,0x22);
    if ((cVar1 == '\0') && (cVar1 = FUN_00e78644(lVar6,0x11), cVar1 == '\0')) {
      uVar15 = FUN_00b2ed90(plVar14,0);
      uVar15 = uVar15 & 0xffffffff;
      iVar2 = FUN_00b2edb8(plVar14);
      if (iVar2 == 0) goto LAB_009e4540;
      uVar8 = FUN_00b2edb8(plVar14);
      uVar8 = uVar8 & 0xffffffff;
    }
    else {
      uVar15 = FUN_00b2ed90(plVar14,1);
      uVar15 = uVar15 & 0xffffffff;
LAB_009e4540:
      uVar8 = 0xffffffff;
    }
    if ((uVar8 < uVar12) || ((ulong)uVar13 * 100 < uVar15 * uVar12)) goto LAB_009e407c;
  }
  else {
    cVar1 = (**(code **)(*plVar14 + 0x188))(plVar14,param_2,uVar13,uVar12);
    if (cVar1 == '\0') goto LAB_009e407c;
  }
  uVar13 = 1;
  *param_3 = (int)uVar12;
LAB_009e407c:
  if ((0x40 < local_68) && (local_70 != (long *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (long *)0x0)) {
    operator_delete__(local_80);
  }
  return uVar13;
}

