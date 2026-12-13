// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e09788
// address: 0xe09788
// body: available
// range: 0xe09788-0xe0a15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e09788(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  void **ppvVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined4 local_194;
  long local_190;
  void *local_188;
  uint local_180;
  void *local_178;
  uint local_170;
  void *local_168;
  uint local_160;
  void *local_158;
  uint local_150;
  void *local_148;
  uint local_140;
  void *local_138;
  uint local_130;
  undefined1 auStack_128 [16];
  char local_118;
  void *local_110;
  uint local_108;
  char local_100;
  void **local_f8;
  uint local_f0;
  char local_e8;
  void *local_e0;
  uint local_d8;
  char local_d0;
  void **local_c8;
  uint local_c0;
  char local_b8;
  char local_b0;
  void *local_a8;
  uint local_a0;
  char local_98;
  char local_90;
  void **local_88;
  undefined4 *local_80;
  void **local_78;
  void **local_70;
  undefined8 *local_68;
  long *local_60;
  undefined8 *local_58;
  void **local_50;
  uint local_48;
  undefined4 uStack_44;
  uint local_40 [2];
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  cVar3 = FUN_00e86bf0(param_2);
  if (cVar3 != '\0') goto LAB_00e099d0;
  plVar11 = *(long **)(param_1 + 0x20);
  lVar13 = *plVar11;
  if (*(short *)(lVar13 + 0x18) == 0) {
    lVar9 = *(long *)(lVar13 + 0x20);
    uVar1 = *(uint *)(lVar9 + 0x20);
    if (uVar1 < 0x41) {
      if (*(long *)(lVar9 + 0x18) != 0) goto LAB_00e09a18;
    }
    else {
      uVar5 = FUN_00fd9f6c(lVar9 + 0x18);
      if (uVar1 != uVar5) {
LAB_00e09a18:
        local_50 = (void **)local_40;
        local_48 = 0;
        uStack_44 = 4;
        FUN_00be3d2c(&local_50,plVar11,plVar11 + *(long *)(param_1 + 0x28));
        ppvVar2 = local_50;
        pvVar8 = (void *)FUN_00de9b74(param_3,**(undefined8 **)(lVar13 + 0x20));
        *ppvVar2 = pvVar8;
        lVar9 = FUN_00e01984(param_3,&local_50,*(undefined8 *)(param_1 + 0x30),
                             *(ushort *)(param_1 + 0x1c) & 1);
        if (*(short *)(lVar9 + 0x18) == 7) {
          FUN_00e8869c(&local_88,param_2,*(long *)(lVar13 + 0x20) + 0x18);
          uVar6 = FUN_00e09788(lVar9,&local_88,param_3);
          FUN_00bd430c(&local_88);
        }
        else {
          uVar6 = param_3[6];
        }
        if (local_50 == (void **)local_40) {
          return uVar6;
        }
        free(local_50);
        return uVar6;
      }
    }
    lVar9 = *(long *)(param_1 + 0x28) * 8 >> 5;
    plVar10 = plVar11 + *(long *)(param_1 + 0x28);
    if (lVar9 < 1) goto LAB_00e09870;
    plVar7 = plVar11 + 1;
    if (*(short *)(plVar11[1] + 0x18) == 0) {
      if (*(short *)(plVar11[2] + 0x18) == 0) {
        plVar7 = plVar11 + lVar9 * 4;
        plVar12 = plVar11;
        if (*(short *)(plVar11[3] + 0x18) == 0) {
          while (plVar11 = plVar12 + 4, plVar11 != plVar7) {
            if (*(short *)(plVar12[4] + 0x18) != 0) {
              plVar7 = plVar11;
              goto LAB_00e099c8;
            }
            if (*(short *)(plVar12[5] + 0x18) != 0) {
              plVar7 = plVar12 + 5;
              goto LAB_00e099c8;
            }
            if (*(short *)(plVar12[6] + 0x18) != 0) {
              plVar7 = plVar12 + 6;
              goto LAB_00e099c8;
            }
            if (*(short *)(plVar12[7] + 0x18) != 0) {
              plVar7 = plVar12 + 7;
              goto LAB_00e099c8;
            }
            plVar12 = plVar11;
          }
          goto LAB_00e09870;
        }
        plVar7 = plVar11 + 3;
      }
      else {
        plVar7 = plVar11 + 2;
      }
    }
LAB_00e099c8:
    if (plVar10 != plVar7) goto LAB_00e099d0;
  }
  else {
    plVar10 = plVar11 + *(long *)(param_1 + 0x28);
    if (0x1f < *(long *)(param_1 + 0x28) * 8) {
      plVar7 = plVar11;
      goto LAB_00e099c8;
    }
LAB_00e09870:
    lVar9 = (long)plVar10 - (long)plVar11 >> 3;
    if (lVar9 == 2) {
LAB_00e09ae8:
      plVar7 = plVar11;
      if (*(short *)(*plVar11 + 0x18) == 0) {
        plVar7 = plVar11 + 1;
LAB_00e09af8:
        if (*(short *)(*plVar7 + 0x18) == 0) goto LAB_00e09890;
      }
      goto LAB_00e099c8;
    }
    plVar7 = plVar11;
    if (lVar9 == 3) {
      if (*(short *)(*plVar11 + 0x18) != 0) goto LAB_00e099c8;
      plVar11 = plVar11 + 1;
      goto LAB_00e09ae8;
    }
    if (lVar9 == 1) goto LAB_00e09af8;
  }
