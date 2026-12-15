// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8bea4
// address: 0xe8bea4
// body: available
// range: 0xe8bea4-0xe8d1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e8bea4(ulong *param_1,int param_2,long *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  void **ppvVar8;
  ulong uVar9;
  undefined8 local_f0;
  uint local_e8;
  void *local_e0;
  uint local_d8;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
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
  
  uVar1 = *(uint *)(param_3 + 1);
  if (uVar1 < 0x41) {
    local_c0 = (void *)(0xffffffffffffffff >> (-uVar1 & 0x3f));
    local_a8 = uVar1;
LAB_00e8c000:
    local_b0 = local_c0;
    local_b8 = local_a8;
    if (param_2 == 0xe) goto LAB_00e8bf14;
LAB_00e8c010:
    if (param_2 == 0x10) {
      if (param_4 == 3) {
        FUN_00e8bea4(&local_a0,0x10,param_3,2);
        FUN_00e8bea4(&local_80,0x10,param_3,1);
        FUN_00e8bb0c(&local_40,&local_a0);
        FUN_00e8bb0c(&local_60,&local_80);
        FUN_00e88d44(&local_20,&local_40,&local_60);
        FUN_00e8bb0c(param_1,&local_20);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
          operator_delete__(local_50);
        }
        if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
        if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
          operator_delete__(local_70);
        }
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
        if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
      }
      else {
        local_f0 = (void *)CONCAT44(uVar1,(undefined4)local_f0);
        local_f0 = (void *)CONCAT71(local_f0._1_7_,param_4 == 1);
        if (param_4 == 1) {
          FUN_00e87100(&local_20,param_3);
          FUN_00e85ee4(param_1,&local_f0,&local_20);
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
        }
        else {
          FUN_00e87570(&local_e0,param_3);
          FUN_00e85ee4(&local_a0,&local_f0,&local_e0);
          FUN_00e873c4(&local_d0,param_3);
          FUN_00e85ee4(&local_80,&local_f0,&local_d0);
          FUN_00e8bb0c(&local_40,&local_a0);
          FUN_00e8bb0c(&local_60,&local_80);
          FUN_00e88d44(&local_20,&local_40,&local_60);
          FUN_00e8bb0c(param_1,&local_20);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
            operator_delete__(local_40);
          }
          if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
            operator_delete__(local_70);
          }
          if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
            operator_delete__(local_80);
          }
          if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
            operator_delete__(local_d0);
          }
          if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
            operator_delete__(local_90);
          }
          if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
            operator_delete__(local_a0);
          }
          if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
            operator_delete__(local_e0);
          }
        }
      }
LAB_00e8c030:
      if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
        operator_delete__(local_b0);
      }
      goto LAB_00e8c044;
    }
    if (param_2 != 0xc) {
      FUN_00e85e24(param_1,uVar1);
      goto LAB_00e8c030;
    }
    local_38 = *(uint *)(param_3 + 1);
    if (local_38 < 0x41) {
      local_40 = (void *)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_40,param_3);
    }
    FUN_00fd902c(&local_40,1);
    uVar2 = local_38;
    local_18 = local_38;
    local_20 = local_40;
    local_38 = 0;
    if (*(uint *)(param_3 + 3) < 0x41) {
      cVar3 = (void *)param_3[2] == local_40;
    }
    else {
      cVar3 = FUN_00fd9568(param_3 + 2,&local_20);
    }
    if ((((0x40 < uVar2) && (local_20 != (void *)0x0)) &&
        (operator_delete__(local_20), 0x40 < local_38)) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(param_3 + 1);
      if (uVar2 < 0x41) {
        if (*param_3 != 0) goto LAB_00e8c11c;
      }
      else {
        uVar5 = FUN_00fd9f6c(param_3);
        if (uVar2 != uVar5) goto LAB_00e8c11c;
      }
      goto LAB_00e8c83c;
    }
