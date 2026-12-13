// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e88d44
// address: 0xe88d44
// body: available
// range: 0xe88d44-0xe896b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e88d44(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  puVar1 = param_2 + 2;
  uVar4 = (uint)param_2[1];
  if (0x40 < uVar4) {
    cVar7 = FUN_00fd9568(param_2,puVar1);
    if (cVar7 == '\0') {
      cVar7 = FUN_00e86c7c(param_3);
      if (cVar7 == '\0') goto LAB_00e88e3c;
    }
    else {
      uVar9 = FUN_00fda17c(param_2);
      if (uVar4 != uVar9) goto LAB_00e88e00;
    }
    *(uint *)(param_1 + 1) = uVar4;
LAB_00e88e1c:
    FUN_00fd8bd8(param_1,param_2);
    goto LAB_00e88da8;
  }
  if (*param_2 == param_2[2]) {
    if (*param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar4) & 0x3f)) {
LAB_00e88d9c:
      *(uint *)(param_1 + 1) = uVar4;
    }
    else {
LAB_00e88e00:
      cVar7 = FUN_00e86c7c(param_3);
      if (cVar7 == '\0') goto LAB_00e88e3c;
      *(uint *)(param_1 + 1) = uVar4;
      if (0x40 < uVar4) goto LAB_00e88e1c;
    }
    *param_1 = *param_2;
LAB_00e88da8:
    uVar5 = param_2[3];
    *(uint *)(param_1 + 3) = (uint)uVar5;
    if ((uint)uVar5 < 0x41) {
      param_1[2] = param_2[2];
    }
    else {
      FUN_00fd8bd8(param_1 + 2,puVar1);
    }
    return param_1;
  }
  cVar7 = FUN_00e86c7c(param_3);
  if (cVar7 != '\0') goto LAB_00e88d9c;
LAB_00e88e3c:
  uVar9 = (uint)param_3[1];
  puVar3 = param_3 + 2;
  if (0x40 < uVar9) {
    cVar7 = FUN_00fd9568(param_3,puVar3);
    if (cVar7 == '\0') {
      cVar7 = FUN_00e86c7c(param_2);
      if (cVar7 == '\0') goto LAB_00e88f30;
    }
    else {
      uVar10 = FUN_00fda17c(param_3);
      if (uVar9 != uVar10) goto LAB_00e88f10;
    }
    *(uint *)(param_1 + 1) = uVar9;
LAB_00e88ef0:
    FUN_00fd8bd8(param_1,param_3);
    goto LAB_00e88e78;
  }
  if (*param_3 == param_3[2]) {
    if (*param_3 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar9) & 0x3f)) goto LAB_00e88e6c;
