// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e14774
// address: 0xe14774
// body: available
// range: 0xe14774-0xe1504b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e14774(long param_1,long *param_2,long *param_3)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  bool bVar14;
  ulong uVar15;
  void *pvVar16;
  undefined8 uVar17;
  void **local_b8;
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
  long local_48;
  void *local_40;
  long local_38;
  long local_30;
  void *local_28;
  long local_20;
  void *local_18;
  long local_10;
  long local_8;
  
  if ((param_2[1] != 0xffffffffffffffff) && ((param_2[1] & 0x7fffffffffffffffU) == 0)) {
    return false;
  }
  if ((param_3[1] != 0xffffffffffffffff) && ((param_3[1] & 0x7fffffffffffffffU) == 0)) {
    return false;
  }
  lVar6 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),*param_2,0);
  lVar7 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),*param_3,0);
  if (lVar6 == lVar7) {
    return (bool)3;
  }
  uVar17 = *(undefined8 *)(param_1 + 8);
  uVar8 = FUN_00de26a4(lVar6);
  lVar9 = FUN_00de34f4(uVar17,uVar8);
  uVar17 = *(undefined8 *)(param_1 + 8);
  uVar8 = FUN_00de26a4(lVar7);
  lVar10 = FUN_00de34f4(uVar17,uVar8);
  if (lVar9 == lVar10) {
    uVar17 = *(undefined8 *)(param_1 + 8);
    uVar8 = FUN_00de26a4(lVar6);
    local_98 = FUN_00de34b0(uVar17,uVar8);
    uVar11 = param_2[1] & 0x7fffffffffffffff;
    if (param_2[1] == 0xffffffffffffffff) {
      uVar11 = 0xffffffffffffffff;
    }
    local_a8 = local_98;
    if (local_98 < 0x41) {
      uVar15 = param_3[1];
      uVar13 = 0xffffffffffffffff >> (-local_98 & 0x3f);
      local_b0 = (void *)(uVar11 & uVar13);
      if (uVar15 != 0xffffffffffffffff) {
        uVar15 = uVar15 & 0x7fffffffffffffff;
      }
      local_a0 = (void *)(uVar15 & uVar13);
    }
    else {
      FUN_00fd8a88(&local_b0,uVar11,0);
      uVar11 = param_3[1];
      if (uVar11 != 0xffffffffffffffff) {
        uVar11 = uVar11 & 0x7fffffffffffffff;
      }
      FUN_00fd8a88(&local_a0,uVar11,0);
    }
    local_b8 = &local_b0;
    uVar8 = FUN_00e0a684(*(undefined8 *)(param_1 + 8),lVar7,lVar6,0,0);
    puVar12 = (undefined8 *)FUN_00e00c08(*(undefined8 *)(param_1 + 8),uVar8,0);
    local_48 = CONCAT44(local_48._4_4_,*(uint *)(puVar12 + 1));
    if (*(uint *)(puVar12 + 1) < 0x41) {
      local_50 = (void *)*puVar12;
    }
    else {
      FUN_00fd8bd8(&local_50,puVar12);
    }
    local_38 = CONCAT44(local_38._4_4_,*(uint *)(puVar12 + 3));
    if (*(uint *)(puVar12 + 3) < 0x41) {
      local_40 = (void *)puVar12[2];
    }
    else {
      FUN_00fd8bd8(&local_40);
    }
    uVar5 = 0;
    FUN_00e87258(&local_90,&local_50);
    iVar4 = FUN_00fd9598(local_b8,&local_90);
    if (iVar4 < 1) {
      local_78 = local_98;
      if (local_98 < 0x41) {
        local_80 = local_a0;
LAB_00e14d00:
        local_80 = (void *)(0xffffffffffffffffU >> (-local_78 & 0x3f) &
                           ((ulong)local_80 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_80,&local_a0);
        if (local_78 < 0x41) goto LAB_00e14d00;
        FUN_00fd9788(&local_80);
      }
      FUN_00fd8e14(&local_80);
      uVar2 = local_78;
      local_68 = local_78;
      local_70 = local_80;
      local_78 = 0;
      puVar12 = (undefined8 *)FUN_00e00c08(*(undefined8 *)(param_1 + 8),uVar8,0);
      local_20 = CONCAT44(local_20._4_4_,*(uint *)(puVar12 + 1));
      if (*(uint *)(puVar12 + 1) < 0x41) {
        local_28 = (void *)*puVar12;
      }
      else {
        FUN_00fd8bd8(&local_28,puVar12);
      }
      local_10 = CONCAT44(local_10._4_4_,*(uint *)(puVar12 + 3));
      if (*(uint *)(puVar12 + 3) < 0x41) {
        local_18 = (void *)puVar12[2];
      }
      else {
        FUN_00fd8bd8(&local_18);
      }
      FUN_00e87100(&local_60,&local_28);
      uVar5 = FUN_00fd9598(&local_70,&local_60);
      uVar5 = ~uVar5 >> 0x1f;
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < (uint)local_20) && (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      if ((0x40 < uVar2) && (local_70 != (void *)0x0)) {
        operator_delete__(local_70);
      }
      if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
        operator_delete__(local_80);
      }
    }
    if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < (uint)local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    if ((0x40 < (uint)local_48) && (local_50 != (void *)0x0)) {
      operator_delete__(local_50);
    }
    if (uVar5 == 0) {
      uVar8 = FUN_00e0a684(*(undefined8 *)(param_1 + 8),lVar6,lVar7,0,0);
      puVar12 = (undefined8 *)FUN_00e00c08(*(undefined8 *)(param_1 + 8),uVar8,0);
      local_48 = CONCAT44(local_48._4_4_,*(uint *)(puVar12 + 1));
      if (*(uint *)(puVar12 + 1) < 0x41) {
        local_50 = (void *)*puVar12;
      }
      else {
        FUN_00fd8bd8(&local_50,puVar12);
      }
      local_38 = CONCAT44(local_38._4_4_,*(uint *)(puVar12 + 3));
      if (*(uint *)(puVar12 + 3) < 0x41) {
        local_40 = (void *)puVar12[2];
      }
      else {
        FUN_00fd8bd8(&local_40);
      }
      FUN_00e87258(&local_90,&local_50);
      iVar4 = FUN_00fd9598(&local_a0,&local_90);
      uVar5 = 0;
      if (iVar4 < 1) {
        local_78 = local_a8;
        if (local_a8 < 0x41) {
          local_80 = local_b0;
LAB_00e14e94:
          local_80 = (void *)(0xffffffffffffffffU >> (-local_78 & 0x3f) &
                             ((ulong)local_80 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd8bd8(&local_80,local_b8);
          if (local_78 < 0x41) goto LAB_00e14e94;
          FUN_00fd9788(&local_80);
        }
        FUN_00fd8e14(&local_80);
        uVar2 = local_78;
        local_68 = local_78;
        local_70 = local_80;
        local_78 = 0;
        puVar12 = (undefined8 *)FUN_00e00c08(*(undefined8 *)(param_1 + 8),uVar8,0);
        local_20 = CONCAT44(local_20._4_4_,*(uint *)(puVar12 + 1));
        if (*(uint *)(puVar12 + 1) < 0x41) {
          local_28 = (void *)*puVar12;
        }
        else {
          FUN_00fd8bd8(&local_28,puVar12);
        }
        local_10 = CONCAT44(local_10._4_4_,*(uint *)(puVar12 + 3));
        if (*(uint *)(puVar12 + 3) < 0x41) {
          local_18 = (void *)puVar12[2];
        }
        else {
          FUN_00fd8bd8(&local_18);
        }
        FUN_00e87100(&local_60,&local_28);
        uVar5 = FUN_00fd9598(&local_70,&local_60);
        uVar5 = ~uVar5 >> 0x1f;
        if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
        if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
          operator_delete__(local_18);
        }
        if ((0x40 < (uint)local_20) && (local_28 != (void *)0x0)) {
          operator_delete__(local_28);
        }
        if ((0x40 < uVar2) && (local_70 != (void *)0x0)) {
          operator_delete__(local_70);
        }
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
      }
      if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
        operator_delete__(local_90);
      }
      if ((0x40 < (uint)local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((0x40 < (uint)local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if (uVar5 == 0) {
        if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
        if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
          operator_delete__(local_b0);
        }
        goto LAB_00e14858;
      }
    }
    if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
    if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
      operator_delete__(local_b0);
    }
    bVar14 = false;
  }
  else {
LAB_00e14858:
    do {
      for (; sVar1 = *(short *)(lVar6 + 0x18), sVar1 == 7; lVar6 = **(long **)(lVar6 + 0x20)) {
      }
      if (sVar1 != 4) {
        if ((sVar1 == 10) && (lVar6 != 0x20)) {
          pvVar16 = *(void **)(lVar6 + -8);
          goto LAB_00e14894;
        }
        break;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0x20) +
                       (ulong)((int)*(undefined8 *)(lVar6 + 0x28) - 1) * 8);
      lVar9 = FUN_00de26a4(lVar6);
    } while (*(char *)(lVar9 + 8) == '\x0f');
    pvVar16 = (void *)0x0;
LAB_00e14894:
    do {
      for (; sVar1 = *(short *)(lVar7 + 0x18), sVar1 == 7; lVar7 = **(long **)(lVar7 + 0x20)) {
      }
      if (sVar1 != 4) {
        if ((sVar1 == 10) && (lVar7 != 0x20)) {
          local_28 = *(void **)(lVar7 + -8);
          if ((pvVar16 == (void *)0x0) || ((void *)*param_2 == pvVar16)) {
            if ((local_28 == (void *)0x0) || ((void *)*param_3 == local_28)) goto LAB_00e149e0;
            if (pvVar16 == (void *)0x0) {
              local_48 = param_2[1];
              local_40 = (void *)param_2[2];
              local_38 = param_2[3];
              local_30 = param_2[4];
              local_50 = (void *)*param_2;
            }
            else {
              local_48 = -1;
              local_40 = (void *)0x0;
              local_38 = 0;
              local_30 = 0;
              local_50 = pvVar16;
            }
          }
          else {
            local_48 = -1;
            local_40 = (void *)0x0;
            local_38 = 0;
            local_30 = 0;
            local_50 = pvVar16;
            if (local_28 == (void *)0x0) goto LAB_00e148f4;
          }
          local_20 = -1;
          local_8 = 0;
          local_10 = 0;
          local_18 = (void *)0x0;
          goto LAB_00e14978;
        }
        break;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0x20) +
                       (ulong)((int)*(undefined8 *)(lVar7 + 0x28) - 1) * 8);
      lVar6 = FUN_00de26a4(lVar7);
    } while (*(char *)(lVar6 + 8) == '\x0f');
    if ((pvVar16 != (void *)0x0) && ((void *)*param_2 != pvVar16)) {
LAB_00e148f4:
      local_30 = 0;
      local_38 = 0;
      local_40 = (void *)0x0;
      local_48 = -1;
      local_28 = (void *)*param_3;
      local_20 = param_3[1];
      local_18 = (void *)param_3[2];
      local_10 = param_3[3];
      local_8 = param_3[4];
      local_50 = pvVar16;
LAB_00e14978:
      cVar3 = FUN_00e14774(param_1,&local_50,&local_28);
      return cVar3 != '\0';
    }
LAB_00e149e0:
    bVar14 = true;
  }
  return bVar14;
}