LAB_00e8c11c:
    if ((param_4 & 1) != 0) {
      local_e8 = uVar1;
      if (uVar1 < 0x41) {
        local_f0 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_f0,0,0);
      }
      FUN_00e87100(&local_e0,param_3);
      if (local_d8 < 0x41) {
        local_e0 = (void *)(0xffffffffffffffffU >> (-local_d8 & 0x3f) &
                           ((ulong)local_e0 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd9788(&local_e0);
      }
      FUN_00fd8e14(&local_e0);
      local_c8 = local_d8;
      local_d0 = local_e0;
      local_d8 = 0;
      FUN_00e86728(&local_a0,&local_f0,&local_d0);
      FUN_00e8bb0c(&local_40,&local_c0);
      FUN_00e8bb0c(&local_60,&local_a0);
      FUN_00e88d44(&local_20,&local_40,&local_60);
      FUN_00e8bb0c(&local_80,&local_20);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
        operator_delete__(local_c0);
      }
      local_b8 = local_78;
      local_c0 = local_80;
      local_78 = 0;
      if ((local_a8 < 0x41) || (local_b0 == (void *)0x0)) {
        local_b0 = local_70;
        local_a8 = local_68;
      }
      else {
        operator_delete__(local_b0);
        local_b0 = local_70;
        local_a8 = local_68;
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
      }
      if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
        operator_delete__(local_a0);
      }
      if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
        operator_delete__(local_d0);
      }
      if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
      }
      if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
        operator_delete__(local_f0);
      }
    }
    if ((param_4 >> 1 & 1) == 0) goto LAB_00e8bfbc;
    FUN_00e87570(&local_e0,param_3);
    FUN_00e873c4(&local_d0,param_3);
    uVar2 = local_c8;
    uVar6 = 1L << (local_c8 - 1 & 0x3f);
    if (local_c8 < 0x41) {
      if ((uVar6 & (ulong)local_d0) == 0) {
        bVar4 = local_d0 == (void *)0x0;
        goto LAB_00e8c184;
      }
    }
    else if ((uVar6 & *(ulong *)((long)local_d0 + (ulong)(local_c8 - 1 >> 6) * 8)) == 0) {
      uVar5 = FUN_00fd9f6c(&local_d0);
      bVar4 = uVar2 == uVar5;
LAB_00e8c184:
      if (!bVar4) {
        if (uVar1 < 0x41) {
          local_a0 = (void *)0x0;
          uVar6 = 1L << (uVar1 - 1 & 0x3f);
          local_98 = uVar1;
LAB_00e8d084:
          local_a0 = (void *)((ulong)local_a0 | uVar6);
          if (0x40 < uVar1) goto LAB_00e8cf30;
          local_80 = (void *)0x0;
          local_78 = uVar1;
        }
        else {
          local_98 = uVar1;
          FUN_00fd8a88(&local_a0,0,0);
          uVar6 = 1L << (uVar1 - 1 & 0x3f);
          if (local_98 < 0x41) goto LAB_00e8d084;
          uVar2 = uVar1 - 1 >> 6;
          *(ulong *)((long)local_a0 + (ulong)uVar2 * 8) =
               *(ulong *)((long)local_a0 + (ulong)uVar2 * 8) | uVar6;
LAB_00e8cf30:
          local_78 = uVar1;
          FUN_00fd8a88(&local_80,0,0);
        }
        if (local_78 < 0x41) {
          local_80 = (void *)((ulong)local_80 | uVar6);
        }
        else {
          uVar2 = uVar1 - 1 >> 6;
          *(ulong *)((long)local_80 + (ulong)uVar2 * 8) =
               *(ulong *)((long)local_80 + (ulong)uVar2 * 8) | uVar6;
        }
        FUN_00fd90d4(&local_80,&local_d0);
        local_58 = local_78;
        local_60 = local_80;
        local_78 = 0;
        FUN_00e86728(&local_40,&local_a0,&local_60);
        FUN_00e8bd40(&local_20,&local_c0,&local_40);
        if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
          operator_delete__(local_c0);
        }
        local_b8 = local_18;
        local_c0 = local_20;
        local_18 = 0;
        if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
          operator_delete__(local_b0);
        }
        local_a8 = local_8;
        local_b0 = local_10;
        local_8 = 0;
        FUN_00bd430c(&local_20);
        FUN_00bd430c(&local_40);
        if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
        if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
      }
    }
    if (local_d8 < 0x41) {
      pvVar7 = local_e0;
    }
    else {
      pvVar7 = *(void **)((long)local_e0 + (ulong)(local_d8 - 1 >> 6) * 8);
    }
    if (((ulong)pvVar7 & 1L << (local_d8 - 1 & 0x3f)) == 0) goto LAB_00e8c1b8;
    if (uVar1 < 0x41) {
      local_a0 = (void *)0x0;
      uVar6 = 1L << (uVar1 - 1 & 0x3f);
      local_98 = uVar1;
LAB_00e8d17c:
      local_a0 = (void *)((ulong)local_a0 | uVar6);
      FUN_00fd90d4(&local_a0,&local_e0);
      local_78 = local_98;
      local_80 = local_a0;
      local_98 = 0;
      if (0x40 < uVar1) goto LAB_00e8cd14;
      local_60 = (void *)0x0;
      local_58 = uVar1;
    }
    else {
      local_98 = uVar1;
      FUN_00fd8a88(&local_a0,0,0);
      uVar6 = 1L << (uVar1 - 1 & 0x3f);
      if (local_98 < 0x41) goto LAB_00e8d17c;
      uVar9 = (ulong)(uVar1 - 1 >> 6);
      *(ulong *)((long)local_a0 + uVar9 * 8) = *(ulong *)((long)local_a0 + uVar9 * 8) | uVar6;
      FUN_00fd90d4(&local_a0,&local_e0);
      local_78 = local_98;
LAB_00e8cd14:
      local_98 = 0;
      local_80 = local_a0;
      local_58 = uVar1;
      FUN_00fd8a88(&local_60,0,0);
    }
    if (local_58 < 0x41) {
      local_60 = (void *)((ulong)local_60 | uVar6);
    }
    else {
      uVar1 = uVar1 - 1 >> 6;
      *(ulong *)((long)local_60 + (ulong)uVar1 * 8) =
           *(ulong *)((long)local_60 + (ulong)uVar1 * 8) | uVar6;
    }
    ppvVar8 = &local_80;