LAB_00e88f10:
    cVar7 = FUN_00e86c7c(param_2);
    if (cVar7 == '\0') goto LAB_00e88f30;
    *(uint *)(param_1 + 1) = uVar9;
    if (0x40 < uVar9) goto LAB_00e88ef0;
  }
  else {
    cVar7 = FUN_00e86c7c(param_2);
    if (cVar7 == '\0') {
LAB_00e88f30:
      iVar8 = FUN_00fd9598(param_2,puVar1);
      if (0 < iVar8) {
        iVar8 = FUN_00fd9598(param_3,puVar3);
        if (0 < iVar8) {
          iVar8 = FUN_00fd9598(param_3,puVar1);
          if ((0 < iVar8) && (iVar8 = FUN_00fd9598(param_2,puVar3), 0 < iVar8)) {
            iVar8 = FUN_00fd9598(param_3,param_2);
            local_38 = uVar4;
            if (iVar8 < 0) {
              param_2 = param_3;
              local_38 = uVar9;
            }
            if (local_38 < 0x41) {
              local_40 = (void *)*param_2;
            }
            else {
              FUN_00fd8bd8(&local_40);
            }
            iVar8 = FUN_00fd9598(puVar3,puVar1);
            if (iVar8 < 1) {
              puVar3 = puVar1;
            }
            local_28 = (uint)puVar3[1];
            if (local_28 < 0x41) {
              local_30 = (void *)*puVar3;
            }
            else {
              FUN_00fd8bd8(&local_30);
            }
            *(uint *)(param_1 + 1) = local_38;
            *param_1 = (ulong)local_40;
            *(uint *)(param_1 + 3) = local_28;
            param_1[2] = (ulong)local_30;
            return param_1;
          }
LAB_00e89044:
          FUN_00e85e7c(param_1,uVar4);
          return param_1;
        }
        iVar8 = FUN_00fd9598(puVar3,puVar1);
        if ((iVar8 < 1) || (iVar8 = FUN_00fd9598(param_3,param_2), -1 < iVar8)) {
          FUN_00de2124(param_1,param_2);
          return param_1;
        }
        iVar8 = FUN_00fd9598(param_3,puVar1);
        if ((iVar8 < 1) && (iVar8 = FUN_00fd9598(param_2,puVar3), iVar8 < 1)) goto LAB_00e89044;
        iVar8 = FUN_00fd9598(puVar1,param_3);
        if (iVar8 < 1) {
          iVar11 = FUN_00fd9598(puVar3,param_2);
          if (iVar11 < 1) goto LAB_00e89378;
          if ((iVar8 < 0) && (iVar8 = FUN_00fd9598(param_2,puVar3), iVar8 < 0)) {
            local_18 = uVar9;
            if (uVar9 < 0x41) {
              local_20 = (void *)*param_3;
            }
            else {
              FUN_00fd8bd8(&local_20,param_3);
            }
            local_8 = (uint)param_2[3];
            if (local_8 < 0x41) {
              local_10 = (void *)param_2[2];
            }
            else {
              FUN_00fd8bd8(&local_10,puVar1);
            }
            goto LAB_00e8911c;
          }
        }
        local_18 = uVar4;
        if (uVar4 < 0x41) {
          local_20 = (void *)*param_2;
        }
        else {
          FUN_00fd8bd8(&local_20,param_2);
        }
        local_8 = (uint)param_3[3];
        if (local_8 < 0x41) {
          local_10 = (void *)param_3[2];
        }
        else {
          FUN_00fd8bd8(&local_10,puVar3);
        }
LAB_00e8911c:
        FUN_00e86728(param_1,&local_20,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if (local_18 < 0x41) {
          return param_1;
        }
        if (local_20 == (void *)0x0) {
          return param_1;
        }
        operator_delete__(local_20);
        return param_1;
      }
      iVar8 = FUN_00fd9598(param_3,puVar3);
      if (0 < iVar8) {
        FUN_00e88d44(param_1,param_3,param_2);
        return param_1;
      }
      iVar8 = FUN_00fd9598(puVar3,param_2);
      if ((iVar8 < 0) || (iVar8 = FUN_00fd9598(puVar1,param_3), iVar8 < 0)) {
LAB_00e89378:
        local_8 = uVar9;
        if (uVar9 < 0x41) {
          local_10 = (void *)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_10,param_3);
        }
        FUN_00fd90d4(&local_10,puVar1);
        uVar9 = local_8;
        uVar4 = (uint)param_2[1];
        local_38 = local_8;
        local_40 = local_10;
        local_8 = uVar4;
        if (uVar4 < 0x41) {
          local_10 = (void *)*param_2;
        }
        else {
          FUN_00fd8bd8(&local_10,param_2);
        }
        FUN_00fd90d4(&local_10,puVar3);
        uVar4 = local_8;
        local_28 = local_8;
        local_30 = local_10;
        iVar8 = FUN_00fd9598(&local_40);
        if (iVar8 < 0) {
          local_18 = (uint)param_2[1];
          if (local_18 < 0x41) {
            local_20 = (void *)*param_2;
          }
          else {
            FUN_00fd8bd8(&local_20,param_2);
          }
          local_8 = (uint)param_3[3];
          if (local_8 < 0x41) {
            local_10 = (void *)param_3[2];
          }
          else {
            FUN_00fd8bd8(&local_10,puVar3);
          }
        }
        else {
          local_18 = (uint)param_3[1];
          if (local_18 < 0x41) {
            local_20 = (void *)*param_3;
          }
          else {
            FUN_00fd8bd8(&local_20,param_3);
          }
          local_8 = (uint)param_2[3];
          if (local_8 < 0x41) {
            local_10 = (void *)param_2[2];
          }
          else {
            FUN_00fd8bd8(&local_10,puVar1);
          }
        }
        FUN_00e86728(param_1,&local_20,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < uVar4) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        if (uVar9 < 0x41) {
          return param_1;
        }
        if (local_40 == (void *)0x0) {
          return param_1;
        }
        operator_delete__(local_40);
        return param_1;
      }
      iVar8 = FUN_00fd9598(param_3,param_2);
      puVar2 = param_2;
      local_58 = uVar4;
      if (iVar8 < 0) {
        puVar2 = param_3;
        local_58 = uVar9;
      }
      if (local_58 < 0x41) {
        local_60 = (void *)*puVar2;
      }
      else {
        FUN_00fd8bd8(&local_60);
      }
      local_38 = (uint)param_3[3];
      if (local_38 < 0x41) {
        local_40 = (void *)param_3[2];
      }
      else {
        FUN_00fd8bd8(&local_40,puVar3);
      }
      FUN_00fd91b4(&local_40,1);
      uVar4 = local_38;
      local_18 = (uint)param_2[3];
      local_28 = local_38;
      local_30 = local_40;
      local_38 = 0;
      if (local_18 < 0x41) {
        local_20 = (void *)param_2[2];
      }
      else {
        FUN_00fd8bd8(&local_20,puVar1);
      }
      FUN_00fd91b4(&local_20,1);
      uVar9 = local_18;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      iVar8 = FUN_00fd9598(&local_30,&local_10);
      if (iVar8 < 1) {
        puVar3 = puVar1;
      }
      local_48 = (uint)puVar3[1];
      if (local_48 < 0x41) {
        local_50 = (void *)*puVar3;
      }
      else {
        FUN_00fd8bd8(&local_50);
      }
      if ((0x40 < uVar9) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < uVar4) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      uVar4 = local_58;
      if (local_58 < 0x41) {
        bVar6 = local_60 == (void *)0x0;
      }
      else {
        uVar9 = FUN_00fd9f6c(&local_60);
        bVar6 = uVar4 == uVar9;
      }
      uVar9 = local_48;
      if (bVar6) {
        if (local_48 < 0x41) {
          bVar6 = local_50 == (void *)0x0;
        }
        else {
          uVar10 = FUN_00fd9f6c(&local_50);
          bVar6 = uVar9 == uVar10;
        }
        if (bVar6) {
          FUN_00e85e7c(param_1,(int)param_2[1]);
          goto LAB_00e89344;
        }
      }
      local_18 = uVar4;
      local_20 = local_60;
      local_58 = 0;
      local_8 = uVar9;
      local_10 = local_50;
      local_48 = 0;
      FUN_00e86728(param_1,&local_20,&local_10);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
LAB_00e89344:
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if (local_58 < 0x41) {
        return param_1;
      }
      if (local_60 == (void *)0x0) {
        return param_1;
      }
      operator_delete__(local_60);
      return param_1;
    }
LAB_00e88e6c:
    *(uint *)(param_1 + 1) = uVar9;
  }
  *param_1 = *param_3;
LAB_00e88e78:
  uVar5 = param_3[3];
  *(uint *)(param_1 + 3) = (uint)uVar5;
  if ((uint)uVar5 < 0x41) {
    param_1[2] = param_3[2];
    return param_1;
  }
  FUN_00fd8bd8(param_1 + 2,puVar3);
  return param_1;
}