LAB_00e09890:
  uVar6 = FUN_00de26a4(lVar13);
  uVar4 = FUN_00de34b0(param_3,uVar6);
  FUN_00de0e38(&local_50,uVar4);
  cVar3 = FUN_00e880ec(param_2,&local_50);
  if ((0x40 < local_48) && (local_50 != (void **)0x0)) {
    operator_delete__(local_50);
  }
  if (cVar3 == '\0') {
    uVar6 = FUN_00de26a4(**(undefined8 **)(param_1 + 0x20));
    uVar6 = FUN_00de9b74(param_3,uVar6);
    return uVar6;
  }
  if (*(long *)(param_1 + 0x28) == 2) {
    lVar13 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x20);
    local_d8 = *(uint *)(lVar13 + 0x20);
    if (local_d8 < 0x41) {
      local_e0 = *(void **)(lVar13 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_e0);
    }
    cVar3 = FUN_00d4449c(&local_e0,1);
    if (cVar3 == '\0') {
      local_48 = *(uint *)(param_2 + 3);
      if (local_48 < 0x41) {
        local_50 = (void **)param_2[2];
      }
      else {
        FUN_00fd8bd8(&local_50);
      }
      FUN_00868a74(&local_c8,&local_50,1);
      if ((0x40 < local_48) && (local_50 != (void **)0x0)) {
        operator_delete__(local_50);
      }
    }
    else {
      local_c0 = *(uint *)(param_2 + 1);
      if (local_c0 < 0x41) {
        local_c8 = (void **)*param_2;
      }
      else {
        FUN_00fd8bd8(&local_c8,param_2);
      }
    }
    local_48 = local_c0;
    if (local_c0 < 0x41) {
      local_50 = local_c8;
    }
    else {
      FUN_00fd8bd8(&local_50,&local_c8);
    }
    FUN_00fd8f54(&local_50,&local_e0);
    local_80 = (undefined4 *)CONCAT44(local_80._4_4_,local_48);
    local_88 = local_50;
    local_48 = 0;
    FUN_00fdad98(&local_a8,&local_88,&local_e0);
    if ((0x40 < (uint)local_80) && (local_88 != (void **)0x0)) {
      operator_delete__(local_88);
    }
    if ((0x40 < local_48) && (local_50 != (void **)0x0)) {
      operator_delete__(local_50);
    }
    uVar6 = FUN_00ec4f80(*param_3);
    uVar6 = FUN_00e954ac(uVar6,&local_a8);
    lVar13 = FUN_00e08fa8(param_1,uVar6,param_3);
    cVar3 = FUN_00e880ec(param_2,lVar13 + 0x18);
    if (cVar3 == '\0') {
      uVar6 = FUN_00de9978(param_3,uVar6);
    }
    else {
      uVar6 = param_3[6];
    }
    if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
      operator_delete__(local_a8);
    }
    if ((0x40 < local_c0) && (local_c8 != (void **)0x0)) {
      operator_delete__(local_c8);
    }
    if (local_d8 < 0x41) {
      return uVar6;
    }
    if (local_e0 == (void *)0x0) {
      return uVar6;
    }
    operator_delete__(local_e0);
    return uVar6;
  }
  if (*(long *)(param_1 + 0x28) == 3) {
    local_180 = 1;
    local_188 = (void *)0x0;
    local_170 = 1;
    local_178 = (void *)0x0;
    local_160 = 1;
    local_168 = (void *)0x0;
    local_150 = 1;
    local_158 = (void *)0x0;
    local_190 = param_1;
    FUN_00de1b80(&local_50,param_1);
    if (local_8 == '\0') {
      local_118 = '\0';
    }
    else {
      local_80 = &local_194;
      local_78 = &local_188;
      local_60 = &local_190;
      local_88 = &local_158;
      local_70 = &local_178;
      local_68 = param_3;
      local_58 = param_2;
      if ((local_180 < 0x41) && (local_10 < 0x41)) {
        local_180 = local_10;
        local_188 = (void *)(0xffffffffffffffffU >> (-local_10 & 0x3f) & (ulong)local_18);
      }
      else {
        FUN_00fd8db0(local_78,&local_18);
      }
      if ((local_170 < 0x41) && (local_20 < 0x41)) {
        local_170 = local_20;
        local_178 = (void *)(0xffffffffffffffffU >> (-local_20 & 0x3f) & (ulong)local_28);
      }
      else {
        FUN_00fd8db0(&local_178,&local_28);
      }
      if ((local_160 < 0x41) && (local_30 < 0x41)) {
        local_160 = local_30;
        local_168 = (void *)(0xffffffffffffffffU >> (-local_30 & 0x3f) & (ulong)local_38);
      }
      else {
        FUN_00fd8db0(&local_168,&local_38);
      }
      if ((local_150 < 0x41) && (local_40[0] < 0x41)) {
        local_150 = local_40[0];
        local_158 = (void *)(0xffffffffffffffffU >> (-local_40[0] & 0x3f) &
                            CONCAT44(uStack_44,local_48));
      }
      else {
        FUN_00fd8db0(&local_158,&local_48);
      }
      local_194 = local_50._0_4_;
      FUN_00fda7b4(&local_a8,param_2,local_180);
      FUN_00fd91b4(&local_a8,1);
      local_140 = local_a0;
      local_148 = local_a8;
      FUN_00fda7b4(&local_138,param_2 + 2,local_180);
      local_a0 = local_140;
      if (local_140 < 0x41) {
        local_a8 = local_148;
      }
      else {
        FUN_00fd8bd8(&local_a8,&local_148);
      }
      FUN_00e09118(&local_c8,&local_88,&local_a8);
      if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
        operator_delete__(local_a8);
      }
      local_d8 = local_130;
      if (local_130 < 0x41) {
        local_e0 = local_138;
      }
      else {
        FUN_00fd8bd8(&local_e0,&local_138);
      }
      FUN_00e09118(&local_a8,&local_88,&local_e0);
      if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
      }
      if ((local_b0 == '\0') || (local_90 == '\0')) {
        local_118 = '\0';
      }
      else {
        local_e8 = local_b8;
        if (local_b8 != '\0') {
          local_f0 = local_c0;
          if (local_c0 < 0x41) {
            local_f8 = local_c8;
          }
          else {
            FUN_00fd8bd8(&local_f8,&local_c8);
          }
        }
        local_100 = local_98;
        if (local_98 != '\0') {
          local_108 = local_a0;
          if (local_a0 < 0x41) {
            local_110 = local_a8;
          }
          else {
            FUN_00fd8bd8(&local_110,&local_a8);
          }
        }
        FUN_00de09f8(&local_e0,&local_f8,&local_110);
        FUN_00de0ed8(auStack_128,&local_e0,local_194);
        if (local_d0 != '\0') {
          FUN_00de032c(&local_e0);
        }
        if (local_100 != '\0') {
          FUN_00de032c(&local_110);
        }
        if (local_e8 != '\0') {
          FUN_00de032c(&local_f8);
        }
      }
      if (local_98 != '\0') {
        FUN_00de032c(&local_a8);
      }
      if (local_b8 != '\0') {
        FUN_00de032c(&local_c8);
      }
      if ((0x40 < local_130) && (local_138 != (void *)0x0)) {
        operator_delete__(local_138);
      }
      if ((0x40 < local_140) && (local_148 != (void *)0x0)) {
        operator_delete__(local_148);
      }
      if (local_8 != '\0') {
        if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
          operator_delete__(local_18);
        }
        if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
          operator_delete__(local_28);
        }
        if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
          operator_delete__(local_38);
        }
        if ((0x40 < local_40[0]) && ((void *)CONCAT44(uStack_44,local_48) != (void *)0x0)) {
          operator_delete__((void *)CONCAT44(uStack_44,local_48));
        }
      }
    }
    if ((0x40 < local_150) && (local_158 != (void *)0x0)) {
      operator_delete__(local_158);
    }
    if ((0x40 < local_160) && (local_168 != (void *)0x0)) {
      operator_delete__(local_168);
    }
    if ((0x40 < local_170) && (local_178 != (void *)0x0)) {
      operator_delete__(local_178);
    }
    if ((0x40 < local_180) && (local_188 != (void *)0x0)) {
      operator_delete__(local_188);
    }
    if (local_118 != '\0') {
      uVar6 = FUN_00de9a6c(param_3,auStack_128);
      if (local_118 == '\0') {
        return uVar6;
      }
      FUN_00de032c(auStack_128);
      return uVar6;
    }
  }
LAB_00e099d0:
  return param_3[6];
}