LAB_00e8c9f4:
    FUN_00e86728(&local_40,ppvVar8,&local_60);
    FUN_00e8bd40(&local_20,&local_c0,&local_40);
    if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
      operator_delete__(local_c0);
    }
    local_b8 = local_18;
    local_c0 = local_20;
    local_18 = 0;
    if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
      operator_delete__(local_b0);
    }
    local_a8 = local_8;
    local_b0 = local_10;
    local_8 = 0;
    FUN_00bd430c(&local_20);
    FUN_00bd430c(&local_40);
    if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
      operator_delete__(local_80);
    }
    if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
LAB_00e8c1b8:
    if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
      operator_delete__(local_d0);
    }
    if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
      operator_delete__(local_e0);
    }
  }
  else {
    local_b8 = uVar1;
    FUN_00fd8a88(&local_c0,0xffffffffffffffff,1);
    local_a8 = local_b8;
    if (local_b8 < 0x41) goto LAB_00e8c000;
    FUN_00fd8bd8(&local_b0,&local_c0);
    if (param_2 != 0xe) goto LAB_00e8c010;
LAB_00e8bf14:
    local_38 = *(uint *)(param_3 + 1);
    if (local_38 < 0x41) {
      local_40 = (void *)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_40,param_3);
    }
    FUN_00fd902c(&local_40,1);
    uVar2 = local_38;
    local_18 = local_38;
    local_20 = local_40;
    local_38 = 0;
    if (*(uint *)(param_3 + 3) < 0x41) {
      cVar3 = (void *)param_3[2] == local_40;
    }
    else {
      cVar3 = FUN_00fd9568(param_3 + 2,&local_20);
    }
    if ((((0x40 < uVar2) && (local_20 != (void *)0x0)) &&
        (operator_delete__(local_20), 0x40 < local_38)) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(param_3 + 1);
      if (uVar2 < 0x41) {
        if (*param_3 == 0) {
LAB_00e8c83c:
          FUN_00e85e7c(param_1,uVar1);
          goto LAB_00e8c030;
        }
      }
      else {
        uVar5 = FUN_00fd9f6c(param_3);
        if (uVar2 == uVar5) goto LAB_00e8c83c;
      }
    }
    if ((param_4 & 1) != 0) {
      FUN_00e87100(&local_e0,param_3);
      local_c8 = uVar1;
      if (uVar1 < 0x41) {
        local_d0 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_d0,0,0);
      }
      FUN_00e86728(&local_a0,&local_e0,&local_d0);
      FUN_00e8bb0c(&local_40,&local_c0);
      FUN_00e8bb0c(&local_60,&local_a0);
      FUN_00e88d44(&local_20,&local_40,&local_60);
      FUN_00e8bb0c(&local_80,&local_20);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
        operator_delete__(local_c0);
      }
      local_b8 = local_78;
      local_c0 = local_80;
      local_78 = 0;
      if ((local_a8 < 0x41) || (local_b0 == (void *)0x0)) {
        local_b0 = local_70;
        local_a8 = local_68;
      }
      else {
        operator_delete__(local_b0);
        local_b0 = local_70;
        local_a8 = local_68;
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
      }
      if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
        operator_delete__(local_a0);
      }
      if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
        operator_delete__(local_d0);
      }
      if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
      }
    }
    if ((param_4 >> 1 & 1) != 0) {
      FUN_00e87570(&local_e0,param_3);
      FUN_00e873c4(&local_d0,param_3);
      uVar2 = local_c8;
      uVar6 = 1L << (local_c8 - 1 & 0x3f);
      if (local_c8 < 0x41) {
        if ((uVar6 & (ulong)local_d0) == 0) {
          bVar4 = local_d0 == (void *)0x0;
          goto LAB_00e8c908;
        }
      }
      else if ((uVar6 & *(ulong *)((long)local_d0 + (ulong)(local_c8 - 1 >> 6) * 8)) == 0) {
        uVar5 = FUN_00fd9f6c(&local_d0);
        bVar4 = uVar2 == uVar5;
LAB_00e8c908:
        if (!bVar4) {
          if (uVar1 < 0x41) {
            local_a0 = (void *)0x0;
            uVar6 = 1L << (uVar1 - 1 & 0x3f);
            local_98 = uVar1;
LAB_00e8d0bc:
            local_a0 = (void *)((ulong)local_a0 | uVar6);
            FUN_00fd8f54(&local_a0,&local_d0);
            local_78 = local_98;
            local_80 = local_a0;
            local_98 = 0;
            if (0x40 < uVar1) goto LAB_00e8cdd0;
            local_60 = (void *)0x0;
            local_58 = uVar1;
          }
          else {
            local_98 = uVar1;
            FUN_00fd8a88(&local_a0,0,0);
            uVar6 = 1L << (uVar1 - 1 & 0x3f);
            if (local_98 < 0x41) goto LAB_00e8d0bc;
            uVar9 = (ulong)(uVar1 - 1 >> 6);
            *(ulong *)((long)local_a0 + uVar9 * 8) = *(ulong *)((long)local_a0 + uVar9 * 8) | uVar6;
            FUN_00fd8f54(&local_a0,&local_d0);
            local_78 = local_98;
LAB_00e8cdd0:
            local_98 = 0;
            local_80 = local_a0;
            local_58 = uVar1;
            FUN_00fd8a88(&local_60,0,0);
          }
          if (local_58 < 0x41) {
            local_60 = (void *)((ulong)local_60 | uVar6);
          }
          else {
            uVar2 = uVar1 - 1 >> 6;
            *(ulong *)((long)local_60 + (ulong)uVar2 * 8) =
                 *(ulong *)((long)local_60 + (ulong)uVar2 * 8) | uVar6;
          }
          FUN_00e86728(&local_40,&local_80,&local_60);
          FUN_00e8bd40(&local_20,&local_c0,&local_40);
          if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
            operator_delete__(local_c0);
          }
          local_b8 = local_18;
          local_c0 = local_20;
          local_18 = 0;
          if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
            operator_delete__(local_b0);
          }
          local_a8 = local_8;
          local_b0 = local_10;
          local_8 = 0;
          FUN_00bd430c(&local_20);
          FUN_00bd430c(&local_40);
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
            operator_delete__(local_80);
          }
          if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
            operator_delete__(local_a0);
          }
        }
      }
      if (local_d8 < 0x41) {
        pvVar7 = local_e0;
      }
      else {
        pvVar7 = *(void **)((long)local_e0 + (ulong)(local_d8 - 1 >> 6) * 8);
      }
      if (((ulong)pvVar7 & 1L << (local_d8 - 1 & 0x3f)) != 0) {
        if (uVar1 < 0x41) {
          local_a0 = (void *)0x0;
          uVar6 = 1L << (uVar1 - 1 & 0x3f);
          local_98 = uVar1;
LAB_00e8d124:
          local_a0 = (void *)((ulong)local_a0 | uVar6);
          if (0x40 < uVar1) goto LAB_00e8c990;
          local_80 = (void *)0x0;
          local_78 = uVar1;
        }
        else {
          local_98 = uVar1;
          FUN_00fd8a88(&local_a0,0,0);
          uVar6 = 1L << (uVar1 - 1 & 0x3f);
          if (local_98 < 0x41) goto LAB_00e8d124;
          uVar2 = uVar1 - 1 >> 6;
          *(ulong *)((long)local_a0 + (ulong)uVar2 * 8) =
               *(ulong *)((long)local_a0 + (ulong)uVar2 * 8) | uVar6;
LAB_00e8c990:
          local_78 = uVar1;
          FUN_00fd8a88(&local_80,0,0);
        }
        ppvVar8 = &local_a0;
        if (local_78 < 0x41) {
          local_80 = (void *)((ulong)local_80 | uVar6);
        }
        else {
          uVar1 = uVar1 - 1 >> 6;
          *(ulong *)((long)local_80 + (ulong)uVar1 * 8) =
               *(ulong *)((long)local_80 + (ulong)uVar1 * 8) | uVar6;
        }
        FUN_00fd8f54(&local_80,&local_e0);
        local_58 = local_78;
        local_60 = local_80;
        local_78 = 0;
        goto LAB_00e8c9f4;
      }
      goto LAB_00e8c1b8;
    }
  }
LAB_00e8bfbc:
  *(uint *)(param_1 + 1) = local_b8;
  *param_1 = (ulong)local_c0;
  *(uint *)(param_1 + 3) = local_a8;
  local_b8 = 0;
  param_1[2] = (ulong)local_b0;
LAB_00e8c044:
  if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
    operator_delete__(local_c0);
  }
  return param_1;
}

