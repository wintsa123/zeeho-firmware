// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e89cec
// address: 0xe89cec
// body: available
// range: 0xe89cec-0xe8a497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e89cec(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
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
  
  uVar9 = param_3 & 0xffffffff;
  uVar8 = (uint)param_3;
  puVar1 = param_2 + 2;
  uVar5 = (uint)param_2[1];
  local_78 = uVar5;
  if (uVar5 < 0x41) {
    local_80 = (void *)*param_2;
    pvVar6 = (void *)param_2[2];
    if (local_80 == pvVar6) {
      pvVar6 = local_80;
      if (local_80 == (void *)0x0) goto LAB_00e8a140;
LAB_00e8a0ac:
      if ((void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) == pvVar6)
      goto LAB_00e8a0c4;
    }
    else if (pvVar6 == local_80) goto LAB_00e8a0ac;
  }
  else {
    cVar2 = FUN_00fd9568(param_2,puVar1);
    if (cVar2 == '\0') {
      cVar2 = FUN_00fd9568(param_2,puVar1);
      if (cVar2 != '\0') goto LAB_00e8a090;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_2);
      if (uVar5 == uVar4) {
LAB_00e8a140:
        FUN_00e85e24(param_1,uVar9);
        return param_1;
      }
LAB_00e8a090:
      uVar4 = FUN_00fda17c(param_2);
      if (uVar5 == uVar4) {
LAB_00e8a0c4:
        FUN_00e85e7c(param_1,uVar9);
        return param_1;
      }
    }
    FUN_00fd8bd8(&local_80,param_2);
  }
  local_68 = (uint)param_2[3];
  local_38 = uVar8;
  if (local_68 < 0x41) {
    local_70 = (void *)param_2[2];
    if (0x40 < uVar8) goto LAB_00e89d94;
LAB_00e8a184:
    local_40 = (void *)0x0;
  }
  else {
    FUN_00fd8bd8(&local_70,puVar1);
    if (uVar8 < 0x41) goto LAB_00e8a184;
LAB_00e89d94:
    FUN_00fd8a88(&local_40,0,0);
  }
  local_28 = local_38;
  if (local_38 < 0x41) {
    local_30 = local_40;
    iVar3 = FUN_00fd9598(param_2,puVar1);
    if (0 < iVar3) goto LAB_00e89dd0;
LAB_00e8a108:
    uVar5 = local_78;
    if (local_78 < 0x41) {
LAB_00e89f54:
      iVar3 = (int)LZCOUNT(local_80);
      if (local_80 == (void *)0x0) {
        iVar3 = 0x40;
      }
      iVar3 = iVar3 - (0x40 - local_78);
      uVar5 = local_78;
    }
    else {
LAB_00e8a1b0:
      iVar3 = FUN_00fd9f6c(&local_80);
    }
    if (uVar8 < uVar5 - iVar3) {
      local_18 = (uint)param_2[1];
      if (local_18 < 0x41) {
        local_20 = (void *)0x0;
        pvVar6 = (void *)0x0;
        uVar5 = local_18;
        if (uVar8 != local_18) goto LAB_00e8a22c;
LAB_00e8a258:
        local_48 = uVar5;
        local_20 = (void *)((ulong)pvVar6 & (ulong)local_80);
      }
      else {
        FUN_00fd8a88(&local_20,0,0);
        if (uVar8 == local_18) {
          uVar5 = uVar8;
        }
        else {
LAB_00e8a22c:
          if ((local_18 < 0x41) && (uVar8 < 0x40)) {
            pvVar6 = (void *)((ulong)local_20 |
                             (0xffffffffffffffffU >> ((ulong)((uVar8 + 0x40) - local_18) & 0x3f)) <<
                             (param_3 & 0x3f));
            uVar5 = local_18;
            goto LAB_00e8a258;
          }
          FUN_00fd9708(&local_20,uVar9);
          uVar5 = local_18;
        }
        if (uVar5 < 0x41) {
          pvVar6 = local_20;
          goto LAB_00e8a258;
        }
        FUN_00fd925c(&local_20,&local_80);
        local_48 = local_18;
      }
      local_50 = local_20;
      FUN_00fd90d4(&local_80,&local_50);
      FUN_00fd90d4(&local_70,&local_50);
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
    }
    uVar5 = local_68;
    if (local_68 < 0x41) {
      iVar3 = (int)LZCOUNT(local_70);
      if (local_70 == (void *)0x0) {
        iVar3 = 0x40;
      }
      iVar3 = iVar3 - (0x40 - local_68);
    }
    else {
      iVar3 = FUN_00fd9f6c(&local_70);
    }
    uVar4 = uVar5 - iVar3;
    if (uVar8 < uVar4) {
      if (uVar8 + 1 == uVar4) {
        uVar7 = ~(1L << (uVar8 & 0x3f));
        if (uVar5 < 0x41) {
          local_70 = (void *)((ulong)local_70 & uVar7);
        }
        else {
          *(ulong *)((long)local_70 + (ulong)(uVar8 >> 6) * 8) =
               *(ulong *)((long)local_70 + (ulong)(uVar8 >> 6) * 8) & uVar7;
        }
        iVar3 = FUN_00fd9598(&local_70,&local_80);
        if (iVar3 < 0) {
          FUN_00fda330(&local_60,&local_80,uVar9);
          FUN_00fda330(&local_50,&local_70,uVar9);
          FUN_00e86728(&local_20,&local_60,&local_50);
          FUN_00e88d44(param_1,&local_20,&local_40);
          FUN_00bd430c(&local_20);
          goto LAB_00e8a328;
        }
      }
      goto LAB_00e89ffc;
    }
    FUN_00fda330(&local_60,&local_80,uVar9);
    FUN_00fda330(&local_50,&local_70,uVar9);
    FUN_00e86728(&local_20,&local_60,&local_50);
    FUN_00e88d44(param_1,&local_20,&local_40);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
LAB_00e8a328:
    if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
      operator_delete__(local_50);
    }
    if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
  }
  else {
    FUN_00fd8bd8(&local_30);
    iVar3 = FUN_00fd9598(param_2,puVar1);
    if (iVar3 < 1) goto LAB_00e8a108;
LAB_00e89dd0:
    uVar7 = param_2[3];
    if ((uint)uVar7 < 0x41) {
      uVar7 = param_2[2];
      uVar5 = 0x40;
      if (uVar7 == 0) {
        uVar7 = 0xffffffffffffffff;
      }
      else {
        if (uVar8 < 0x40U - (int)LZCOUNT(uVar7)) goto LAB_00e89ffc;
        uVar7 = ~uVar7;
        if (uVar7 == 0) goto LAB_00e89e10;
      }
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar5 = (uint)LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
LAB_00e89e10:
      if (uVar8 == uVar5) goto LAB_00e89ffc;
      if (uVar8 < 0x41) {
        local_60 = (void *)(0xffffffffffffffff >> (-uVar8 & 0x3f));
        local_58 = uVar8;
      }
      else {
        local_58 = uVar8;
        FUN_00fd8a88(&local_60,0xffffffffffffffff,1);
      }
      FUN_00fda330(&local_50,puVar1,uVar9);
      uVar5 = local_58;
      local_18 = local_58;
      local_20 = local_60;
      local_58 = 0;
      local_8 = local_48;
      local_10 = local_50;
      local_48 = 0;
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
        uVar5 = local_18;
      }
      local_40 = local_20;
      local_18 = 0;
      local_38 = uVar5;
      if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
        local_30 = local_10;
        local_28 = local_8;
      }
      else {
        operator_delete__(local_30);
        local_30 = local_10;
        local_28 = local_8;
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if (local_68 < 0x41) {
        local_70 = (void *)0xffffffffffffffff;
        uVar7 = 0xffffffffffffffff >> (-local_68 & 0x3f);
LAB_00e89f30:
        local_70 = (void *)(uVar7 & (ulong)local_70);
      }
      else {
        memset(local_70,-1,((ulong)local_68 + 0x3f >> 6) << 3);
        uVar7 = 0xffffffffffffffff >> (-local_68 & 0x3f);
        if (local_68 < 0x41) goto LAB_00e89f30;
        uVar5 = (int)((ulong)local_68 + 0x3f >> 6) - 1;
        *(ulong *)((long)local_70 + (ulong)uVar5 * 8) =
             *(ulong *)((long)local_70 + (ulong)uVar5 * 8) & uVar7;
      }
      uVar5 = local_78;
      if (local_78 < 0x41) {
        if (local_80 == local_70) {
LAB_00e8a1d0:
          *(uint *)(param_1 + 1) = local_38;
          *param_1 = (ulong)local_40;
          *(uint *)(param_1 + 3) = local_28;
          local_38 = 0;
          param_1[2] = (ulong)local_30;
          goto LAB_00e8a020;
        }
        goto LAB_00e89f54;
      }
      cVar2 = FUN_00fd9568(&local_80,&local_70);
      if (cVar2 != '\0') goto LAB_00e8a1d0;
      goto LAB_00e8a1b0;
    }
    iVar3 = FUN_00fd9f6c(puVar1);
    if ((uint)uVar7 - iVar3 <= uVar8) {
      uVar5 = FUN_00fda17c(puVar1);
      goto LAB_00e89e10;
    }
LAB_00e89ffc:
    FUN_00e85e7c(param_1,uVar9);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
LAB_00e8a020:
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  return param_1;
}

